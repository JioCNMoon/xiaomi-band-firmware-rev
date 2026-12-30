// FUN_0c5e6bf4 @ 0xc5e6bf4  (thumb)

void FUN_0c5e6bf4(int param_1,int param_2)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbf95ac,0x2cbf71b0,0x2cd431bc,param_1,param_2);
  iVar1 = *(int *)(param_1 * 0x24 + 0x200de2b0);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      isArray(iVar1,0);
      return;
    }
    isArray(iVar1,1);
  }
  return;
}


