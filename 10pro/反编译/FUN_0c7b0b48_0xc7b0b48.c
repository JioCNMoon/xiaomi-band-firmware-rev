// FUN_0c7b0b48 @ 0xc7b0b48  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c7b0b48(int param_1,int param_2,int *param_3,uint param_4,int *param_5,uint param_6,int param_7
            )

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 ******ppppppuVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  undefined4 *******pppppppuVar5;
  int *piVar6;
  undefined4 ******ppppppuVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined1 *puStack_e0;
  undefined4 *******pppppppuStack_d4;
  undefined4 uStack_d0;
  code *pcStack_cc;
  code *pcStack_c8;
  undefined1 auStack_c0 [128];
  undefined1 *puStack_40;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  
  if (param_4 == 3) {
    FUN_0c7af8d0(3,0x2cc88fe0,0x2cc8c914,0x148);
    return 0xffffffff;
  }
  iVar10 = 0;
  uStack_d0 = *(undefined4 *)(param_1 + 4);
  uVar14 = param_6 + param_7;
  pcVar9 = (code *)&UNK_0c86f8c1;
  pcStack_cc = (code *)&UNK_0c86fa85;
  pcStack_c8 = (code *)&UNK_0c86f8c1;
  iStack_38 = 0;
  uStack_3c = uVar14;
  uStack_34 = uVar14;
  if ((int)uVar14 < 0x11) {
    puStack_40 = auStack_c0;
    uVar17 = func_0x0c4c8980(puStack_40,0,0x80);
    puStack_e0 = (undefined1 *)uVar17;
    uVar11 = uVar14;
LAB_0c7b0bc0:
    uVar12 = (undefined4)((ulonglong)uVar17 >> 0x20);
    puVar1 = (undefined1 *)uVar17;
    if (iVar10 < (int)uVar11) {
      do {
        uVar17 = (*pcVar9)(uStack_d0);
        uVar12 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(undefined8 *)(puVar1 + iVar10 * 8) = uVar17;
        iVar10 = iVar10 + 1;
        pcVar9 = pcStack_c8;
        puVar1 = puStack_40;
      } while (iVar10 < (int)uStack_34);
    }
    if (0 < (int)param_6) {
LAB_0c7b0bea:
      uVar11 = 0;
      puVar13 = (undefined4 *)(param_2 + -4);
      do {
        puVar1 = puStack_40;
        puVar13 = puVar13 + 1;
        uVar12 = *puVar13;
        uVar15 = *(undefined4 *)(param_1 + 4);
        iVar10 = charger_desc_init(param_5,uVar12);
        if (iVar10 == 0) {
          FUN_0c7af8d0(3,0x2cc8c84c,0x2cc8c83c,0x37);
LAB_0c7b0c50:
          FUN_0c7af8d0(3,0x2cc8c84c,0x2cc8c914,0x152);
          uVar12 = 0xffffffff;
          goto LAB_0c7b0c62;
        }
        iVar2 = FUN_0c7a79f0(uVar12,uVar15,iVar10,puVar1 + uVar11 * 8);
        if (iVar2 == 0) {
          FUN_0c7af8d0(3,0x2cc8c880,0x2cc8c83c,0x3b);
          aod_alarm_cb(iVar10);
          goto LAB_0c7b0c50;
        }
        aod_alarm_cb(iVar10);
        uVar11 = uVar11 + 1;
        uVar12 = extraout_r1;
      } while (param_6 != uVar11);
    }
    if ((int)param_6 < (int)uVar14) goto LAB_0c7b0cc0;
LAB_0c7b0cfa:
    uVar15 = *(undefined4 *)(param_1 + 4);
    if (0xfffffff4 < param_4) goto LAB_0c7b0d7e;
LAB_0c7b0d06:
    uVar16 = FUN_0c1ffcc0(uVar15,uVar12,param_3,param_4,0,3,uVar14,puStack_40);
    uVar14 = (uint)((ulonglong)uVar16 >> 0x20);
    if (uVar14 != 6) {
LAB_0c7b0d2a:
      piVar6 = (int *)uVar16;
      uVar12 = *(undefined4 *)(param_1 + 4);
      if (0xfffffff4 < uVar14) {
        FUN_0c2147f8(uVar12,(int)((ulonglong)uVar16 >> 0x20),piVar6,uVar14);
        iVar10 = *piVar6;
        *piVar6 = iVar10 + -1;
        if (iVar10 + -1 < 1) {
          FUN_0c1bad94(uVar12,extraout_r1_04,piVar6,uVar14);
        }
      }
      goto LAB_0c7b0d34;
    }
  }
  else {
    if (uVar14 < 0x10000000) {
      iVar10 = uVar14 * 8;
    }
    else {
      iVar10 = -1;
    }
    puVar1 = (undefined1 *)FUN_0c6896b4(iVar10);
    puStack_40 = puVar1;
    func_0x0c4c8980(puVar1,0,uStack_3c << 3);
    if (pcStack_c8 != (code *)0x0) {
      puStack_e0 = auStack_c0;
      uVar17 = CONCAT44(puStack_e0,puVar1);
      uVar11 = uStack_34;
      pcVar9 = pcStack_c8;
      iVar10 = iStack_38;
      goto LAB_0c7b0bc0;
    }
    puStack_e0 = auStack_c0;
    if (0 < (int)param_6) goto LAB_0c7b0bea;
LAB_0c7b0cc0:
    do {
      while( true ) {
        piVar6 = (int *)*param_5;
        *param_5 = (int)(piVar6 + 1);
        pppppppuStack_d4 = (undefined4 *******)*piVar6;
        ppppppuVar3 = pppppppuStack_d4[-1];
        ppppppuVar7 = ppppppuVar3;
        if (((((uint)ppppppuVar3 & 3) == 0) &&
            (ppppppuVar7 = (undefined4 ******)(uint)*(byte *)ppppppuVar3,
            (undefined4 ******)(uint)*(byte *)ppppppuVar3 == (undefined4 ******)0x9)) &&
           (ppppppuVar7 = (undefined4 ******)ppppppuVar3[2], ((uint)ppppppuVar7 & 3) == 0)) {
          ppppppuVar7 = (undefined4 ******)(uint)*(byte *)ppppppuVar7;
        }
        pppppppuVar5 = pppppppuStack_d4;
        if (((uint)ppppppuVar7 & 2) != 0) {
          pppppppuVar5 = &pppppppuStack_d4;
        }
        iVar10 = param_6 * 8;
        uVar17 = FUN_0c7a79f0(ppppppuVar3,*(undefined4 *)(param_1 + 4),pppppppuVar5,
                              puStack_40 + param_6 * 8);
        uVar12 = (undefined4)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 == 0) break;
        param_6 = param_6 + 1;
        if (uVar14 == param_6) goto LAB_0c7b0cfa;
      }
      FUN_0c7af8d0(3,0x2cc8c928,0x2cc8c914,0x15f);
      param_6 = param_6 + 1;
      *(undefined8 *)(puStack_40 + iVar10) = 0x300000000;
    } while (uVar14 != param_6);
    uVar15 = *(undefined4 *)(param_1 + 4);
    uVar12 = extraout_r1_00;
    if (param_4 < 0xfffffff5) goto LAB_0c7b0d06;
LAB_0c7b0d7e:
    FUN_0c2147f8(uVar15,uVar12,param_3);
    *param_3 = *param_3 + 1;
    uVar17 = FUN_0c1ffcc0(*(undefined4 *)(param_1 + 4),extraout_r1_01,param_3,param_4,0,3,uVar14,
                          puStack_40);
    uVar14 = (uint)((ulonglong)uVar17 >> 0x20);
    if (uVar14 != 6) {
      uVar12 = *(undefined4 *)(param_1 + 4);
      FUN_0c2147f8(uVar12,uVar14,param_3,param_4);
      uVar16 = CONCAT44(extraout_r1_02,(int)uVar17);
      iVar10 = *param_3;
      *param_3 = iVar10 + -1;
      if (iVar10 + -1 < 1) {
        FUN_0c1bad94(uVar12,extraout_r1_02,param_3,param_4);
        uVar16 = CONCAT44(extraout_r1_03,(int)uVar17);
      }
      goto LAB_0c7b0d2a;
    }
  }
  uVar15 = *(undefined4 *)(param_1 + 4);
  uVar18 = FUN_0c1bda60(uVar15);
  uVar12 = (undefined4)(uVar18 >> 0x20);
  piVar6 = (int *)uVar18;
  iVar10 = FUN_0c1bdb14(uVar15,uVar12,piVar6,uVar12);
  iVar2 = FUN_0c1d460c(uVar15,0,piVar6,uVar12,0);
  if (iVar2 == 0) {
    FUN_0c7af8d0(3,0x2cc8a560,0x2cc8a534,0xe5);
    iVar2 = extraout_r1_07;
  }
  else {
    FUN_0c7af8d0(3,0x2cc8a548,0x2cc8a534,0xe2,iVar2);
    FUN_0c1b8848(uVar15,iVar2);
    iVar2 = extraout_r1_05;
  }
  if (iVar10 != 0) {
    uVar19 = FUN_0c1d7028(uVar15,iVar2,piVar6,uVar12,0x2cc0a9f0);
    iVar10 = (int)(uVar19 >> 0x20);
    piVar4 = (int *)uVar19;
    iVar2 = iVar10;
    if (iVar10 != 3) {
      iVar2 = FUN_0c1d460c(uVar15,0,piVar4,iVar10,0);
      if (iVar2 == 0) {
        FUN_0c7af8d0(3,0x2cc8a560,0x2cc8a534,0xe5);
        iVar2 = extraout_r1_13;
      }
      else {
        FUN_0c7af8d0(3,0x2cc8a548,0x2cc8a534,0xe2,iVar2);
        FUN_0c1b8848(uVar15,iVar2);
        iVar2 = extraout_r1_10;
      }
      if (0xfffffff4ffffffff < uVar19) {
        FUN_0c2147f8(uVar15,iVar2,piVar4,iVar10);
        iVar8 = *piVar4;
        *piVar4 = iVar8 + -1;
        iVar2 = extraout_r1_11;
        if (iVar8 + -1 < 1) {
          FUN_0c1bad94(uVar15,extraout_r1_11,piVar4,iVar10);
          iVar2 = extraout_r1_12;
        }
      }
    }
  }
  if (0xfffffff4ffffffff < uVar18) {
    FUN_0c2147f8(uVar15,iVar2,piVar6,uVar12);
    iVar10 = *piVar6;
    *piVar6 = iVar10 + -1;
    iVar2 = extraout_r1_08;
    if (iVar10 + -1 < 1) {
      FUN_0c1bad94(uVar15,extraout_r1_08,piVar6,uVar12);
      iVar2 = extraout_r1_09;
    }
  }
  if (0xfffffff4 < param_4) {
    uVar12 = *(undefined4 *)(param_1 + 4);
    FUN_0c2147f8(uVar12,iVar2,param_3);
    iVar10 = *param_3;
    *param_3 = iVar10 + -1;
    if (iVar10 + -1 < 1) {
      FUN_0c1bad94(uVar12,extraout_r1_06,param_3,param_4);
    }
  }
LAB_0c7b0d34:
  uVar12 = 0;
LAB_0c7b0c62:
  if ((pcStack_cc != (code *)0x0) && (iVar10 = iStack_38, iStack_38 < (int)uStack_34)) {
    do {
      (*pcStack_cc)(uStack_d0,puStack_40 + iVar10 * 8);
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)uStack_34);
  }
  if ((puStack_40 != puStack_e0) && (puStack_40 != (undefined1 *)0x0)) {
    FUN_0c688868();
  }
  return uVar12;
}


