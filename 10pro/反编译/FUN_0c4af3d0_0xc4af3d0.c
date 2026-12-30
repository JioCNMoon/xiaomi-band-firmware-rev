// FUN_0c4af3d0 @ 0xc4af3d0  (thumb)

bool FUN_0c4af3d0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_48 [12];
  char acStack_3c [4];
  int iStack_38;
  int iStack_34;
  
  FUN_0c131664(auStack_48);
  iVar1 = FUN_0c134990(auStack_48);
  func_0x0c4c8980(acStack_3c,0,0x20);
  iVar2 = FUN_0c31b204(0x2cbaaf70,acStack_3c,0x20);
  if ((iVar2 == 0) || (acStack_3c[0] == '\0')) {
    FUN_0c4af240(acStack_3c,2);
    uVar5 = iStack_38 + iStack_34 * 0x3c;
    if ((int)uVar5 < 1) {
      return true;
    }
    uVar3 = *(int *)(iVar1 + 4) + *(int *)(iVar1 + 8) * 0x3c;
  }
  else {
    uVar4 = FUN_0c13097c(acStack_3c,0x2cb343d8);
    if (uVar4 != 0) {
      iVar2 = FUN_0c12bcd8();
      uVar4 = iVar2 * 0x3c;
    }
    iVar2 = FUN_0c13097c(0,0x2cc2b850);
    if (iVar2 != 0) {
      iVar2 = FUN_0c12bcd8();
      uVar4 = uVar4 + iVar2;
    }
    FUN_0c4af240(acStack_3c,2);
    uVar5 = iStack_38 + iStack_34 * 0x3c;
    uVar3 = *(int *)(iVar1 + 4) + *(int *)(iVar1 + 8) * 0x3c;
    if ((int)uVar5 <= (int)uVar4) {
      if (uVar4 <= uVar3) {
        return true;
      }
      return uVar3 <= uVar5;
    }
    if (uVar3 < uVar4) {
      return false;
    }
  }
  return uVar3 <= uVar5;
}


