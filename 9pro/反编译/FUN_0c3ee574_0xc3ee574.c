// FUN_0c3ee574 @ 0xc3ee574  (thumb)

undefined4 FUN_0c3ee574(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c468830(*(undefined4 *)(param_1 + param_2 * 4));
  if (iVar1 == 0) {
    param_3 = *(undefined4 *)(param_1 + param_2 * 4);
  }
  else {
    iVar1 = FUN_0c468830(*(undefined4 *)(param_1 + 0x1c));
    if (iVar1 == 0) {
      param_3 = *(undefined4 *)(param_1 + 0x1c);
    }
    else {
      iVar1 = FUN_0c468830(*(undefined4 *)(param_1 + 0x20));
      if (iVar1 == 0) {
        param_3 = *(undefined4 *)(param_1 + 0x20);
      }
    }
  }
  return param_3;
}


