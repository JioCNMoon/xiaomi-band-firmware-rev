// FUN_0c40e198 @ 0xc40e198  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c40e198(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  uint uVar13;
  char *pcVar14;
  undefined2 *puVar15;
  uint uVar16;
  short *psVar17;
  uint uVar18;
  short sVar19;
  undefined1 uVar20;
  uint uStack_c4;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_88;
  undefined4 uStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  
  uVar13 = *(uint *)(param_1 + 4);
  if (uVar13 == 0xd24) {
LAB_0c40e64e:
    bVar1 = true;
    uVar13 = (uint)(byte)(cRam200ceda0 + 2);
    goto joined_r0x0c40e668;
  }
  if (uVar13 < 0xd25) {
    if (3 < uVar13 - 0xc22) {
      return;
    }
    switch(uVar13) {
    case 0xc23:
      bVar1 = false;
      uVar13 = 0;
      goto code_r0x0c40e66c;
    case 0xc24:
      bVar1 = false;
      uVar13 = 2;
      break;
    case 0xc25:
      bVar1 = false;
      uVar13 = 3;
      break;
    default:
      uVar16 = 1;
      uVar13 = 1;
      uVar18 = 2;
      bVar1 = false;
      uStack_c4 = 1;
      goto LAB_0c40e1f8;
    }
joined_r0x0c40e668:
    if (cRam200ced98 != cRam200ceda0) {
      func_0x0c4c8a30(param_2);
      cRam200ced98 = cRam200ceda0;
      FUN_0c40e198(param_1,param_2,param_3);
      return;
    }
code_r0x0c40e66c:
    iVar3 = func_0x0c4c81d8(param_2);
    if (iVar3 == 0) {
      uVar16 = uVar13;
      uStack_c4 = uVar13;
      if (uVar13 == 3) {
        uVar18 = 3;
      }
      else {
        uVar18 = uVar13 + 1 & 0xff;
      }
      goto LAB_0c40e214;
    }
LAB_0c40e780:
    iStack_b8 = func_0x0c4c86e0(param_2,0);
    iVar3 = func_0x0c4c86e0(param_2,1);
    iVar4 = func_0x0c4c86e0(param_2,2);
    func_0x0c4c86e0(param_2,3);
    uStack_b4 = func_0x0c4c86e0(param_2,4);
    iStack_bc = func_0x0c4c86e0(param_2,5);
    if (uVar13 != 3) goto LAB_0c40e7c2;
LAB_0c40e5f6:
    *(uint *)(param_2 + 0x18) = uVar13;
    if (iStack_b8 == 0) {
      iVar6 = codePointAt();
      if (iVar3 != 0) goto LAB_0c40e7f6;
      if (iVar4 == 0) goto LAB_0c40e636;
LAB_0c40e9a4:
      uVar5 = FUN_0c125c54(0x2cb8c21c,0x2cb8c204,uRam200ceee0);
      func_0x0c4c9490(iVar4,uVar5);
      if (iVar3 != 0) goto LAB_0c40e854;
LAB_0c40e636:
      uVar5 = POSITIVE_INFINITY();
      uVar5 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar5);
      uVar7 = POSITIVE_INFINITY();
      goto LAB_0c40e896;
    }
    uVar5 = FUN_0c125c38(0x2cb8ca34);
    func_0x0c4c9490(iStack_b8,uVar5);
    iVar6 = codePointAt();
    if (iVar3 == 0) {
      if (iVar4 != 0) {
        uVar5 = FUN_0c125c54(0x2cb8c21c,0x2cb8c204,uRam200ceee0);
        func_0x0c4c9490(iVar4,uVar5);
      }
      goto LAB_0c40e636;
    }
LAB_0c40e7f6:
    uVar16 = *(uint *)(iVar3 + 0x18);
    uVar18 = (&uRam200ceda8)[uVar13 * 0x1a];
    *(uint *)(iVar3 + 0x18) = uVar18;
    if (uVar18 == 0) {
      if (uVar16 != 0) {
        func_0x0c4c9490(iVar3,0x2cbc09d8);
      }
LAB_0c40e816:
      func_0x0c4c8420(iVar3,0x200007d1);
      func_0x0c4c7ab8(iVar3);
      goto LAB_0c40e824;
    }
    if (uVar16 != uVar18) {
      uVar16 = 99999;
      if (uVar18 < 100000) {
        uVar16 = uVar18;
      }
      func_0x0c4c8d60(iVar3,0x2cb75ab0,uVar16);
    }
    if ((iVar6 != 0) || (uVar18 < 10000)) goto LAB_0c40e816;
    func_0x0c4c9318(iVar3,0xaa,0);
    func_0x0c4c8bf8(iVar3,3);
    func_0x0c4c7ab8(iVar3);
    if (iVar4 != 0) {
      if (uVar13 != 0) {
        if (uVar13 == 1) {
          uVar5 = FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
          func_0x0c4c9490(iVar4,uVar5);
          goto LAB_0c40e854;
        }
        goto LAB_0c40e838;
      }
      uVar5 = FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
      func_0x0c4c9490(iVar4,uVar5);
      goto LAB_0c40e854;
    }
    if (uVar13 != 1) goto LAB_0c40e874;
LAB_0c40ee26:
    uVar5 = FUN_0c125c38(0x2cb47aa8);
    uVar7 = MIN_VALUE();
    func_0x0c4c8d60(uStack_b4,0x2cb8cd9c,uVar5,uVar7);
  }
  else {
    if (uVar13 == 0x130007) {
      uVar16 = 1;
      uVar18 = 2;
      bVar1 = true;
      uVar13 = 1;
      uStack_c4 = 1;
    }
    else {
      if (uVar13 == 0x13000e) goto LAB_0c40e64e;
      if (uVar13 != 0x130004) {
        return;
      }
      uVar16 = 0;
      uVar18 = 1;
      uVar13 = 0;
      bVar1 = true;
      uStack_c4 = 0;
    }
LAB_0c40e1f8:
    iVar3 = func_0x0c4c81d8(param_2);
    if (iVar3 != 0) goto LAB_0c40e780;
LAB_0c40e214:
    cRam2010da97 = '\0';
    cRam2010da96 = '\0';
    cRam2010da95 = '\0';
    cRam2010da94 = '\0';
    *(uint *)(param_2 + 0x18) = uVar18;
    func_0x0c4c83f0(param_2,&UNK_0c4cc829,4,param_1);
    iStack_b8 = func_0x0c4c8f30(param_2);
    iVar3 = func_0x0c4c8f30(param_2);
    iVar4 = func_0x0c4c8f30(param_2);
    uVar5 = func_0x0c4c8d58(param_2,0);
    uStack_b4 = func_0x0c4c8f30(param_2);
    iStack_bc = func_0x0c4c81e0(param_2,0);
    chartDataSetsParse();
    func_0x0c4c83f8(iStack_bc,0);
    func_0x0c4c8420(iStack_bc,0x11d);
    func_0x0c4c8960(iStack_bc,0x4000);
    iVar6 = FUN_0c98a9e0(iStack_bc);
    uVar7 = FUN_0c988400(0x15);
    FUN_0c98ae24(iVar6,uVar7);
    func_0x0c4c8960(iVar6,0x4000);
    func_0x0c4c8628(iVar6,0x11d,0x50);
    func_0x0c4c9188(iVar6,2,0);
    *(undefined4 *)(iVar6 + 0x18) = (&uRam200ceda8)[uStack_c4 * 0x1a];
    func_0x0c4c83f0(iVar6,&UNK_0c4cd399,0x1d,uVar16);
    func_0x0c4c8960(iVar6,0x80000);
    func_0x0c4c8500(iVar6,7,0x80000);
    func_0x0c4c83f8(iVar6,0);
    func_0x0c4c8ff0(iVar6,4,0);
    func_0x0c4c8ff0(iVar6,0,0x50000);
    func_0x0c4c8770(iVar6,0);
    func_0x0c4c89c0(iVar6,0);
    func_0x0c4c7c60(iVar6,0);
    func_0x0c4c80a0(iVar6,0);
    func_0x0c4c93c0(iVar6,0);
    func_0x0c4c93c0(iVar6,0xe,0x70000);
    func_0x0c4c93c0(iVar6,4,0x70000);
    if (uVar13 == 2) {
      FUN_0c98aad8(iVar6,0x18);
      func_0x0c4c8500(iVar6,4,0x80000);
      func_0x0c4c8ff0(iVar6,7,0);
      FUN_0c98a9fc(iVar6,2);
      FUN_0c98ad0c(iVar6,0);
      FUN_0c98abcc(iVar6,2,0,0x17);
      uVar7 = FUN_0c40d434(2);
      FUN_0c98abcc(iVar6,0,0,uVar7);
      uVar7 = FUN_0c40d434(2);
      FUN_0c98abcc(iVar6,1,0,uVar7);
      if (!bVar1) {
        func_0x0c4c83f8(iVar6,0x33,0x80000);
        func_0x0c4c8cb8(iVar6,0x36cf6e,0x80000);
        FUN_0c98e00c(iVar6,0x36cf6e,1);
        goto LAB_0c40ebae;
      }
      func_0x0c4c83f8(iVar6,0x19,0x80000);
      uVar20 = 0x27;
      func_0x0c4c8cb8(iVar6,0x27e26f,0x80000);
      FUN_0c98e00c(iVar6,0x27e26f,1);
      uVar7 = func_0x0c4c81e0(iStack_bc,0);
      chartDataSetsParse();
      func_0x0c4c83f8(uVar7,0);
      func_0x0c4c8628(uVar7,0x11d,0x1d);
      func_0x0c4c9188(uVar7,2,0,0x54);
      func_0x0c4c8960(uVar7,0x4000);
      uVar8 = func_0x0c4c8f30(uVar7);
      FUN_0c3ff898(uVar8,0x2010cec8,0xff,0);
      uStack_60 = CONCAT13(uStack_60._3_1_,0x270000);
      uStack_60 = CONCAT22(uStack_60._2_2_,0x633f);
      func_0x0c4c8a70(uVar8,uStack_60,0);
      func_0x0c4c8830(uVar8,1,0);
      func_0x0c4c8d60(uVar8,0x2cb8c080);
      func_0x0c4c9188(uVar8,7,0);
      uVar7 = func_0x0c4c8f30(uVar7);
      FUN_0c3ff898(uVar7,0x2010cec8,0xff,0);
      uVar12 = 99;
      uVar11 = 0x3f;
LAB_0c40e4a4:
      uStack_64._0_3_ = CONCAT12(uVar20,CONCAT11(uVar12,uVar11));
      func_0x0c4c8a70(uVar7,uStack_64,0);
      func_0x0c4c8830(uVar7,3,0);
      func_0x0c4c8d60(uVar7,0x2cb8c088);
      func_0x0c4c9160(uVar7,0);
      func_0x0c4c9188(uVar7,8,0);
      iVar6 = *(int *)(param_1 + 4);
      if (iVar6 == 0x130004) {
        func_0x0c4c8cb8(param_2,0x35170d,0);
        func_0x0c4c8a50(param_2,0x20130c,0);
        func_0x0c4c9430(param_2,1,0);
        func_0x0c4c83f8(param_2,0xff,0);
        func_0x0c4c8770(param_2,0);
        func_0x0c4c8a70(iStack_b8,0xca653d,0);
      }
      else if (iVar6 == 0x130007) {
        func_0x0c4c8cb8(param_2,0x3b2d0f,0);
        func_0x0c4c8a50(param_2,0x231f11,0);
        func_0x0c4c9430(param_2,1,0);
        func_0x0c4c83f8(param_2,0xff,0);
        func_0x0c4c8770(param_2,0);
        func_0x0c4c8a70(iStack_b8,0xc89b2c,0);
      }
      else if (iVar6 == 0x13000e) {
        if (uVar13 == 2) {
          func_0x0c4c8cb8(param_2,0x113820,0);
          uStack_88 = CONCAT13(uStack_88._3_1_,0x110000);
          uStack_88 = CONCAT22(uStack_88._2_2_,0x2418);
          func_0x0c4c8a50(param_2,uStack_88,0);
          func_0x0c4c9430(param_2,1,0);
          func_0x0c4c83f8(param_2,0xff,0);
          func_0x0c4c8770(param_2,0);
          func_0x0c4c8a70(iStack_b8,0x3ca364,0);
        }
        else if (uVar13 == 3) {
          func_0x0c4c8cb8(param_2,0xc2e3d,0);
          func_0x0c4c8a50(param_2,0x121f25,0);
          func_0x0c4c9430(param_2,1,0);
          func_0x0c4c83f8(param_2,0xff,0);
          func_0x0c4c8770(param_2,0);
          func_0x0c4c8a70(iStack_b8,0x3b9cc8,0);
        }
      }
      else if (iVar6 == 0xd24) {
        func_0x0c4c8cb8(param_2,0x113820,0);
        uStack_70 = CONCAT13(uStack_70._3_1_,0x110000);
        uStack_70 = CONCAT22(uStack_70._2_2_,0x2418);
        func_0x0c4c8a50(param_2,uStack_70,0);
        func_0x0c4c9430(param_2,1,0);
        func_0x0c4c83f8(param_2,0xff,0);
        func_0x0c4c8770(param_2,0);
        func_0x0c4c8a70(iStack_b8,0x3ca364,0);
      }
      FUN_0c3ff898(iStack_b8,0x2010ced4,0xff,0);
    }
    else {
      FUN_0c98aad8(iVar6,0x30);
      func_0x0c4c8500(iVar6,4,0x80000);
      func_0x0c4c8ff0(iVar6,3,0);
      FUN_0c98a9fc(iVar6,2);
      FUN_0c98ad0c(iVar6,0);
      FUN_0c98abcc(iVar6,2,0,0x17);
      uVar7 = FUN_0c40d434(uVar13);
      FUN_0c98abcc(iVar6,0,0,uVar7);
      uVar7 = FUN_0c40d434(uVar13);
      FUN_0c98abcc(iVar6,1,0,uVar7);
      if (bVar1) {
        if (uVar13 == 3) {
          func_0x0c4c83f8(iVar6,0x19,0x80000);
          func_0x0c4c8cb8(iVar6,0x29b9ff,0x80000);
          FUN_0c98e00c(iVar6,0x29b9ff,1);
          uVar7 = func_0x0c4c81e0(iStack_bc,0);
          chartDataSetsParse();
          func_0x0c4c83f8(uVar7,0);
          func_0x0c4c8628(uVar7,0x11d,0x1d);
          func_0x0c4c9188(uVar7,2,0,0x54);
          func_0x0c4c8960(uVar7,0x4000);
          uVar8 = func_0x0c4c8f30(uVar7);
          FUN_0c3ff898(uVar8,0x2010cec8,0xff,0);
          uVar20 = 0x2d;
          uStack_60 = CONCAT13(uStack_60._3_1_,0x2d0000);
          uStack_60 = CONCAT22(uStack_60._2_2_,0x627c);
          func_0x0c4c8a70(uVar8,uStack_60,0);
          func_0x0c4c8830(uVar8,1,0);
          func_0x0c4c8d60(uVar8,0x2cb8c080);
          func_0x0c4c9188(uVar8,7,0);
          uVar7 = func_0x0c4c8f30(uVar7);
          FUN_0c3ff898(uVar7,0x2010cec8,0xff,0);
          uVar12 = 0x62;
          uVar11 = 0x7c;
        }
        else if (uVar13 == 1) {
          func_0x0c4c83f8(iVar6,0x19,0x80000);
          func_0x0c4c8cb8(iVar6,0xffc125,0x80000);
          FUN_0c98e00c(iVar6,0xffc125,1);
          uVar7 = func_0x0c4c81e0(iStack_bc,0);
          chartDataSetsParse();
          func_0x0c4c83f8(uVar7,0);
          func_0x0c4c8628(uVar7,0x11d,0x1d);
          func_0x0c4c9188(uVar7,2,0,0x54);
          func_0x0c4c8960(uVar7,0x4000);
          uVar8 = func_0x0c4c8f30(uVar7);
          FUN_0c3ff898(uVar8,0x2010cec8,0xff,0);
          uStack_60 = CONCAT13(uStack_60._3_1_,0x5b4e24);
          func_0x0c4c8a70(uVar8,uStack_60,0);
          func_0x0c4c8830(uVar8,1,0);
          func_0x0c4c8d60(uVar8,0x2cb8c080);
          func_0x0c4c9188(uVar8,7,0);
          uVar7 = func_0x0c4c8f30(uVar7);
          uVar20 = 0x5b;
          FUN_0c3ff898(uVar7,0x2010cec8,0xff,0);
          uVar12 = 0x4e;
          uVar11 = 0x24;
        }
        else {
          func_0x0c4c83f8(iVar6,0x19,0x80000);
          func_0x0c4c8cb8(iVar6,0xfd5f2b,0x80000);
          FUN_0c98e00c(iVar6,0xfd5f2b,1);
          uVar7 = func_0x0c4c81e0(iStack_bc,0);
          chartDataSetsParse();
          func_0x0c4c83f8(uVar7,0);
          func_0x0c4c8628(uVar7,0x11d,0x1d);
          func_0x0c4c9188(uVar7,2,0,0x54);
          func_0x0c4c8960(uVar7,0x4000);
          uVar8 = func_0x0c4c8f30(uVar7);
          uVar20 = 0x6b;
          FUN_0c3ff898(uVar8,0x2010cec8,0xff,0);
          uStack_60 = CONCAT13(uStack_60._3_1_,0x6b0000);
          uStack_60 = CONCAT22(uStack_60._2_2_,0x2f1b);
          func_0x0c4c8a70(uVar8,uStack_60,0);
          func_0x0c4c8830(uVar8,1,0);
          func_0x0c4c8d60(uVar8,0x2cb8c080);
          func_0x0c4c9188(uVar8,7,0);
          uVar7 = func_0x0c4c8f30(uVar7);
          FUN_0c3ff898(uVar7,0x2010cec8,0xff,0);
          uVar12 = 0x2f;
          uVar11 = 0x1b;
        }
        goto LAB_0c40e4a4;
      }
      if (uVar13 == 3) {
        FUN_0c98e00c(iVar6,0x4ab6ff,1);
      }
      else if (uVar13 == 1) {
        FUN_0c98e00c(iVar6,0xffc21a,1);
      }
      else {
        FUN_0c98e00c(iVar6,0xff5d29,1);
      }
LAB_0c40ebae:
      uVar7 = func_0x0c4c81e0(iStack_bc,0);
      chartDataSetsParse();
      func_0x0c4c83f8(uVar7,0);
      func_0x0c4c8628(uVar7,0x11d,0x1d);
      func_0x0c4c9188(uVar7,2,0,0x54);
      func_0x0c4c8960(uVar7,0x4000);
      uVar8 = func_0x0c4c8f30(uVar7);
      FUN_0c3ff898(uVar8,0x2010cec8,0xff,0);
      uStack_60 = CONCAT13(uStack_60._3_1_,0x3e0000);
      uStack_60 = CONCAT22(uStack_60._2_2_,0x4c56);
      func_0x0c4c8a70(uVar8,uStack_60,0);
      func_0x0c4c8830(uVar8,1,0);
      func_0x0c4c8d60(uVar8,0x2cb8c080);
      func_0x0c4c9188(uVar8,7,0);
      uVar7 = func_0x0c4c8f30(uVar7);
      FUN_0c3ff898(uVar7,0x2010cec8,0xff,0);
      uStack_64 = CONCAT13(uStack_64._3_1_,0x3e0000);
      uStack_64 = CONCAT22(uStack_64._2_2_,0x4c56);
      func_0x0c4c8a70(uVar7,uStack_64,0);
      func_0x0c4c8830(uVar7,3,0);
      func_0x0c4c8d60(uVar7,0x2cb8c088);
      func_0x0c4c9160(uVar7,0);
      func_0x0c4c9188(uVar7,8,0);
      func_0x0c4c8cb8(param_2,0x222224,0);
      func_0x0c4c83f8(param_2,0xff,0);
      func_0x0c4c8770(param_2,0);
      func_0x0c4c8cb8(param_2,0x191919,0);
      FUN_0c3ff898(iStack_b8,0x2010ced4,0xff,0);
      func_0x0c4c8a70(iStack_b8,0x666666,0);
    }
    iVar6 = FUN_0c3fb834();
    if (iVar6 == 0) {
      func_0x0c4c9188(iStack_b8,1,0x14,0x10);
    }
    else {
      func_0x0c4c9188(iStack_b8,3,0xffffffec,0x10);
    }
    FUN_0c3ff898(iVar3,0x2010cf28,0xff,0);
    iVar6 = FUN_0c3fb834();
    if (iVar6 == 0) {
      func_0x0c4c8090(iStack_b8);
      func_0x0c4c8830(iVar3,1,0);
      func_0x0c4c8ef0(iVar3,iStack_b8,0xd,0,0);
    }
    else {
      func_0x0c4c8830(iVar3,3,0);
      func_0x0c4c9188(iVar3,3,0xffffffea,0x2c);
    }
    *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
    FUN_0c3ff898(iVar4,0x2010cee0,0xff,0);
    FUN_0c3ff898(uStack_b4,0x2010cee0,0xff,0);
    func_0x0c4c7fa0(uVar5,*(undefined4 *)(uStack_c4 * 4 + 0x2cd1b3c0));
    iVar6 = FUN_0c3fb834();
    if (iVar6 == 0) {
      func_0x0c4c9188(uVar5,3,0xffffffec,0x12);
    }
    else {
      func_0x0c4c9188(uVar5,1,0x14,0x12);
    }
    func_0x0c4c9188(iStack_bc,2,0,0x5e);
    if (uVar13 == 3) goto LAB_0c40e5f6;
LAB_0c40e7c2:
    *(uint *)(param_2 + 0x18) = uVar13 + 1 & 0xff;
    if (iStack_b8 == 0) {
      iVar6 = codePointAt();
      if (iVar3 != 0) goto LAB_0c40e7f6;
LAB_0c40e824:
      if (iVar4 != 0) {
        if (uVar13 == 0) {
          uVar5 = FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
          func_0x0c4c9490(iVar4,uVar5);
          if (iVar3 == 0) goto LAB_0c40ea2a;
        }
        else if (uVar13 == 1) {
          uVar5 = FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
          func_0x0c4c9490(iVar4,uVar5);
          if (iVar3 == 0) goto LAB_0c40e9f4;
        }
        else {
LAB_0c40e838:
          if (uVar13 == 3) goto LAB_0c40e9a4;
          uVar5 = FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,uRam200cee78);
          func_0x0c4c9490(iVar4,uVar5);
          if (iVar3 == 0) goto LAB_0c40e880;
        }
LAB_0c40e854:
        iVar9 = FUN_0c3fb834();
        if (iVar9 == 0) {
          func_0x0c4c8ef0(iVar4,iVar3,0x15,6,0xfffffffa);
        }
        else {
          func_0x0c4c8ef0(iVar4,iVar3,0x12,0xfffffffa,0xfffffffa);
        }
      }
      if (uVar13 == 1) {
LAB_0c40e9f4:
        if (iVar6 == 0) goto LAB_0c40ee26;
        uVar5 = MIN_VALUE();
        uVar5 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar5);
        uVar7 = MIN_VALUE();
      }
      else {
LAB_0c40e874:
        if (uVar13 == 3) goto LAB_0c40e636;
        if (uVar13 == 2) goto LAB_0c40e880;
LAB_0c40ea2a:
        uVar5 = MAX_VALUE();
        uVar5 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar5);
        uVar7 = MAX_VALUE();
      }
    }
    else {
      if (uVar13 == 0) {
        uVar5 = FUN_0c125c38(0x2cb8c620);
        func_0x0c4c9490(iStack_b8,uVar5);
        iVar6 = codePointAt();
        if (iVar3 != 0) goto LAB_0c40e7f6;
        if (iVar4 != 0) {
          uVar5 = FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
          func_0x0c4c9490(iVar4,uVar5);
        }
        goto LAB_0c40ea2a;
      }
      if (uVar13 == 1) {
        uVar5 = FUN_0c125c38(0x2cb8c63c);
        func_0x0c4c9490(iStack_b8,uVar5);
        iVar6 = codePointAt();
        if (iVar3 != 0) goto LAB_0c40e7f6;
        if (iVar4 != 0) {
          uVar5 = FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
          func_0x0c4c9490(iVar4,uVar5);
        }
        goto LAB_0c40e9f4;
      }
      uVar5 = FUN_0c125c38(0x2cb8c654);
      func_0x0c4c9490(iStack_b8,uVar5);
      iVar6 = codePointAt();
      if (iVar3 != 0) goto LAB_0c40e7f6;
      if (iVar4 != 0) {
        uVar5 = FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,uRam200cee78);
        func_0x0c4c9490(iVar4,uVar5);
      }
LAB_0c40e880:
      uVar5 = EPSILON();
      uVar5 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar5);
      uVar7 = EPSILON();
    }
LAB_0c40e896:
    func_0x0c4c8d60(uStack_b4,uVar5,uVar7);
  }
  iVar6 = FUN_0c3fb834();
  if (iVar6 == 0) {
    func_0x0c4c8ef0(uStack_b4,iVar4,0x15,6,0);
  }
  else {
    func_0x0c4c8ef0(uStack_b4,iVar4,0x12,0xfffffffa,0);
  }
  func_0x0c4c8090(iVar3);
  func_0x0c4c8090(iVar4);
  func_0x0c4c8090(uStack_b4);
  iVar6 = func_0x0c4c8100(iVar3);
  iVar9 = func_0x0c4c8100(iVar4);
  iVar10 = func_0x0c4c8100(uStack_b4);
  iVar3 = func_0x0c4c8100(iVar3);
  iVar4 = func_0x0c4c8100(iVar4);
  iVar6 = iVar6 + iVar9 + iVar10 + 0xf;
  iVar3 = iVar3 + iVar4 + 0xf;
  if (uVar13 == 2) {
    if (iVar6 < 0x11e) {
      if (iVar6 < 0xfa) {
        cRam2010da94 = '\0';
        func_0x0c4c8420(uStack_b4,0x200007d1);
      }
      goto LAB_0c40e6ca;
    }
    if (0x11c < iVar3) goto LAB_0c40e6ca;
    pcVar14 = &cRam2010da94;
    cVar2 = cRam2010da94;
joined_r0x0c40ed00:
    if (cVar2 != '\0') goto LAB_0c40e6ca;
    *pcVar14 = '\x01';
  }
  else {
    if (uVar13 == 3) {
      if (iVar6 < 0x11e) {
        if (iVar6 < 0xfa) {
          cRam2010da95 = '\0';
          func_0x0c4c8420(uStack_b4,0x200007d1);
        }
        goto LAB_0c40e6ca;
      }
      if (0x11c < iVar3) goto LAB_0c40e6ca;
      pcVar14 = &cRam2010da95;
      cVar2 = cRam2010da95;
      goto joined_r0x0c40ed00;
    }
    if (uVar13 != 1) {
      if (iVar6 < 0x11e) {
        if (iVar6 < 0xfa) {
          cRam2010da96 = '\0';
          func_0x0c4c8420(uStack_b4,0x200007d1);
        }
        goto LAB_0c40e6ca;
      }
      if (0x11c < iVar3) goto LAB_0c40e6ca;
      pcVar14 = &cRam2010da96;
      cVar2 = cRam2010da96;
      goto joined_r0x0c40ed00;
    }
    if (iVar6 < 0x11e) {
      if (iVar6 < 0xfa) {
        cRam2010da97 = '\0';
        func_0x0c4c8420(uStack_b4,0x200007d1);
      }
      goto LAB_0c40e6ca;
    }
    if ((0x11c < iVar3) || (cRam2010da97 != '\0')) goto LAB_0c40e6ca;
    cRam2010da97 = '\x01';
  }
  func_0x0c4c8830(uStack_b4,1);
  func_0x0c4c8420(uStack_b4,0x11d - iVar3);
  func_0x0c4c8bf8(uStack_b4,3);
LAB_0c40e6ca:
  if (iStack_bc != 0) {
    iVar3 = func_0x0c4c86e0(iStack_bc,0);
    uVar5 = FUN_0c98e208(iVar3,0);
    uVar7 = FUN_0c40d434(uVar13);
    FUN_0c98abcc(iVar3,0,0,uVar7);
    uVar7 = FUN_0c40d434(uVar13);
    FUN_0c98abcc(iVar3,1,0,uVar7);
    if ((&uRam200ceda8)[uVar13 * 0x1a] == 0) {
      if (*(int *)(iVar3 + 0x18) != 0) {
        *(undefined4 *)(iVar3 + 0x18) = 0;
        uVar16 = 0;
        uVar18 = 0;
        if (uVar13 != 2) {
          do {
            uVar13 = uVar18 & 0xffff;
            uVar18 = uVar18 + 1;
            FUN_0c98e370(iVar3,uVar5,uVar13,0);
          } while (uVar18 != 0x30);
          link_timeout(iVar3);
          return;
        }
        do {
          uVar13 = uVar16 & 0xffff;
          uVar16 = uVar16 + 1;
          FUN_0c98e370(iVar3,uVar5,uVar13,0);
        } while (uVar16 != 0x18);
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x18) = (&uRam200ceda8)[uVar13 * 0x1a];
      if (uVar13 == 2) {
        sVar19 = 0;
        psVar17 = (short *)((int)&uRam200cee78 + 2);
        do {
          psVar17 = psVar17 + 1;
          if (*psVar17 == 0) {
            FUN_0c98e370(iVar3,uVar5,sVar19);
          }
          else {
            FUN_0c98e370(iVar3,uVar5,sVar19,100);
          }
          sVar19 = sVar19 + 1;
        } while (psVar17 != (short *)0x200ceeaa);
      }
      else {
        uVar16 = 0;
        puVar15 = (undefined2 *)((int)&uRam200ceda8 + uVar13 * 0x68 + 2);
        do {
          uVar13 = uVar16 & 0xffff;
          puVar15 = puVar15 + 1;
          uVar16 = uVar16 + 1;
          FUN_0c98e370(iVar3,uVar5,uVar13,*puVar15);
        } while (uVar16 != 0x30);
      }
    }
    link_timeout(iVar3);
  }
  return;
}


