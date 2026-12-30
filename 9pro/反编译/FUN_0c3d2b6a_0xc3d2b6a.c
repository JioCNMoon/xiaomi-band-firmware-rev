// FUN_0c3d2b6a @ 0xc3d2b6a  (thumb)

void FUN_0c3d2b6a(int param_1)

{
  short sVar1;
  
  if ((*(int *)(param_1 + 0x54) != 0) && (*(short *)(param_1 + 0x58) != 0)) {
    sVar1 = 0;
    while( true ) {
      if ((int)*(short *)(param_1 + 0x58) <= (int)sVar1) break;
      dateMonthLow(*(undefined4 *)(*(int *)(param_1 + 0x54) + sVar1 * 4));
      sVar1 = sVar1 + 1;
    }
    FUN_0c1d8498();
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined2 *)(param_1 + 0x58) = 0;
  }
  return;
}


