// FUN_0c468cfc @ 0xc468cfc  (thumb)

void FUN_0c468cfc(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_24 [4];
  uint uStack_20;
  undefined4 uStack_18;
  
  uVar2 = FUN_0c4abaac(param_2);
  sVar1 = FUN_0c43edd8(param_1,uVar2);
  iVar3 = FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xcc));
  if (*(short *)(iVar3 + 0x10) != sVar1) {
    if ((int)((uint)*(byte *)(iVar3 + 4) << 0x1f) < 0) {
      iVar4 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar4 = iVar3 + 5;
    }
    FUN_0c3e2368(auStack_24,iVar4,sVar1,*(undefined2 *)(iVar3 + 0x12));
    FUN_0c3e2464(*(undefined4 *)(param_1 + 0xcc),auStack_24);
    if ((int)(uStack_20 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_18,uStack_20 & 0xfffffffe);
      return;
    }
  }
  return;
}


