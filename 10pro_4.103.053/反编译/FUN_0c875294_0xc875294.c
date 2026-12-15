// FUN_0c875294 @ 0xc875294  (thumb)

void FUN_0c875294(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_20 [4];
  int iStack_1c;
  int iStack_14;
  
  iVar2 = func_0x0c597408();
  if (iVar2 == 0) {
    return;
  }
  if ((*(byte *)(iVar2 + 0x33) & 0x10) != 0) {
    return;
  }
  bVar1 = *(byte *)(iVar2 + 0x60);
  if ((bVar1 & 3) == 0) {
    return;
  }
  *(byte *)(iVar2 + 0x60) = bVar1 & 0xfb;
  if ((bVar1 & 3) != 2) {
    return;
  }
  iVar5 = *(int *)(iVar2 + 0x44);
  if (iVar5 != 0) {
    iVar3 = func_0x0c596168(iVar5,0x2cdfa648);
    if (iVar3 == 0) {
      iVar3 = func_0x0c596168(iVar5,0x2cdfaf28);
      if (iVar3 == 0) {
        iVar3 = func_0x0c596ae8(iVar5);
      }
      else {
        iVar3 = FUN_0c8a0c54(iVar5);
      }
    }
    else {
      iVar3 = FUN_0c88c798(iVar5);
    }
    if (iVar3 < 0) {
      func_0x0c596530(iVar5,0,-iVar3);
    }
  }
  uVar4 = func_0x0c597298(iVar2);
  func_0x0c597190(uVar4,auStack_20);
  if ((int)((uint)*(byte *)(iVar2 + 0x60) << 0x1c) < 0) {
    if (*(int *)(iVar2 + 0x20) == iStack_1c) goto LAB_0c87530c;
  }
  else if (*(int *)(iVar2 + 0x28) == iStack_14) goto LAB_0c87530c;
  func_0x0c596038(uVar4);
  func_0x0c5974f0(iVar2);
LAB_0c87530c:
  FUN_0c874edc(iVar2);
  return;
}


