// FUN_0c9a47f0 @ 0xc9a47f0  (thumb)

void FUN_0c9a47f0(int param_1,uint *param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  uint auStack_74 [3];
  undefined1 auStack_68 [68];
  undefined1 uVar3;
  undefined1 uVar4;
  
  iVar13 = *(int *)(param_1 + 0x54);
  if (iVar13 == 0) {
    return;
  }
  func_0x0ca00c08(auStack_68,0,0x40);
  uVar17 = param_2[1];
  uVar9 = param_2[2];
  bVar1 = *(byte *)(param_1 + 0x58);
  uVar11 = (uint)bVar1;
  uVar5 = *param_2;
  if (uVar9 < 0xc) {
    iVar14 = param_1 + 0x5c;
    if (((bVar1 & 1) != 0) && (uVar9 == 0)) {
      uVar9 = 0xc;
    }
  }
  else {
    iVar14 = param_1 + 0x9c;
    if (((bVar1 & 1) != 0) && (0xc < (int)uVar9)) {
      uVar9 = uVar9 - 0xc;
    }
  }
  uVar15 = uVar11 & 6;
  auStack_74[0] = 0;
  auStack_74[1] = 0;
  uVar7 = uVar11 & 0x60;
  auStack_74[2] = 0;
  uVar2 = (undefined1)uVar9;
  uVar3 = (undefined1)uVar17;
  uVar4 = (undefined1)uVar5;
  if ((bVar1 & 6) == 0) {
    if ((bVar1 & 0x18) != 0) {
      if ((bVar1 & 0x60) == 0) {
        uVar5 = (uVar11 << 0x1b) >> 0x1e;
        if ((bVar1 & 0x18) == 0) {
          auStack_74[0] = uVar17;
          if (uVar17 != *(byte *)(param_1 + 0x5a)) {
            param_3 = 1;
          }
        }
        else if (uVar5 == 1) {
          uVar7 = 1;
          auStack_74[0] = uVar17;
          if (uVar17 != *(byte *)(param_1 + 0x5a)) goto LAB_0c9a4958;
        }
        else if (uVar5 == 2) {
          auStack_74[0] = uVar17;
          if (uVar17 != *(byte *)(param_1 + 0x5a)) goto LAB_0c9a4b00;
        }
        else {
          auStack_74[0] = uVar17;
          if (uVar17 != *(byte *)(param_1 + 0x5a)) goto LAB_0c9a4da0;
        }
        goto LAB_0c9a487a;
      }
      uVar9 = (uVar11 << 0x1b) >> 0x1e;
      if ((bVar1 & 0x18) == 0) {
        if (uVar17 != *(byte *)(param_1 + 0x5a)) {
          param_3 = 1;
        }
        uVar11 = (uVar11 << 0x19) >> 0x1e;
        if ((bVar1 & 0x60) == 0) {
          uVar11 = 1;
          auStack_74[0] = uVar17;
          goto LAB_0c9a4e0a;
        }
        uVar15 = 1;
        auStack_74[0] = uVar17;
LAB_0c9a4a52:
        if (uVar11 == 1) goto LAB_0c9a4ca8;
        uVar8 = uVar11;
        uVar7 = uVar15;
        if (uVar9 == 2) goto LAB_0c9a4e36;
LAB_0c9a4a60:
        if (uVar8 == 2) {
LAB_0c9a4e56:
          if (uVar5 != *(byte *)(param_1 + 0x5b)) {
            param_3 = 1;
          }
          auStack_74[uVar7] = uVar5;
          uVar7 = uVar7 + 1;
          if (uVar9 != 3) goto LAB_0c9a487c;
          uVar8 = 2;
        }
        else {
LAB_0c9a4a66:
          uVar11 = uVar8;
          if (uVar9 != 3) goto LAB_0c9a4a6e;
        }
LAB_0c9a4cd4:
        if (*(byte *)(param_1 + 0x5a) != uVar17) {
          param_3 = 1;
        }
        auStack_74[uVar7] = uVar17;
        uVar7 = uVar7 + 1;
        uVar11 = uVar8;
      }
      else {
        uVar11 = (uVar11 << 0x19) >> 0x1e;
        if ((bVar1 & 0x60) != 0) {
          uVar7 = uVar15;
          if (uVar9 != 1) goto LAB_0c9a4a52;
LAB_0c9a4c88:
          uVar15 = uVar7 + 1;
          if (uVar17 != *(byte *)(param_1 + 0x5a)) {
            param_3 = 1;
          }
          auStack_74[uVar7] = uVar17;
          uVar8 = uVar11;
          uVar7 = uVar15;
          if (uVar11 != 1) goto LAB_0c9a4a60;
LAB_0c9a4ca8:
          if (uVar5 != *(byte *)(param_1 + 0x5b)) {
            param_3 = 1;
          }
          auStack_74[uVar15] = uVar5;
          uVar7 = uVar15 + 1;
          if (uVar9 == 2) {
            uVar11 = 1;
            goto LAB_0c9a4e36;
          }
          if (uVar9 != 3) goto LAB_0c9a487c;
          uVar8 = 1;
          goto LAB_0c9a4cd4;
        }
LAB_0c9a4e0a:
        uVar7 = uVar11 + 1;
        if (uVar5 != *(byte *)(param_1 + 0x5b)) {
          param_3 = 1;
        }
        auStack_74[uVar11] = uVar5;
        if (uVar9 == 1) {
          uVar11 = 0;
          goto LAB_0c9a4c88;
        }
        uVar8 = 0;
        uVar11 = 0;
        if (uVar9 != 2) goto LAB_0c9a4a66;
LAB_0c9a4e36:
        if (uVar17 != *(byte *)(param_1 + 0x5a)) {
          param_3 = 1;
        }
        auStack_74[uVar7] = uVar17;
        uVar7 = uVar7 + 1;
        if (uVar11 == 2) goto LAB_0c9a4e56;
      }
LAB_0c9a4a6e:
      if (uVar11 == 3) goto LAB_0c9a4940;
      goto LAB_0c9a487c;
    }
    if ((bVar1 & 0x60) == 0) goto LAB_0c9a487c;
    uVar9 = (uVar11 << 0x19) >> 0x1e;
    auStack_74[0] = uVar5;
    if ((bVar1 & 0x60) == 0) {
      if (uVar5 != *(byte *)(param_1 + 0x5b)) {
        param_3 = 1;
      }
LAB_0c9a487a:
      uVar7 = 1;
      goto LAB_0c9a487c;
    }
    if (uVar9 == 1) {
      uVar7 = 1;
      if (uVar5 == *(byte *)(param_1 + 0x5b)) goto LAB_0c9a487a;
      goto LAB_0c9a4958;
    }
    if (uVar9 == 2) {
      if (uVar5 == *(byte *)(param_1 + 0x5b)) goto LAB_0c9a487a;
LAB_0c9a4b00:
      cVar10 = *(char *)(param_1 + 0x3c);
      if (cVar10 != '\0') goto LAB_0c9a4dc6;
      uVar7 = 1;
      uVar16 = *(undefined4 *)(param_1 + 0x34);
      goto LAB_0c9a4966;
    }
    if (uVar5 == *(byte *)(param_1 + 0x5b)) goto LAB_0c9a487a;
LAB_0c9a4da0:
    cVar10 = *(char *)(param_1 + 0x3c);
    if (cVar10 != '\0') {
LAB_0c9a4dc6:
      uVar7 = 1;
      uVar16 = *(undefined4 *)(param_1 + 0x38);
      goto LAB_0c9a49a0;
    }
    uVar16 = *(undefined4 *)(param_1 + 0x34);
    pcVar12 = (code *)0x1c06f0bd;
    *(undefined1 *)(param_1 + 0x59) = uVar2;
    *(undefined1 *)(param_1 + 0x5a) = uVar3;
    *(undefined1 *)(param_1 + 0x5b) = uVar4;
LAB_0c9a4a12:
    if ((*(char *)(param_1 + 0x11c) == '\0') ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0x58) << 0x1f))) {
      (*pcVar12)(uVar16);
    }
    else {
      FUN_0c12a83c(auStack_68,iVar13,auStack_74[0]);
LAB_0c9a4d38:
      (*pcVar12)(uVar16,param_1 + 0xdc,iVar14,auStack_68);
    }
  }
  else {
    uVar15 = (uVar11 << 0x1d) >> 0x1e;
    uVar7 = 0;
    if ((bVar1 & 6) == 0) {
      if (uVar9 != *(byte *)(param_1 + 0x59)) {
        param_3 = 1;
      }
      uVar7 = 1;
      auStack_74[0] = uVar9;
    }
    if (((bVar1 & 0x18) != 0) && ((bVar1 & 0x18) == 0)) {
      if (uVar17 != *(byte *)(param_1 + 0x5a)) {
        param_3 = 1;
      }
      auStack_74[uVar7] = uVar17;
      uVar7 = uVar7 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((bVar1 & 0x60) == 0)) {
      if (uVar5 != *(byte *)(param_1 + 0x5b)) {
        param_3 = 1;
      }
      auStack_74[uVar7] = uVar5;
      uVar7 = uVar7 + 1;
    }
    if (uVar15 == 1) {
      if (uVar9 != *(byte *)(param_1 + 0x59)) {
        param_3 = 1;
      }
      auStack_74[uVar7] = uVar9;
      uVar7 = uVar7 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar11 << 0x1b) >> 0x1e == 1)) {
      if (uVar17 != *(byte *)(param_1 + 0x5a)) {
        param_3 = 1;
      }
      auStack_74[uVar7] = uVar17;
      uVar7 = uVar7 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((uVar11 << 0x19) >> 0x1e == 1)) {
      if (uVar5 != *(byte *)(param_1 + 0x5b)) {
        param_3 = 1;
      }
      auStack_74[uVar7] = uVar5;
      uVar7 = uVar7 + 1;
    }
    if (uVar15 == 2) {
      if (uVar9 != *(byte *)(param_1 + 0x59)) {
        param_3 = 1;
      }
      auStack_74[uVar7] = uVar9;
      uVar7 = uVar7 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar11 << 0x1b) >> 0x1e == 2)) {
      if (uVar17 != *(byte *)(param_1 + 0x5a)) {
        param_3 = 1;
      }
      auStack_74[uVar7] = uVar17;
      uVar7 = uVar7 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((uVar11 << 0x19) >> 0x1e == 2)) {
      if (uVar5 != *(byte *)(param_1 + 0x5b)) {
        param_3 = 1;
      }
      auStack_74[uVar7] = uVar5;
      uVar7 = uVar7 + 1;
    }
    if (uVar15 == 3) {
      if (*(byte *)(param_1 + 0x59) != uVar9) {
        param_3 = 1;
      }
      auStack_74[uVar7] = uVar9;
      uVar7 = uVar7 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar11 << 0x1b) >> 0x1e == 3)) {
      if (*(byte *)(param_1 + 0x5a) != uVar17) {
        param_3 = 1;
      }
      auStack_74[uVar7] = uVar17;
      uVar7 = uVar7 + 1;
    }
    if (((bVar1 & 0x60) == 0) || ((uVar11 << 0x19) >> 0x1e != 3)) {
LAB_0c9a487c:
      cVar10 = *(char *)(param_1 + 0x3c);
      if (cVar10 != '\0') {
        uVar16 = *(undefined4 *)(param_1 + 0x38);
        if (param_3 == 0) {
          return;
        }
        goto LAB_0c9a49a0;
      }
      uVar16 = *(undefined4 *)(param_1 + 0x34);
      if (param_3 == 0) {
        return;
      }
LAB_0c9a4966:
      *(undefined1 *)(param_1 + 0x59) = uVar2;
      *(undefined1 *)(param_1 + 0x5a) = uVar3;
      *(undefined1 *)(param_1 + 0x5b) = uVar4;
      if (uVar7 != 2) {
        if (uVar7 != 3) {
          if (uVar7 != 1) goto LAB_0c9a4984;
          pcVar12 = (code *)0x1c06f0bd;
          goto LAB_0c9a4a12;
        }
        pcVar12 = (code *)0x1c06f0bd;
        goto LAB_0c9a4c2c;
      }
      pcVar12 = (code *)0x1c06f0bd;
    }
    else {
LAB_0c9a4940:
      bVar1 = *(byte *)(param_1 + 0x5b);
      auStack_74[uVar7] = uVar5;
      uVar7 = uVar7 + 1;
      if (bVar1 == uVar5) goto LAB_0c9a487c;
LAB_0c9a4958:
      cVar10 = *(char *)(param_1 + 0x3c);
      if (cVar10 == '\0') {
        uVar16 = *(undefined4 *)(param_1 + 0x34);
        goto LAB_0c9a4966;
      }
      uVar16 = *(undefined4 *)(param_1 + 0x38);
LAB_0c9a49a0:
      *(undefined1 *)(param_1 + 0x59) = uVar2;
      *(undefined1 *)(param_1 + 0x5a) = uVar3;
      *(undefined1 *)(param_1 + 0x5b) = uVar4;
      if (cVar10 == '\x02') {
        uVar16 = FUN_0c98edb0(param_1);
        *(undefined4 *)(param_1 + 0x38) = uVar16;
        St9bad_alloc(param_1);
        if (cRam2013eaae != '\0') {
          FUN_0c98ee08(*(undefined4 *)(param_1 + 0x38),uRam2013eac4);
        }
        if (cRam2013eaaf != '\0') {
          FUN_0c98ee34(*(undefined4 *)(param_1 + 0x38),uRam2013eac4._3_1_);
        }
        if (cRam2013eaad != '\0') {
          FUN_0c98ee88(*(undefined4 *)(param_1 + 0x38),(int)sRam2013eabc);
        }
        if (cRam2013eab0 != '\0') {
          FUN_0c98ee5c(*(undefined4 *)(param_1 + 0x38),(int)sRam2013eac8);
        }
        if (iRam2013eac0 != 0) {
          FUN_0c98edcc(*(undefined4 *)(param_1 + 0x38));
        }
        if (cRam2013eaac == '\0') {
          uRam2013eacc = 0x10;
        }
        uVar16 = *(undefined4 *)(param_1 + 0x38);
      }
      if (uVar7 != 2) {
        if (uVar7 == 3) {
          iVar13 = *(int *)(param_1 + 0x54);
          pcVar12 = (code *)&UNK_0ca4eff1;
LAB_0c9a4c2c:
          if ((*(char *)(param_1 + 0x11c) != '\0') &&
             ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0)) {
            FUN_0c12a83c(auStack_68,iVar13,auStack_74[0],auStack_74[1],auStack_74[2]);
            goto LAB_0c9a4d38;
          }
          (*pcVar12)(uVar16,iVar13,auStack_74[0],auStack_74[1],auStack_74[2]);
        }
        else if (uVar7 == 1) {
          iVar13 = *(int *)(param_1 + 0x54);
          pcVar12 = (code *)&UNK_0ca4eff1;
          goto LAB_0c9a4a12;
        }
        goto LAB_0c9a4be8;
      }
      iVar13 = *(int *)(param_1 + 0x54);
      pcVar12 = (code *)&UNK_0ca4eff1;
    }
    if ((*(char *)(param_1 + 0x11c) != '\0') && ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0)
       ) {
      FUN_0c12a83c(auStack_68,iVar13,auStack_74[0],auStack_74[1]);
      goto LAB_0c9a4d38;
    }
    (*pcVar12)(uVar16,iVar13);
  }
LAB_0c9a4be8:
  if (*(char *)(param_1 + 0x3c) == '\x01') {
    FUN_0c99000c(*(undefined4 *)(param_1 + 0x38));
  }
  else if (*(char *)(param_1 + 0x3c) == '\x02') {
    FUN_0c99000c(*(undefined4 *)(param_1 + 0x38));
    if (iRam2013ead0 == 0) {
      func_0x0ca00dc0(param_1);
      iVar6 = func_0x0ca00438(param_1);
      iVar13 = func_0x0ca009b8(param_1);
      iVar14 = func_0x0ca00628(param_1);
      iVar13 = iVar13 + iVar14 * 2;
      iVar6 = iVar6 + iVar14 * 2;
      if ((iVar6 == 0) || (iVar13 == 0)) {
        FUN_0c130d20(6,0x2ccab6a8,0x2ccab69c,0x2cdba7b0);
        return;
      }
      iRam2013ead0 = func_0x0ca00d80(iVar6,iVar13,uRam2013eacc,0);
    }
    FUN_0c99fb40(param_1,uRam2013eacc,iRam2013ead0);
    func_0x0ca008e8(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
    func_0x0ca01028(param_1);
  }
LAB_0c9a4984:
  func_0x0ca010e8(param_1,0x1e,0);
  return;
}


