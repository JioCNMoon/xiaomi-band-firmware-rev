// FUN_0c468ca0 @ 0xc468ca0  (thumb)

void FUN_0c468ca0(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  uint uStack_20;
  undefined4 uStack_18;
  
  sVar1 = FUN_0c43edf8();
  iVar2 = FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xd0));
  if (*(short *)(iVar2 + 0x10) != sVar1) {
    if ((int)((uint)*(byte *)(iVar2 + 4) << 0x1f) < 0) {
      iVar3 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar3 = iVar2 + 5;
    }
    FUN_0c3e2368(auStack_24,iVar3,sVar1,*(undefined2 *)(iVar2 + 0x12));
    FUN_0c3e2464(*(undefined4 *)(param_1 + 0xd0),auStack_24);
    if ((int)(uStack_20 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_18,uStack_20 & 0xfffffffe);
      return;
    }
  }
  return;
}


