// FUN_0c1aef60 @ 0xc1aef60  (thumb)

int FUN_0c1aef60(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int in_r12;
  
  iVar1 = (((int)((ulonglong)((longlong)param_3 * (longlong)param_4) >> 0x20) + param_4 >> 2) -
          (param_1 >> 0x1f)) + 2;
  iVar1 = in_r12 - (iVar1 * (iVar1 * 0x19 + -10) + -0x37);
  if (param_4 < 7) {
    iVar2 = iVar1;
    if (iVar1 < 0) {
      iVar2 = iVar1 + 7;
    }
  }
  else {
    iVar2 = iVar1 + -0x24;
    if (iVar1 + -0x24 < 0) {
      iVar2 = iVar1 + -0x1d;
    }
  }
  return (iVar2 >> 3) -
         (int)*(char *)(param_2 * 0x29 + 0x2cce55f8 + param_4) *
         (int)*(char *)(param_2 * 0x29 + 0x2cce5554 + param_4);
}


