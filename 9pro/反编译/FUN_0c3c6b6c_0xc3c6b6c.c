// FUN_0c3c6b6c @ 0xc3c6b6c  (thumb)

int FUN_0c3c6b6c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = (unaff_r4 * param_3 + param_4) -
          (unaff_r4 * *(int *)(param_1 + 8) + *(int *)(param_1 + 4));
  if (iVar1 < 1) {
    iVar1 = iVar1 + 0x5a0;
  }
  return iVar1;
}


