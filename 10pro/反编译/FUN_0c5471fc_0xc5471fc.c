// FUN_0c5471fc @ 0xc5471fc  (thumb)

void FUN_0c5471fc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int unaff_r4;
  undefined4 *puVar13;
  int unaff_r5;
  undefined4 uVar14;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar15;
  uint uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  
  do {
    uStack00000010 = *(undefined4 *)(param_4 + 0xc);
    uStack0000000c = *(undefined4 *)(param_4 + 4);
    uStack00000008 = *(undefined4 *)(param_4 + 8);
    uStack00000004 = *(undefined4 *)(param_3 + unaff_r4 * 4);
    uStack00000000 = unaff_r5;
    FUN_0c130d20(6,0x2cbd0e38,0x2cbd229c,0x2cd355dc);
    iVar10 = *(int *)(unaff_r11 + 0x50);
    pcVar7 = *(char **)(iVar10 + unaff_r6 + 0x10);
    if (pcVar7 == (char *)0x0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804);
      iVar10 = *(int *)(unaff_r11 + 0x50);
      iVar6 = *unaff_r9;
      if (*(int *)(iVar10 + unaff_r6 + 0x10) != 0) goto LAB_0c547a90;
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804);
      iVar10 = *(int *)(unaff_r11 + 0x50);
LAB_0c547a9e:
      iVar6 = *(int *)(iVar10 + unaff_r6 + 8);
      iVar9 = *unaff_r9;
      unaff_r7[2] = unaff_r10 + 0x240;
      unaff_r7[4] = iVar9 + unaff_r10 + 0x240;
      if (iVar6 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35570);
        iVar10 = *(int *)(unaff_r11 + 0x50);
      }
      else {
        *unaff_r7 = iVar10;
        unaff_r7[1] = iVar6;
        bVar3 = func_0x0c4c85b0(iVar6);
        if (0x1e < bVar3) {
          bVar3 = 0x1f;
        }
        iVar6 = FUN_0c130c48(unaff_r7[4],unaff_r7[1],bVar3);
        iVar10 = *unaff_r7;
        if (iVar6 == 0) goto LAB_0c547232;
      }
      iVar10 = *(int *)(iVar10 + unaff_r6 + 0x10);
      if (iVar10 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
      }
      else {
        FUN_0c130ab8(*unaff_r9 + unaff_r10,iVar10,0x200);
      }
      iVar10 = *(int *)(*(int *)(unaff_r11 + 0x50) + unaff_r4 * 4);
      if (iVar10 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
      }
      else {
        FUN_0c130ab8(*unaff_r9 + unaff_r10 + 0x200,iVar10,0x20);
      }
      iVar10 = *(int *)(*(int *)(unaff_r11 + 0x50) + unaff_r6 + 4);
      if (iVar10 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
      }
      else {
        FUN_0c130ab8(*unaff_r9 + unaff_r10 + 0x220,iVar10,0x20);
      }
      iVar10 = *(int *)(*(int *)(unaff_r11 + 0x50) + unaff_r6 + 8);
      if (iVar10 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
      }
      else {
        FUN_0c130ab8(*unaff_r9 + unaff_r7[2],iVar10,0x20);
      }
      iVar10 = *(int *)(*(int *)(unaff_r11 + 0x50) + unaff_r6 + 0xc);
      if (iVar10 == 0) {
        FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
      }
      else {
        FUN_0c130ab8(*unaff_r9 + unaff_r10 + 0x260,iVar10,0x400);
      }
      unaff_r7[5] = unaff_r7[3];
    }
    else if (*pcVar7 != '\0') {
      iVar6 = *unaff_r9;
LAB_0c547a90:
      unaff_r7[4] = iVar10;
      iVar6 = func_0x0c4c9518(iVar6 + unaff_r10);
      iVar10 = unaff_r7[4];
      if (iVar6 != 0) goto LAB_0c547a9e;
    }
LAB_0c547232:
    unaff_r5 = unaff_r5 + 1;
    if ((unaff_r8 <= unaff_r5) || (unaff_r10 = unaff_r10 + 0x660, unaff_r5 == 4)) {
      iVar10 = unaff_r7[5];
      goto LAB_0c547242;
    }
    param_3 = *(int *)(unaff_r11 + 0x50);
    unaff_r4 = unaff_r5 * 5;
    param_4 = param_3 + unaff_r5 * 0x14;
    unaff_r6 = unaff_r5 * 0x14;
    if (*(int *)(param_4 + 0x10) == 0) {
      iVar10 = unaff_r7[5];
      FUN_0c130d20(6,0x2cbd0e1c,0x2cbd229c,0x2cd355dc);
LAB_0c547242:
      if (iVar10 != 0) {
        if (*unaff_r9 == 0) {
          FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd35674);
        }
        else {
          uStack00000000 = FUN_0c542fa8(0x2cbcf5bc,*unaff_r9 + 10,0x1982);
          FUN_0c130d20(6,0x2cbce47c,0x2cbd229c,0x2cd35674);
        }
        FUN_0c5427b0();
      }
      uRam20119e80 = *(ushort *)(unaff_r11 + 0x20);
      uStack00000000 = (uint)uRam20119e80;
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
        iVar10 = *(int *)(*(int *)(unaff_r11 + 0x50) + 4);
        if (iVar10 == 0) {
          FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
        }
        else {
          FUN_0c130ab8(0x20119ed4,iVar10,0x11);
        }
      }
      FUN_0c130d20(6,0x2cbd0e7c,0x2cbd229c,0x2cd35558);
      FUN_0c545070(0);
      uVar15 = FUN_0c131664(0);
      *(undefined8 *)(unaff_r7 + 6) = uVar15;
      puVar4 = (undefined4 *)FUN_0c134990(unaff_r7 + 6);
      uStack00000010 = puVar4[1];
      uStack0000000c = puVar4[2];
      uStack00000008 = puVar4[3];
      uStack00000004 = puVar4[4];
      uStack00000000 = puVar4[5];
      FUN_0c130d20(6,0x2cbd0e9c,0x2cbd229c,0x2cd35558);
      puVar1 = puRam20119f04;
      if (puRam20119f04 != (undefined4 *)0x0) {
        puVar12 = puVar4;
        puVar2 = puRam20119f04;
        do {
          puVar13 = puVar2;
          puVar11 = puVar12;
          uVar14 = puVar11[1];
          uVar5 = puVar11[2];
          uVar8 = puVar11[3];
          puVar12 = puVar11 + 4;
          *puVar13 = *puVar11;
          puVar13[1] = uVar14;
          puVar13[2] = uVar5;
          puVar13[3] = uVar8;
          puVar2 = puVar13 + 4;
        } while (puVar12 != puVar4 + 8);
        uVar8 = puVar11[5];
        uVar5 = puVar11[6];
        puVar13[4] = *puVar12;
        puVar13[5] = uVar8;
        puVar13[6] = uVar5;
        uStack00000000 = FUN_0c542fa8(0x2cbcf5c8,puVar1,0x2c);
        FUN_0c130d20(6,0x2cbd0ed0,0x2cbd229c,0x2cd35540);
      }
      return;
    }
  } while( true );
}


