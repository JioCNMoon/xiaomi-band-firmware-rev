// FUN_0c4bfb40 @ 0xc4bfb40  (thumb)

int FUN_0c4bfb40(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    param_2 = -1;
  }
  iVar1 = *(int *)(param_1 * 4 + 0x200edce4);
  *param_3 = iVar1;
  iVar1 = iVar1 + param_2;
  if (iVar1 < 0) {
    param_4 = 0;
  }
  *(int *)(param_1 * 4 + 0x200edce4) = iVar1;
  if (iVar1 < 0) {
    iVar1 = -1;
    uRam200edce4 = param_4;
  }
  return iVar1;
}


