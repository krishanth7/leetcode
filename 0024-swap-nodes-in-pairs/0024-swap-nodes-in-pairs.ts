function swapPairs(head: ListNode | null): ListNode | null {
    const dummy = new ListNode(0);
    dummy.next = head;

    let current = dummy;

    while (current.next !== null && current.next.next !== null) {
        const first = current.next;
        const second = first.next;

        // Swap the two nodes
        first.next = second.next;
        second.next = first;
        current.next = second;

        // Move to the next pair
        current = first;
    }

    return dummy.next;
}