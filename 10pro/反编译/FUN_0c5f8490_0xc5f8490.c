// FUN_0c5f8490 @ 0xc5f8490  (thumb)

void FUN_0c5f8490(void)

{
  undefined *puVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int unaff_r4;
  int iVar10;
  int unaff_r5;
  int iVar11;
  undefined4 uVar12;
  char cVar13;
  int unaff_r7;
  int *unaff_r8;
  char *pcVar14;
  int iVar15;
  int unaff_r10;
  int iVar16;
  int unaff_r11;
  
  *(undefined1 *)(unaff_r10 + unaff_r5) = 0;
  iVar11 = (unaff_r4 + -1) - unaff_r5;
  iVar7 = unaff_r5 + 1 + unaff_r11;
  if (iVar11 == 0) {
    iVar16 = 1;
    iVar11 = -1;
    *(undefined1 *)((int)unaff_r8 + 0xd) = 0;
  }
  else {
    pcVar14 = (char *)(iVar7 + -1);
    *(int *)(unaff_r7 + 4) = iVar7;
    iVar15 = 0;
    do {
      pcVar14 = pcVar14 + 1;
      if ((*pcVar14 == ',') || (*pcVar14 == ' ')) {
        iVar7 = *(int *)(unaff_r7 + 4);
        iVar16 = iVar15 + 1;
        iVar10 = iVar15;
        goto LAB_0c5f84de;
      }
      iVar10 = iVar15 + 1;
      FUN_0c12a8bc((int)unaff_r8 + iVar15 + 0xd,2,0x2cb2e5bc);
      if (iVar10 == iVar11) {
        iVar7 = *(int *)(unaff_r7 + 4);
        iVar16 = iVar15 + 2;
        goto LAB_0c5f84de;
      }
      iVar15 = iVar10;
    } while (iVar10 != 0x3f);
    iVar16 = 0x40;
    iVar7 = *(int *)(unaff_r7 + 4);
LAB_0c5f84de:
    iVar11 = (iVar11 + -1) - iVar10;
    *(undefined1 *)(iVar10 + 0x201253fd) = 0;
    if (iVar11 == 0) {
      puVar4 = (undefined1 *)(unaff_r7 + 0x1c);
      puVar3 = puVar4;
      goto LAB_0c5f8532;
    }
  }
  puVar3 = (undefined1 *)(unaff_r7 + 0x1c);
  iVar15 = 0;
  pcVar14 = (char *)(iVar16 + -1 + iVar7);
  *(undefined1 **)(unaff_r7 + 4) = puVar3;
  do {
    pcVar14 = pcVar14 + 1;
    if ((*pcVar14 == ',') || (*pcVar14 == ' ')) {
      puVar4 = *(undefined1 **)(unaff_r7 + 4);
      goto LAB_0c5f8532;
    }
    iVar15 = iVar15 + 1;
    FUN_0c12a8bc(puVar3,2,0x2cb2e5bc);
    puVar3 = puVar3 + 1;
    if (iVar15 == iVar11) {
      puVar4 = *(undefined1 **)(unaff_r7 + 4);
      puVar3 = puVar4 + iVar15;
      goto LAB_0c5f8532;
    }
  } while (iVar15 != 0x11);
  puVar4 = *(undefined1 **)(unaff_r7 + 4);
  puVar3 = (undefined1 *)(unaff_r7 + 0x2d);
LAB_0c5f8532:
  *puVar3 = 0;
  iVar7 = FUN_0c5f81c8(puVar4);
  unaff_r8[0x14] = iVar7;
  unaff_r8[0x15] = iVar7 >> 0x1f;
  FUN_0c130d20(6,0x2cc00794,0x201253fd);
  if (*(char *)((int)unaff_r8 + 0xd) == '\0') {
    FUN_0c130d20(6,0x2cc00978);
    uVar5 = 0x11;
    uVar12 = 0x2cc00714;
    cVar13 = cRam201253cc;
  }
  else {
    pcVar14 = (char *)(unaff_r7 + 0x30);
    func_0x0c4c8980(pcVar14,0,0x40);
    func_0x0c4c8980(unaff_r7 + 0xd8,0,0x80);
    iVar7 = FUN_0c13083c(0x201253fd,0x2cbc8160);
    if (iVar7 != 0) {
      FUN_0c130d20(6,0x2cc007b8);
      *(undefined1 *)((int)unaff_r8 + 0x65) = 1;
    }
    uVar5 = func_0x0c4c85b0(0x201253fd);
    if (uVar5 < 0x41) {
      func_0x0c4c8db0(pcVar14,0x201253fd,uVar5 + 1);
      pcVar8 = pcVar14 + uVar5;
      if (uVar5 != 0) {
        do {
          pcVar9 = pcVar8 + -1;
          if (*pcVar8 == '/') {
            if (pcVar8 != pcVar14) {
              *pcVar8 = '\0';
              iVar7 = FUN_0c135784(pcVar14);
              if (iVar7 != 0) {
                puVar6 = (undefined4 *)FUN_0c1245bc();
                FUN_0c130d20(6,0x2cc007dc,pcVar14,*puVar6);
                FUN_0c12a8bc(unaff_r7 + 0xd8,0x80,0x2cbfae74,pcVar14);
                iVar7 = FUN_0c1105e8(pcVar14,0x1ff);
                if (iVar7 != 0) {
                  puVar6 = (undefined4 *)FUN_0c1245bc();
                  FUN_0c130d20(3,0x2cc0080c,*puVar6);
                }
              }
              goto LAB_0c5f85e0;
            }
            break;
          }
          *pcVar8 = '\0';
          pcVar8 = pcVar9;
        } while (pcVar9 != pcVar14);
      }
    }
    FUN_0c130d20(3,0x2cc0082c,pcVar14);
LAB_0c5f85e0:
    if ((char)unaff_r8[1] == '1') {
      iVar7 = FUN_0c110a98(0x201253fd,0x13,0x1b6);
      *unaff_r8 = iVar7;
      if (iVar7 < 0) {
        FUN_0c12a8bc(unaff_r7 + 0x70,0x32,0x2cc00848);
      }
      else {
        iVar11 = FUN_0c10ff2c(iVar7,unaff_r7 + 0x70);
        if (iVar11 < 0) {
          puVar6 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cc0087c,iVar7,*puVar6);
        }
        FUN_0c12a8bc(unaff_r7 + 0x70,0x32,0x2cc008b0);
      }
      uVar5 = func_0x0c4c85b0(unaff_r7 + 0x70);
      if ((cRam201253cc != '\0') &&
         (iVar7 = FUN_0c6531b4(unaff_r7 + 0x70,uVar5 & 0xffff), iVar7 != 0)) {
        FUN_0c130d20(3,0x2cc00674,uVar5);
      }
      FUN_0c135d0c(10000);
      iVar7 = *unaff_r8;
    }
    else {
      FUN_0c112444(0x201253fd);
      iVar7 = FUN_0c110a98(0x201253fd,7,0x1b6);
      *unaff_r8 = iVar7;
    }
    if (iVar7 < 0) {
      FUN_0c130d20(6,0x2cc008e4,0x201253fd,iVar7);
      FUN_0c12a8bc(unaff_r7 + 0x70,0x32,0x2cc0091c,uRam201253f0);
      if (cRam201253cc == '\0') {
        return;
      }
      uVar5 = func_0x0c4c85b0(unaff_r7 + 0x70);
      iVar7 = FUN_0c6531b4(unaff_r7 + 0x70,uVar5 & 0xffff);
      if (iVar7 == 0) {
        uVar12 = 0x2cc006f8;
      }
      else {
        FUN_0c130d20(3,0x2cc00674,uVar5);
        uVar12 = 0x2cc006f8;
      }
    }
    else if ((iRam20125460 == 0) &&
            (iRam20125460 = report_screen_on_count_power_event(41000), iRam20125460 == 0)) {
      uVar12 = 0x2cc00700;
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
        iVar7 = FUN_0c149a4c(0,unaff_r7 + 0xc,0x201253b4);
        if (iVar7 == 0) {
          uRam201253ac = 1;
          puRam201253b0 = &UNK_0c6b82f5;
        }
        else {
          FUN_0c130d20(3,0x2cc00950,iVar7);
        }
      }
      else {
        FUN_0c130d20(3,0x2cc0092c);
      }
      uVar12 = 0x2cc006fc;
    }
    cVar13 = cRam201253cc;
    uVar5 = func_0x0c4c85b0(uVar12);
  }
  if ((cVar13 != '\0') && (iVar7 = FUN_0c6531b4(uVar12,uVar5 & 0xffff), iVar7 != 0)) {
    FUN_0c130d20(3,0x2cc00674,uVar5);
  }
  return;
}


