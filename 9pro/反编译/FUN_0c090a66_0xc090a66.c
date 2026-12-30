// FUN_0c090a66 @ 0xc090a66  (thumb)

void FUN_0c090a66(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  uVar2 = *(uint *)(param_1 + 0x2c);
  if ((int)(uVar2 << 0x1c) < 0) {
    *(uint *)(param_1 + 0x2c) = uVar2 & 0xfffffff7;
    iVar1 = uVar2 << 0x1f;
    if (-1 < iVar1) {
      iVar3 = uVar2 << 0x1d;
      bVar4 = iVar3 < 0;
      if (bVar4) {
        iVar1 = *(int *)(param_1 + 4);
        iVar3 = *(int *)(iVar1 + 4) + -1;
      }
      if (bVar4) {
        *(int *)(iVar1 + 4) = iVar3;
      }
    }
  }
  return;
}


