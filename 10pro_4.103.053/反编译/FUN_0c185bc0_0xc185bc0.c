// FUN_0c185bc0 @ 0xc185bc0  (thumb)

void FUN_0c185bc0(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_2 + 4);
  if ((-1 < (int)(uVar1 << 0x1d)) && (param_2[1] != 0)) {
    FUN_0c17a334();
    uVar1 = (uint)*(byte *)(param_2 + 4);
  }
  if ((-1 < (int)(uVar1 << 0x1e)) && (*param_2 != 0)) {
    FUN_0c17a334();
  }
  FUN_0c175a30(param_1 + 0x34,param_2);
  if ((param_2 != (int *)0x20101378) && (param_2 != (int *)0x0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


