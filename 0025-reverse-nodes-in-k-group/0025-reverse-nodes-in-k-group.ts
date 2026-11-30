function reverseKGroup(head: ListNode | null, k: number): ListNode | null {
    const dummy = new ListNode(0);
    dummy.next = head;

    let groupPrev = dummy;

    while (true) {
        // Find the kth node
        let kth: ListNode | null = groupPrev;

        for (let i = 0; i < k && kth !== null; i++) {
            kth = kth.next;
        }

        // Not enough nodes for a complete group
        if (kth === null) {
            break;
        }

        const groupNext = kth.next;

        // Reverse the current group
        let prev: ListNode | null = groupNext;
        let current: ListNode | null = groupPrev.next;

        while (current !== groupNext) {
            const nextNode = current!.next;
            current!.next = prev;
            prev = current;
            current = nextNode;
        }

        // Connect the reversed group
        const oldGroupStart = groupPrev.next!;
        groupPrev.next = kth;
        groupPrev = oldGroupStart;
    }

    return dummy.next;
}