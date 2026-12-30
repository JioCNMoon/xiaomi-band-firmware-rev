// FUN_0c547b30 @ 0xc547b30  (thumb)

void FUN_0c547b30(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int in_r3;
  undefined4 *puVar14;
  undefined4 uVar15;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar16;
  
  do {
    iVar8 = *(int *)(in_r3 + unaff_r6 + 8);
    if (iVar8 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    }
    else {
      FUN_0c130ab8(*unaff_r9 + unaff_r7[2],iVar8,0x20);
    }
    iVar8 = *(int *)(*(int *)(unaff_r11 + 0x50) + unaff_r6 + 0xc);
    if (iVar8 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    }
    else {
      FUN_0c130ab8(*unaff_r9 + unaff_r10 + 0x260,iVar8,0x400);
    }
    unaff_r7[5] = unaff_r7[3];
LAB_0c547232:
    do {
      iVar8 = unaff_r10;
      unaff_r5 = unaff_r5 + 1;
      if ((unaff_r8 <= unaff_r5) || (unaff_r10 = iVar8 + 0x660, unaff_r5 == 4)) {
        iVar8 = unaff_r7[5];
LAB_0c547242:
        if (iVar8 != 0) {
          if (*unaff_r9 == 0) {
            FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd35674);
          }
          else {
            FUN_0c542fa8(0x2cbcf5bc,*unaff_r9 + 10,0x1982);
            FUN_0c130d20(6,0x2cbce47c,0x2cbd229c,0x2cd35674);
          }
          FUN_0c5427b0();
        }
        uRam20119e80 = *(undefined2 *)(unaff_r11 + 0x20);
        FUN_0c130d20(6,0x2cbd0e60,0x2cbd229c,0x2cd35558);
        uRam20119e84 = *(undefined2 *)(unaff_r11 + 0x28);
        uRam20119e86 = *(undefined2 *)(unaff_r11 + 0x30);
        uRam20119e88 = *(undefined2 *)(unaff_r11 + 0x38);
        uRam20119e8a = FUN_0c12bcd8(*(undefined4 *)(unaff_r11 + 0x34));
        uRam20119e8c = *(undefined2 *)(unaff_r11 + 0x40);
        uRam20119e8e = *(undefined2 *)(unaff_r11 + 0x48);
        if (*(int *)(unaff_r11 + 0x44) == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
        }
        else {
          FUN_0c130ab8(0x20119e94,*(int *)(unaff_r11 + 0x44),0x11);
        }
        if (*(char *)(unaff_r11 + 0x54) != '\0') {
          uRam20119e90 = *(undefined4 *)(unaff_r11 + 0x58);
        }
        if (*(short *)(unaff_r11 + 0x4c) != 0) {
          if (**(int **)(unaff_r11 + 0x50) == 0) {
            FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
          }
          else {
            FUN_0c130ab8(0x20119eb4,**(int **)(unaff_r11 + 0x50),0x11);
          }
          iVar8 = *(int *)(*(int *)(unaff_r11 + 0x50) + 4);
          if (iVar8 == 0) {
            FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
          }
          else {
            FUN_0c130ab8(0x20119ed4,iVar8,0x11);
          }
        }
        FUN_0c130d20(6,0x2cbd0e7c,0x2cbd229c,0x2cd35558);
        FUN_0c545070(0);
        uVar16 = FUN_0c131664(0);
        *(undefined8 *)(unaff_r7 + 6) = uVar16;
        puVar4 = (undefined4 *)FUN_0c134990(unaff_r7 + 6);
        FUN_0c130d20(6,0x2cbd0e9c,0x2cbd229c,0x2cd35558);
        puVar1 = puRam20119f04;
        if (puRam20119f04 != (undefined4 *)0x0) {
          puVar13 = puVar4;
          puVar2 = puRam20119f04;
          do {
            puVar14 = puVar2;
            puVar12 = puVar13;
            uVar15 = puVar12[1];
            uVar5 = puVar12[2];
            uVar9 = puVar12[3];
            puVar13 = puVar12 + 4;
            *puVar14 = *puVar12;
            puVar14[1] = uVar15;
            puVar14[2] = uVar5;
            puVar14[3] = uVar9;
            puVar2 = puVar14 + 4;
          } while (puVar13 != puVar4 + 8);
          uVar9 = puVar12[5];
          uVar5 = puVar12[6];
          puVar14[4] = *puVar13;
          puVar14[5] = uVar9;
          puVar14[6] = uVar5;
          FUN_0c542fa8(0x2cbcf5c8,puVar1,0x2c);
          FUN_0c130d20(6,0x2cbd0ed0,0x2cbd229c,0x2cd35540);
        }
        return;
      }
      unaff_r6 = unaff_r5 * 0x14;
      if (*(int *)(*(int *)(unaff_r11 + 0x50) + unaff_r5 * 0x14 + 0x10) == 0) {
        iVar8 = unaff_r7[5];
        FUN_0c130d20(6,0x2cbd0e1c,0x2cbd229c,0x2cd355dc);
        goto LAB_0c547242;
      }
      FUN_0c130d20(6,0x2cbd0e38,0x2cbd229c,0x2cd355dc);
      iVar11 = *(int *)(unaff_r11 + 0x50);
      pcVar7 = *(char **)(iVar11 + unaff_r6 + 0x10);
      if (pcVar7 == (char *)0x0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804);
        iVar11 = *(int *)(unaff_r11 + 0x50);
        iVar6 = *unaff_r9;
        if (*(int *)(iVar11 + unaff_r6 + 0x10) != 0) goto LAB_0c547a90;
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804);
        iVar11 = *(int *)(unaff_r11 + 0x50);
      }
      else {
        if (*pcVar7 == '\0') goto LAB_0c547232;
        iVar6 = *unaff_r9;
LAB_0c547a90:
        unaff_r7[4] = iVar11;
        iVar6 = func_0x0c4c9518(iVar6 + unaff_r10);
        iVar11 = unaff_r7[4];
        if (iVar6 == 0) goto LAB_0c547232;
      }
      iVar6 = *(int *)(iVar11 + unaff_r6 + 8);
      iVar10 = *unaff_r9;
      unaff_r7[2] = iVar8 + 0x8a0;
      unaff_r7[4] = iVar10 + iVar8 + 0x8a0;
      if (iVar6 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35570);
        iVar11 = *(int *)(unaff_r11 + 0x50);
        break;
      }
      *unaff_r7 = iVar11;
      unaff_r7[1] = iVar6;
      bVar3 = func_0x0c4c85b0(iVar6);
      if (0x1e < bVar3) {
        bVar3 = 0x1f;
      }
      iVar6 = FUN_0c130c48(unaff_r7[4],unaff_r7[1],bVar3);
      iVar11 = *unaff_r7;
    } while (iVar6 == 0);
    iVar11 = *(int *)(iVar11 + unaff_r6 + 0x10);
    if (iVar11 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    }
    else {
      FUN_0c130ab8(*unaff_r9 + unaff_r10,iVar11,0x200);
    }
    iVar11 = *(int *)(*(int *)(unaff_r11 + 0x50) + unaff_r5 * 0x14);
    if (iVar11 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    }
    else {
      FUN_0c130ab8(*unaff_r9 + iVar8 + 0x860,iVar11,0x20);
    }
    iVar11 = *(int *)(*(int *)(unaff_r11 + 0x50) + unaff_r6 + 4);
    if (iVar11 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    }
    else {
      FUN_0c130ab8(*unaff_r9 + iVar8 + 0x880,iVar11,0x20);
    }
    in_r3 = *(int *)(unaff_r11 + 0x50);
  } while( true );
}


