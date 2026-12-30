// FUN_0c35f40c @ 0xc35f40c  (thumb)

void FUN_0c35f40c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  
  iVar2 = *param_1;
  iStack_14 = 0;
  iVar1 = FUN_0c091d38(&iStack_14);
  if (iVar1 != 0) {
    iStack_14 = 3;
    FUN_0c06b0e8(3,0x2c70c8c7,0x8e);
  }
  iVar1 = iStack_14;
  if (*(int *)(iVar2 + 4) != iStack_14) {
    *(int *)(iVar2 + 4) = iStack_14;
    FUN_0c06b0e8(6,0x2c70c8fc,0x96,iStack_14);
    FUN_0c35f26c(iVar2,iVar1,1);
  }
  return;
}


