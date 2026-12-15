// FUN_0c3ac2b0 @ 0xc3ac2b0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c3ac2b0(int param_1,int param_2,int *param_3,uint param_4,int *param_5,uint param_6,int param_7
            )

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 ******ppppppuVar5;
  undefined4 extraout_r1_00;
  undefined4 uVar6;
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
  undefined4 ******ppppppuVar7;
  code *pcVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 *puStack_dc;
  undefined4 *******pppppppuStack_d8;
  undefined4 *******pppppppuStack_d4;
  undefined4 uStack_d0;
  code *pcStack_cc;
  code *pcStack_c8;
  undefined1 auStack_c0 [128];
  undefined1 *puStack_40;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  
  uVar1 = FUN_0c3a00f0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) + 0x14));
  if (param_4 == 3) {
    FUN_0c3a9ae0(3,0x2cc0ca68,0x2cc0ca54,0x137);
    return 0xffffffff;
  }
  uVar14 = param_6 + param_7;
  pcStack_cc = (code *)0xc3a9f01;
  pcStack_c8 = (code *)0xc3a99e1;
  iStack_38 = 0;
  uStack_d0 = uVar1;
  uStack_3c = uVar14;
  uStack_34 = uVar14;
  if ((int)uVar14 < 0x11) {
    puStack_40 = auStack_c0;
    func_0x0c596e18(puStack_40,0,0x80);
    uVar6 = 0;
    pcVar8 = (code *)0xc3a99e1;
    iVar2 = 0;
    if (0 < (int)uVar14) goto LAB_0c3ac340;
LAB_0c3ac35e:
    if (0 < (int)param_6) {
LAB_0c3ac364:
      uVar11 = 0;
      puVar13 = (undefined4 *)(param_2 + -4);
      do {
        puVar13 = puVar13 + 1;
        uVar15 = FUN_0c3ab490(uVar1,*puVar13,param_5,puStack_40 + uVar11 * 8);
        uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar11 = uVar11 + 1;
        if ((int)uVar15 == 0) {
          FUN_0c3a9ae0(3,0x2cc0ca94,0x2cc0ca54,0x141);
          uVar1 = 0xffffffff;
          goto LAB_0c3ac39c;
        }
      } while (param_6 != uVar11);
    }
    if ((int)param_6 < (int)uVar14) goto LAB_0c3ac3f8;
  }
  else {
    if (uVar14 < 0x10000000) {
      iVar2 = uVar14 * 8;
    }
    else {
      iVar2 = -1;
    }
    puStack_40 = (undefined1 *)FUN_0c9c1e90(iVar2);
    func_0x0c596e18(puStack_40,0,uStack_3c << 3);
    if ((pcStack_c8 != (code *)0x0) &&
       (pcVar8 = pcStack_c8, iVar2 = iStack_38, iStack_38 < (int)uStack_34)) {
LAB_0c3ac340:
      do {
        puVar12 = (undefined8 *)(puStack_40 + iVar2 * 8);
        uVar15 = (*pcVar8)(uStack_d0);
        uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
        *puVar12 = uVar15;
        iVar2 = iVar2 + 1;
        pcVar8 = pcStack_c8;
      } while (iVar2 < (int)uStack_34);
      goto LAB_0c3ac35e;
    }
    uVar6 = extraout_r1;
    if (0 < (int)param_6) goto LAB_0c3ac364;
LAB_0c3ac3f8:
    do {
      while( true ) {
        piVar9 = (int *)*param_5;
        *param_5 = (int)(piVar9 + 1);
        pppppppuStack_d8 = (undefined4 *******)*piVar9;
        if (*(char *)(pppppppuStack_d8 + -2) == '\x01') break;
LAB_0c3ac3f2:
        param_6 = param_6 + 1;
        if (uVar14 == param_6) goto LAB_0c3ac458;
      }
      ppppppuVar5 = pppppppuStack_d8[-3];
      ppppppuVar7 = ppppppuVar5;
      if (((((uint)ppppppuVar5 & 3) == 0) &&
          (ppppppuVar7 = (undefined4 ******)(uint)*(byte *)ppppppuVar5,
          (undefined4 ******)(uint)*(byte *)ppppppuVar5 == (undefined4 ******)0x9)) &&
         (ppppppuVar7 = (undefined4 ******)ppppppuVar5[2], ((uint)ppppppuVar7 & 3) == 0)) {
        ppppppuVar7 = (undefined4 ******)(uint)*(byte *)ppppppuVar7;
      }
      pppppppuStack_d4 = pppppppuStack_d8;
      if (((uint)ppppppuVar7 & 2) != 0) {
        pppppppuStack_d4 = &pppppppuStack_d8;
      }
      iVar2 = param_6 * 8;
      uVar15 = FUN_0c3aa594(uVar1,ppppppuVar5,&pppppppuStack_d4,puStack_40 + param_6 * 8);
      uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 != 0) goto LAB_0c3ac3f2;
      FUN_0c3a9ae0(3,0x2cc0cac8,0x2cc0ca54,0x152);
      param_6 = param_6 + 1;
      *(undefined8 *)(puStack_40 + iVar2) = 0x300000000;
      uVar6 = extraout_r1_00;
    } while (uVar14 != param_6);
  }
LAB_0c3ac458:
  if (param_4 < 0xfffffff5) {
    uVar16 = FUN_0c25c858(uVar1,uVar6,param_3,param_4,0,3,uVar14,puStack_40);
    uVar14 = (uint)((ulonglong)uVar16 >> 0x20);
    if (uVar14 != 6) {
LAB_0c3ac480:
      piVar9 = (int *)uVar16;
      if (0xfffffff4 < uVar14) {
        FUN_0c271450(uVar1,(int)((ulonglong)uVar16 >> 0x20),piVar9,uVar14);
        iVar2 = *piVar9;
        *piVar9 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c217620(uVar1,extraout_r1_01,piVar9,uVar14);
        }
      }
      goto LAB_0c3ac486;
    }
  }
  else {
    FUN_0c271450(uVar1,uVar6,param_3,param_4);
    *param_3 = *param_3 + 1;
    uVar15 = FUN_0c25c858(uVar1,extraout_r1_02,param_3,param_4,0,3,uVar14,puStack_40);
    uVar14 = (uint)((ulonglong)uVar15 >> 0x20);
    if (uVar14 != 6) {
      FUN_0c271450(uVar1,uVar14,param_3,param_4);
      uVar16 = CONCAT44(extraout_r1_03,(int)uVar15);
      iVar2 = *param_3;
      *param_3 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c217620(uVar1,extraout_r1_03,param_3,param_4);
        uVar16 = CONCAT44(extraout_r1_04,(int)uVar15);
      }
      goto LAB_0c3ac480;
    }
  }
  uVar17 = FUN_0c21a388(uVar1);
  uVar6 = (undefined4)(uVar17 >> 0x20);
  piVar9 = (int *)uVar17;
  iVar2 = FUN_0c21a43c(uVar1,uVar6,piVar9,uVar6);
  iVar3 = FUN_0c230ba0(uVar1,0,piVar9,uVar6,0);
  if (iVar3 == 0) {
    FUN_0c3a9ae0(3,0x2cc0cb2c,0x2cc0cb00,0xe9);
    iVar3 = extraout_r1_07;
  }
  else {
    FUN_0c3a9ae0(3,0x2cc0cb14,0x2cc0cb00,0xe6,iVar3);
    FUN_0c215034(uVar1,iVar3);
    iVar3 = extraout_r1_05;
  }
  if (iVar2 != 0) {
    uVar18 = FUN_0c23303c(uVar1,iVar3,piVar9,uVar6,0x2cbc4594);
    iVar2 = (int)(uVar18 >> 0x20);
    piVar4 = (int *)uVar18;
    iVar3 = iVar2;
    if (iVar2 != 3) {
      iVar3 = FUN_0c230ba0(uVar1,0,piVar4,iVar2,0);
      if (iVar3 == 0) {
        FUN_0c3a9ae0(3,0x2cc0cb2c,0x2cc0cb00,0xe9);
        iVar3 = extraout_r1_13;
      }
      else {
        FUN_0c3a9ae0(3,0x2cc0cb14,0x2cc0cb00,0xe6,iVar3);
        FUN_0c215034(uVar1,iVar3);
        iVar3 = extraout_r1_10;
      }
      if (0xfffffff4ffffffff < uVar18) {
        FUN_0c271450(uVar1,iVar3,piVar4,iVar2);
        iVar10 = *piVar4;
        *piVar4 = iVar10 + -1;
        iVar3 = extraout_r1_11;
        if (iVar10 + -1 < 1) {
          FUN_0c217620(uVar1,extraout_r1_11,piVar4,iVar2);
          iVar3 = extraout_r1_12;
        }
      }
    }
  }
  if (0xfffffff4ffffffff < uVar17) {
    FUN_0c271450(uVar1,iVar3,piVar9,uVar6);
    iVar2 = *piVar9;
    *piVar9 = iVar2 + -1;
    iVar3 = extraout_r1_08;
    if (iVar2 + -1 < 1) {
      FUN_0c217620(uVar1,extraout_r1_08,piVar9,uVar6);
      iVar3 = extraout_r1_09;
    }
  }
  if (0xfffffff4 < param_4) {
    FUN_0c271450(uVar1,iVar3,param_3,param_4);
    iVar2 = *param_3;
    *param_3 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c217620(uVar1,extraout_r1_06,param_3,param_4);
    }
  }
LAB_0c3ac486:
  uVar1 = 0;
LAB_0c3ac39c:
  puStack_dc = auStack_c0;
  if ((pcStack_cc != (code *)0x0) && (iVar2 = iStack_38, iStack_38 < (int)uStack_34)) {
    do {
      (*pcStack_cc)(uStack_d0,puStack_40 + iVar2 * 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uStack_34);
  }
  if ((puStack_40 != puStack_dc) && (puStack_40 != (undefined1 *)0x0)) {
    FUN_0c9c1eb8();
  }
  return uVar1;
}


