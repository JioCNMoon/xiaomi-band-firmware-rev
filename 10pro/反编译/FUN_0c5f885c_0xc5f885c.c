// FUN_0c5f885c @ 0xc5f885c  (thumb)

void FUN_0c5f885c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int unaff_r4;
  int iVar10;
  undefined4 uVar11;
  int unaff_r5;
  char cVar12;
  int unaff_r7;
  int *unaff_r8;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int unaff_r10;
  int unaff_r11;
  
  *(undefined1 *)(unaff_r10 + unaff_r5) = 0;
  iVar10 = (unaff_r4 + -1) - unaff_r5;
  param_3 = param_3 + unaff_r11;
  if (iVar10 == 0) {
    iVar15 = 1;
    iVar10 = -1;
    *(undefined1 *)((int)unaff_r8 + 0xd) = 0;
  }
  else {
    pcVar13 = (char *)(param_3 + -1);
    *(int *)(unaff_r7 + 4) = param_3;
    iVar14 = 0;
    do {
      pcVar13 = pcVar13 + 1;
      if ((*pcVar13 == ',') || (*pcVar13 == ' ')) {
        param_3 = *(int *)(unaff_r7 + 4);
        iVar15 = iVar14 + 1;
        iVar9 = iVar14;
        goto LAB_0c5f84de;
      }
      iVar9 = iVar14 + 1;
      FUN_0c12a8bc((int)unaff_r8 + iVar14 + 0xd,2,0x2cb2e5bc);
      if (iVar9 == iVar10) {
        param_3 = *(int *)(unaff_r7 + 4);
        iVar15 = iVar14 + 2;
        goto LAB_0c5f84de;
      }
      iVar14 = iVar9;
    } while (iVar9 != 0x3f);
    iVar15 = 0x40;
    param_3 = *(int *)(unaff_r7 + 4);
LAB_0c5f84de:
    iVar10 = (iVar10 + -1) - iVar9;
    *(undefined1 *)(iVar9 + 0x201253fd) = 0;
    if (iVar10 == 0) {
      puVar4 = (undefined1 *)(unaff_r7 + 0x1c);
      puVar3 = puVar4;
      goto LAB_0c5f8532;
    }
  }
  puVar3 = (undefined1 *)(unaff_r7 + 0x1c);
  iVar14 = 0;
  pcVar13 = (char *)(iVar15 + -1 + param_3);
  *(undefined1 **)(unaff_r7 + 4) = puVar3;
  do {
    pcVar13 = pcVar13 + 1;
    if ((*pcVar13 == ',') || (*pcVar13 == ' ')) {
      puVar4 = *(undefined1 **)(unaff_r7 + 4);
      goto LAB_0c5f8532;
    }
    iVar14 = iVar14 + 1;
    FUN_0c12a8bc(puVar3,2,0x2cb2e5bc);
    puVar3 = puVar3 + 1;
    if (iVar14 == iVar10) {
      puVar4 = *(undefined1 **)(unaff_r7 + 4);
      puVar3 = puVar4 + iVar14;
      goto LAB_0c5f8532;
    }
  } while (iVar14 != 0x11);
  puVar4 = *(undefined1 **)(unaff_r7 + 4);
  puVar3 = (undefined1 *)(unaff_r7 + 0x2d);
LAB_0c5f8532:
  *puVar3 = 0;
  iVar10 = FUN_0c5f81c8(puVar4);
  unaff_r8[0x14] = iVar10;
  unaff_r8[0x15] = iVar10 >> 0x1f;
  FUN_0c130d20(6,0x2cc00794,0x201253fd);
  if (*(char *)((int)unaff_r8 + 0xd) == '\0') {
    FUN_0c130d20(6,0x2cc00978);
    uVar5 = 0x11;
    uVar11 = 0x2cc00714;
    cVar12 = cRam201253cc;
  }
  else {
    pcVar13 = (char *)(unaff_r7 + 0x30);
    func_0x0c4c8980(pcVar13,0,0x40);
    func_0x0c4c8980(unaff_r7 + 0xd8,0,0x80);
    iVar10 = FUN_0c13083c(0x201253fd,0x2cbc8160);
    if (iVar10 != 0) {
      FUN_0c130d20(6,0x2cc007b8);
      *(undefined1 *)((int)unaff_r8 + 0x65) = 1;
    }
    uVar5 = func_0x0c4c85b0(0x201253fd);
    if (uVar5 < 0x41) {
      func_0x0c4c8db0(pcVar13,0x201253fd,uVar5 + 1);
      pcVar7 = pcVar13 + uVar5;
      if (uVar5 != 0) {
        do {
          pcVar8 = pcVar7 + -1;
          if (*pcVar7 == '/') {
            if (pcVar7 != pcVar13) {
              *pcVar7 = '\0';
              iVar10 = FUN_0c135784(pcVar13);
              if (iVar10 != 0) {
                puVar6 = (undefined4 *)FUN_0c1245bc();
                FUN_0c130d20(6,0x2cc007dc,pcVar13,*puVar6);
                FUN_0c12a8bc(unaff_r7 + 0xd8,0x80,0x2cbfae74,pcVar13);
                iVar10 = FUN_0c1105e8(pcVar13,0x1ff);
                if (iVar10 != 0) {
                  puVar6 = (undefined4 *)FUN_0c1245bc();
                  FUN_0c130d20(3,0x2cc0080c,*puVar6);
                }
              }
              goto LAB_0c5f85e0;
            }
            break;
          }
          *pcVar7 = '\0';
          pcVar7 = pcVar8;
        } while (pcVar8 != pcVar13);
      }
    }
    FUN_0c130d20(3,0x2cc0082c,pcVar13);
LAB_0c5f85e0:
    if ((char)unaff_r8[1] == '1') {
      iVar10 = FUN_0c110a98(0x201253fd,0x13,0x1b6);
      *unaff_r8 = iVar10;
      if (iVar10 < 0) {
        FUN_0c12a8bc(unaff_r7 + 0x70,0x32,0x2cc00848);
      }
      else {
        iVar15 = FUN_0c10ff2c(iVar10,unaff_r7 + 0x70);
        if (iVar15 < 0) {
          puVar6 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cc0087c,iVar10,*puVar6);
        }
        FUN_0c12a8bc(unaff_r7 + 0x70,0x32,0x2cc008b0);
      }
      uVar5 = func_0x0c4c85b0(unaff_r7 + 0x70);
      if ((cRam201253cc != '\0') &&
         (iVar10 = FUN_0c6531b4(unaff_r7 + 0x70,uVar5 & 0xffff), iVar10 != 0)) {
        FUN_0c130d20(3,0x2cc00674,uVar5);
      }
      FUN_0c135d0c(10000);
      iVar10 = *unaff_r8;
    }
    else {
      FUN_0c112444(0x201253fd);
      iVar10 = FUN_0c110a98(0x201253fd,7,0x1b6);
      *unaff_r8 = iVar10;
    }
    if (iVar10 < 0) {
      FUN_0c130d20(6,0x2cc008e4,0x201253fd,iVar10);
      FUN_0c12a8bc(unaff_r7 + 0x70,0x32,0x2cc0091c,uRam201253f0);
      if (cRam201253cc == '\0') {
        return;
      }
      uVar5 = func_0x0c4c85b0(unaff_r7 + 0x70);
      iVar10 = FUN_0c6531b4(unaff_r7 + 0x70,uVar5 & 0xffff);
      if (iVar10 == 0) {
        uVar11 = 0x2cc006f8;
      }
      else {
        FUN_0c130d20(3,0x2cc00674,uVar5);
        uVar11 = 0x2cc006f8;
      }
    }
    else if ((iRam20125460 == 0) &&
            (iRam20125460 = report_screen_on_count_power_event(41000), iRam20125460 == 0)) {
      uVar11 = 0x2cc00700;
    }
    else {
      pcVar2 = pcRam201253c8;
      *(undefined1 *)(unaff_r8 + 0x16) = 1;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined1 *)((int)unaff_r8 + 0x65),(char)unaff_r8[0x19],0);
      }
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      puVar1 = puRam201253b0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      if (puVar1 == (undefined *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x10) = 0x201253b4;
        *(undefined2 *)(unaff_r7 + 0xc) = 0xe01;
        FUN_0c12a5a8(0xe,&UNK_0c6b8159);
        iVar10 = FUN_0c149a4c(0,unaff_r7 + 0xc,0x201253b4);
        if (iVar10 == 0) {
          uRam201253ac = 1;
          puRam201253b0 = &UNK_0c6b82f5;
        }
        else {
          FUN_0c130d20(3,0x2cc00950,iVar10);
        }
      }
      else {
        FUN_0c130d20(3,0x2cc0092c);
      }
      uVar11 = 0x2cc006fc;
    }
    cVar12 = cRam201253cc;
    uVar5 = func_0x0c4c85b0(uVar11);
  }
  if ((cVar12 != '\0') && (iVar10 = FUN_0c6531b4(uVar11,uVar5 & 0xffff), iVar10 != 0)) {
    FUN_0c130d20(3,0x2cc00674,uVar5);
  }
  return;
}


