//  @ 0xc3ee528  (thumb)

undefined4 FUN_0c3ee528(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c468830(*(undefined4 *)(param_1 + param_2 * 4));
  if (iVar1 == 0) {
    param_4 = *(undefined4 *)(param_1 + param_2 * 4);
  }
  else {
    iVar1 = func_0x0c468830(*(undefined4 *)(param_1 + param_3 * 4));
    if (iVar1 == 0) {
      param_4 = *(undefined4 *)(param_1 + param_3 * 4);
    }
    else {
      iVar1 = func_0x0c468830(*(undefined4 *)(param_1 + 0x18));
      if (iVar1 == 0) {
        param_4 = *(undefined4 *)(param_1 + 0x18);
      }
      else {
        iVar1 = func_0x0c468830(*(undefined4 *)(param_1 + 0x20));
        if (iVar1 == 0) {
          param_4 = *(undefined4 *)(param_1 + 0x20);
        }
      }
    }
  }
  return param_4;
}


