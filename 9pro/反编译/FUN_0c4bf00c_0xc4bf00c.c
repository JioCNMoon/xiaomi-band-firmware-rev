// FUN_0c4bf00c @ 0xc4bf00c  (thumb)

void FUN_0c4bf00c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iStack_14;
  
  iStack_14 = param_2;
  iVar1 = FUN_0c4befbc(0,&iStack_14,param_3,param_4,param_1);
  if (iVar1 != -1) {
    iStack_14 = iVar1;
  }
  piVar2 = (int *)(iStack_14 * 0xc + *(int *)(iRam200edb4c + 0xc));
  iVar1 = *(int *)(iRam200edb4c + 0x14) + 1;
  *(int *)(iRam200edb4c + 0x14) = iVar1;
  piVar2[1] = param_1;
  *(short *)(piVar2 + 2) = (short)param_2;
  *piVar2 = iVar1;
  return;
}


