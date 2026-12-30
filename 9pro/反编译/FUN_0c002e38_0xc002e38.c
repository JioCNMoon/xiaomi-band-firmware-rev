// FUN_0c002e38 @ 0xc002e38  (thumb)

void FUN_0c002e38(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0x10) {
    param_2 = 1;
  }
  else if (param_2 == 0x40) {
    param_2 = 3;
  }
  else {
    param_2 = param_2 + -8;
    if (param_2 != 0) {
      param_2 = 1;
    }
    param_2 = param_2 << 1;
  }
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xffff9fff | param_2 << 0xd;
  return;
}


