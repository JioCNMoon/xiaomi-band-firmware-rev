// dateMonthHigh @ 0xc3b5cdc  (thumb)

void dateMonthHigh(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    dateMonthLow();
  }
  return;
}


