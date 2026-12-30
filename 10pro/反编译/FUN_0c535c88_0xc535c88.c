// FUN_0c535c88 @ 0xc535c88  (thumb)

void FUN_0c535c88(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined *puStack_38;
  undefined *puStack_2c;
  
  iVar1 = FUN_0c9d5b40();
  if (((iRam20119aa0 != 0) && (iVar1 != 0)) && (iVar2 = FUN_0c9a38a0(), 0 < iVar2)) {
    iVar4 = 0;
    do {
      iVar3 = FUN_0c9a3914(iRam20119aa0,iVar4);
      if ((iVar3 != 0) && (iVar5 = *(int *)(iVar3 + 0x24) + 8, *(int *)(iVar3 + 0x24) != 0)) {
        iVar3 = func_0x0c4c9518(iVar5,iVar1 + 8);
        if (iVar3 == 0) {
          if (iRam20119aa0 != 0) {
            iVar1 = FUN_0c9a13cc();
            iVar2 = FUN_0c9a131c(iRam20119aa0);
            if (((iVar1 != 0) && (iVar2 != 0)) &&
               ((*(int *)(iVar2 + 0x24) != 0 && (iVar1 = func_0x0c4c86e0(iVar1,0), iVar1 != 0)))) {
              func_0x0c4c9420(iVar1,0,0);
            }
          }
          func_0x0c4c8960(iRam20119aa0,0x10);
          FUN_0c9a31d0(iRam20119aa0,iVar4,0);
          if (cRam20119aac == '\0') {
            FUN_0c12a8bc(0x20119ab0,0x40,0x2cb417c4,iVar5);
            func_0x0c4c8980(auStack_4c,0,0x2c);
            uStack_48 = CONCAT22(0x10,(undefined2)uStack_48);
            puStack_38 = &UNK_0ca461f1;
            puStack_2c = &UNK_0ca4621d;
            (*pcRam200eb6f4)(auStack_4c);
            return;
          }
          break;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
  }
  func_0x0c4c8980(auStack_4c,0,0x2c);
  uStack_48 = 0x20001;
  (*pcRam200eb6e0)(auStack_4c);
  return;
}


