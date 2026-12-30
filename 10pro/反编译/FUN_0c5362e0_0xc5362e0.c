// FUN_0c5362e0 @ 0xc5362e0  (thumb)

void FUN_0c5362e0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  uVar1 = func_0x0c4c8210();
  if (0xc < uVar1) {
    return;
  }
  if (-1 < (int)((0x1b02U >> (uVar1 & 0xff)) << 0x1f)) {
    return;
  }
  if (iRam20119aa0 == 0) {
    FUN_0c130d20(4,0x2cbcc7fc,0x2cbcc7b4,0x2cd2f2f8);
    return;
  }
  if (uVar1 == 9) {
    if ((iRam20119a9c != 0) && (cRam20119999 == '\0')) {
      func_0x0c4c7ba8();
    }
  }
  else {
    if (uVar1 != 0xb) {
      uVar3 = func_0x0c4c8ce8(param_1);
      if (uVar1 == 1) {
        if (iRam20119a9c == 0) {
          return;
        }
        if (cRam20119999 != '\0') {
          return;
        }
        func_0x0c4c7ba8();
        return;
      }
      if (uVar1 == 8) {
        if (iRam20119a9c != 0) {
          if (cRam20119999 != '\0') {
            return;
          }
          func_0x0c4c82c0();
          func_0x0c4c80f0(iRam20119a9c);
        }
        if (cRam20119999 != '\0') {
          return;
        }
        iVar2 = func_0x0c4c8630(uVar3);
        if (iVar2 + 0x50 < 0 == SCARRY4(iVar2,0x50)) {
          return;
        }
        if ((cRam20119aac == '\0') && (cRam20119a30 == '\0')) {
          return;
        }
        (*(code *)*puRam200eb688)(uRam20119a34,1);
        func_0x0c4c8980(auStack_44,0,0x2c);
        uStack_40 = 0x20001;
        (*pcRam200eb6e0)(auStack_44);
        return;
      }
      goto LAB_0c536344;
    }
    iVar2 = func_0x0c4c8630();
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (((uint)(iVar2 * 0x7a44c6b) >> 2 | iVar2 * -0x40000000) < 0xf4898e) {
      iVar2 = FUN_0c9a131c(iRam20119aa0);
      if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 0x24), iVar2 == 0)) {
        func_0x0c4c8960(uRam20119aa8,1);
        func_0x0c4c8960(uRam20119aa4,1);
        return;
      }
      FUN_0c130d20(6,0x2cbcc824,0x2cbcc818,0x2cd2f2f8,iVar2 + 8);
      if (cRam20119999 != '\0') goto LAB_0c53633e;
      FUN_0c535b58(iVar2);
    }
    if ((iRam20119a9c != 0) && (cRam20119999 == '\0')) {
      func_0x0c4c82c0();
      func_0x0c4c80f0(iRam20119a9c);
      func_0x0c4c8ce8(param_1);
      goto LAB_0c536344;
    }
  }
LAB_0c53633e:
  func_0x0c4c8ce8(param_1);
LAB_0c536344:
  iVar2 = FUN_0c9a131c(iRam20119aa0);
  if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x28) != 0)) && (cRam20119999 == '\0')) && (uVar1 == 0xc))
  {
    FUN_0c536250();
  }
  iVar2 = FUN_0c9a135c(iRam20119aa0);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x28) != 0)) && ((uVar1 == 0xc && (cRam20119999 == '\0'))))
  {
    FUN_0c536250();
  }
  iVar2 = FUN_0c9a1390(iRam20119aa0);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x28) != 0)) && ((cRam20119999 == '\0' && (uVar1 == 0xc))))
  {
    FUN_0c536250();
  }
  return;
}


