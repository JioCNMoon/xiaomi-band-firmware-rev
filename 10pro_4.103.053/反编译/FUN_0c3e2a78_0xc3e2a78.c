// FUN_0c3e2a78 @ 0xc3e2a78  (thumb)

undefined4 FUN_0c3e2a78(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar3 = param_1 + 9;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0x1c);
  }
  else {
    param_1 = param_1 + 0x15;
  }
  iVar3 = FUN_0c390ac8(iVar3,param_1);
  if (iVar3 == 0) {
    return 2;
  }
  piVar2 = (int *)FUN_0c9c1e5c(0xc);
  iVar4 = *(int *)(iVar1 + 0x1a8);
  *piVar2 = iVar4;
  piVar2[1] = iVar1 + 0x1a8;
  piVar2[2] = iVar3;
  *(int **)(iVar4 + 4) = piVar2;
  *(int **)(iVar1 + 0x1a8) = piVar2;
  *(int *)(iVar1 + 0x1b0) = *(int *)(iVar1 + 0x1b0) + 1;
  return 0;
}


