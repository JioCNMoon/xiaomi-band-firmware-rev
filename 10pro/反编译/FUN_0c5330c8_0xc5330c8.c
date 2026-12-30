// FUN_0c5330c8 @ 0xc5330c8  (thumb)

void FUN_0c5330c8(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined *puVar4;
  int unaff_r7;
  
  func_0x0c4c8ce8();
  if (param_1 == 5) {
    if (cRam20119758 == '\0') {
      iVar1 = FUN_0c31ae94(0x2cbaa4e0,1);
      if ((iVar1 != 0) && (iVar1 = func_0x0c4c8928(), iVar1 != 0)) {
        iVar3 = *(int *)(iVar1 + 0x58);
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < 10) {
          iVar3 = *(int *)(iVar1 + 0x5c);
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < 10) {
            if (iRam20119768 != 0) {
              FUN_0c99fb74();
              iRam20119768 = 0;
            }
            func_0x0c4c8490(iRam20119778,1,0);
            if (iRam20119778 == 0) {
              iRam20119768 = 0;
            }
            else {
              func_0x0c4c83f8(iRam20119778,0);
              func_0x0c4c8500(iRam20119778,0x30,0);
              iRam20119768 = FUN_0c99fb18(iRam20119778,0x10);
            }
            func_0x0c4c8490(iRam20119778,0);
            func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
            *(undefined4 *)(unaff_r7 + 8) = 0x20001;
            puVar2 = &UNK_0ca4621d;
            puVar4 = &UNK_0ca461f1;
            if (iRam20119768 != 0) {
              puVar2 = &UNK_0c5f2851;
              puVar4 = &UNK_0c5f28a9;
            }
            *(undefined **)(unaff_r7 + 0x24) = puVar2;
            *(undefined **)(unaff_r7 + 0x18) = puVar4;
            (*pcRam200eb6e4)(unaff_r7 + 4);
            FUN_0c4056b0();
            LOG10E(0xf);
            func_0x0c4c7dc8(0);
            func_0x0c4c9238(iVar1);
          }
        }
      }
    }
    else if (iRam20119754 == 0) {
      iRam20119754 = func_0x0c4c7ed0(&UNK_0c5f2721,0x5dc);
    }
  }
  else if (param_1 == 8) {
    if (cRam20119758 != '\0') {
      if (iRam20119754 != 0) {
        func_0x0c4c8c08();
        iRam20119754 = 0;
      }
      FUN_0c130d20(6,0x2cbcc1cc,0x2cbcb09c,0x2cd2ef98);
      return;
    }
  }
  else if (((param_1 == 7) && (iRam20119770 != 0)) && (iRam20119774 != 0)) {
    FUN_0c130d20(6,0x2cbcc1e8,0x2cbcb09c,0x2cd2ef98);
    FUN_0c9d5db8(iRam20119770 + 8);
    FUN_0c9d630c(iRam20119774);
    FUN_0c9d5d38(iRam20119770 + 8);
    FUN_0c9d6574(iRam20119774);
    FUN_0c9d69a0(iRam20119774);
    return;
  }
  return;
}


