function mergeKLists(lists: Array<ListNode | null>): ListNode | null {
    if (lists.length === 0) {
        return null;
    }

    function mergeTwoLists(
        list1: ListNode | null,
        list2: ListNode | null
    ): ListNode | null {
        const dummy = new ListNode(0);
        let current = dummy;

        while (list1 !== null && list2 !== null) {
            if (list1.val <= list2.val) {
                current.next = list1;
                list1 = list1.next;
            } else {
                current.next = list2;
                list2 = list2.next;
            }

            current = current.next;
        }

        current.next = list1 !== null ? list1 : list2;

        return dummy.next;
    }

    function divideAndMerge(
        left: number,
        right: number
    ): ListNode | null {
        if (left === right) {
            return lists[left];
        }

        const mid = Math.floor((left + right) / 2);

        const first = divideAndMerge(left, mid);
        const second = divideAndMerge(mid + 1, right);

        return mergeTwoLists(first, second);
    }

    return divideAndMerge(0, lists.length - 1);
}