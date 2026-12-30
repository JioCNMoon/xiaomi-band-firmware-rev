// FUN_0c916d0c @ 0xc916d0c  (thumb)

void FUN_0c916d0c(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  uint uStack_20;
  undefined4 uStack_18;
  
  sVar1 = FUN_0c8d0368();
  iVar2 = FUN_0c8611b0(*(undefined4 *)(param_1 + 0x284));
  if (*(short *)(iVar2 + 0x10) != sVar1) {
    if ((int)((uint)*(byte *)(iVar2 + 4) << 0x1f) < 0) {
      iVar3 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar3 = iVar2 + 5;
    }
    FUN_0c861150(auStack_24,iVar3,sVar1,*(undefined2 *)(iVar2 + 0x12));
    FUN_0c86124c(*(undefined4 *)(param_1 + 0x284),auStack_24);
    if ((int)(uStack_20 << 0x1f) < 0) {
      FUN_0c688864(uStack_18,uStack_20 & 0xfffffffe);
      return;
    }
  }
  return;
}


