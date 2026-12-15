// FUN_0c650aba @ 0xc650aba  (thumb)

undefined1 *
FUN_0c650aba(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined1 auStack_68 [32];
  undefined8 uStack_48;
  undefined4 uStack_40;
  
  puVar2 = (undefined1 *)ps_record_2(1,0x1c);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc55340,0x2cdca804);
    return (undefined1 *)0x0;
  }
  *puVar2 = 1;
  iVar3 = FUN_0ca57fd4(0x5e);
  *(int *)(puVar2 + 4) = iVar3;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5535c,0x2cdca804);
    FUN_0c650a60(puVar2);
    return (undefined1 *)0x0;
  }
  FUN_0ca4ecfc(iVar3,0x2cc55378,0x5e);
  puVar2[0xc] = 3;
  iVar3 = FUN_0ca57fd4(0xcc);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc553d8,0x2cdca7e8);
LAB_0c650fda:
    iVar3 = 0;
  }
  else {
    iVar4 = FUN_0ca57fd4(0x40);
    *(int *)(iVar3 + 0x40) = iVar4;
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc553f8,0x2cdca7e8);
      FUN_0ca57f88(iVar3);
      goto LAB_0c650fda;
    }
    FUN_0ca4ecfc(iVar3,0x2cc55418,0x40);
    FUN_0ca46938(*(undefined4 *)(iVar3 + 0x40),0x40,0x2cc3cb50);
    iVar4 = FUN_0ca57fd4(0x40);
    *(int *)(iVar3 + 0x84) = iVar4;
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc55420,0x2cdca7e8);
      FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x40));
      FUN_0ca57f88(iVar3);
      goto LAB_0c650fda;
    }
    FUN_0ca4ecfc(iVar3 + 0x44,0x2cbcb1c8,0x40);
    FUN_0ca46938(*(undefined4 *)(iVar3 + 0x84),0x40,0x2cc3cb50);
    FUN_0ca4ecfc(iVar3 + 0x88,0x2cc55440,0x40);
    uVar5 = FUN_0c20010c();
    FUN_0ca46938(auStack_68,0x20,0x2cc3cb50);
    FUN_0c1ffaf8(0,uVar5,0x2cbf4c2c);
    uVar6 = FUN_0ca9d3a0(param_1[4],param_1[5]);
    FUN_0c1ffaf8(uVar6,uVar5,0x2cc55418);
    FUN_0c1ffbe0(uVar5,0x2cbcb1c8,auStack_68);
    uVar6 = FUN_0ca9d3a0(*param_1,param_1[1]);
    FUN_0c1ffaf8(uVar6,uVar5,0x2ccd32fc);
    FUN_0c1ffaf8(0,uVar5,0x2cc5544c);
    uVar6 = FUN_0c2000e8();
    uVar7 = FUN_0c20010c();
    FUN_0c1ffaf8(0,uVar7,0x2cbc4bfc);
    uVar8 = FUN_0ca9d3a0(*param_1,param_1[1]);
    FUN_0c1ffaf8(uVar8,uVar7,0x2ccd32fc);
    FUN_0c1ffbe0(uVar7,0x2cc187dc);
    FUN_0c1ffaf8(0,uVar7,0x2cc55468);
    uVar8 = FUN_0c2000e8();
    uVar9 = FUN_0c20010c();
    uVar10 = FUN_0ca9d318(*(undefined1 *)(param_1 + 2));
    FUN_0c1ffaf8(uVar10,uVar9,0x2cc55478);
    FUN_0ca46938(&uStack_48,0x20,0x2cc3cb50);
    FUN_0c1ffbe0(uVar9,0x2cbcb1c8,&uStack_48);
    uVar10 = FUN_0c20010c();
    uVar11 = FUN_0ca9d338(param_1[0xb]);
    FUN_0c1ffaf8(uVar11,uVar10,0x2cbc8fac);
    if (*(char *)(param_1 + 0xc) == '\0') {
      FUN_0c1ff9b4();
    }
    else {
      FUN_0c1ff918(uVar10,0x2cc1b0dc);
    }
    uVar11 = FUN_0ca9d3a0(param_1[0xe],param_1[0xf]);
    FUN_0c1ffaf8(uVar11,uVar10,0x2cc55484);
    uVar11 = FUN_0c20010c();
    uVar12 = FUN_0ca9d35c(param_1[0x11]);
    FUN_0c1ffaf8(uVar12,uVar11,0x2cc11398);
    uVar12 = FUN_0ca9d338(param_1[0x12]);
    FUN_0c1ffaf8(uVar12,uVar11,0x2cc110d0);
    uVar12 = FUN_0ca9d35c(param_1[0x13]);
    FUN_0c1ffaf8(uVar12,uVar11,0x2cc113a4);
    FUN_0c1ffbe0(uVar11,0x2cc554a4,0x2cc55498);
    uVar12 = FUN_0ca9d3a0(param_1[0x14],param_1[0x15]);
    FUN_0c1ffaf8(uVar12,uVar11,0x2cc55484);
    FUN_0c1ff898(uVar9,0x2cc554b4,uVar10);
    FUN_0c1ff898(uVar9,0x2cc554c0,uVar11);
    FUN_0c1ff860(uVar8,uVar9);
    FUN_0c1ff898(uVar7,0x2cc554c8,uVar8);
    FUN_0c1ff860(uVar6,uVar7);
    iVar4 = FUN_0c1ff70c(uVar6);
    FUN_0c1feff0(uVar6);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc554d8,0x2cdca7c4);
      FUN_0c1feff0(uVar5);
LAB_0c650f6a:
      uVar6 = 0;
    }
    else {
      uStack_48._0_4_ = 0;
      uStack_48._4_4_ = 0;
      uStack_40 = 0;
      uVar19 = FUN_0c64eb40(param_1[4],param_1[5]);
      uStack_40 = FUN_0c64eb10(*param_1);
      uStack_48 = uVar19;
      iVar13 = func_0x0c5975d8(iVar4);
      iVar14 = func_0x0c5975d8(iVar4);
      iVar14 = FUN_0ca57fd4(iVar14 + 0x10);
      if (iVar14 == 0) {
        FUN_0ca4ef40(3,0,0x2cc55504,0x2cdca7c4);
        FUN_0c1feff0(uVar5);
        FUN_0ca57f88(iVar4);
        goto LAB_0c650f6a;
      }
      uVar6 = func_0x0c5975d8(iVar4);
      iVar15 = FUN_0c654444(param_4,&uStack_48,0xc,0,0,iVar4,uVar6,iVar14,iVar14 + iVar13,0x10);
      if (iVar15 != 0) {
        uVar6 = 0x2cc5552c;
LAB_0c650f50:
        FUN_0ca4ef40(3,0,uVar6,0x2cdca7c4);
        FUN_0c1feff0(uVar5);
        FUN_0ca57f88(iVar4);
        FUN_0ca57f88(iVar14);
        goto LAB_0c650f6a;
      }
      uVar17 = iVar13 + 0x10U & 0xffff;
      iVar13 = FUN_0ca57fd4(uVar17 * 2 + 1);
      if (iVar13 == 0) {
        FUN_0ca4ef40(6,0,0x2cc5535c,0x2cdca7bc);
LAB_0c650f80:
        uVar6 = 0x2cc55588;
        goto LAB_0c650f50;
      }
      if (uVar17 == 0) {
        FUN_0ca4ef40(3,0,0x2cc55548,0x2cdca7bc);
        FUN_0ca57f88(iVar13);
        goto LAB_0c650f80;
      }
      pbVar16 = (byte *)(iVar14 + -1);
      uVar18 = 0;
      do {
        pbVar16 = pbVar16 + 1;
        uVar1 = *(undefined1 *)((*pbVar16 & 0xf) + 0x2cbe2884);
        *(undefined1 *)(iVar13 + uVar18 * 2) = *(undefined1 *)((*pbVar16 >> 4) + 0x2cbe2884);
        *(undefined1 *)(iVar13 + 1 + uVar18 * 2) = uVar1;
        uVar18 = uVar18 + 1;
      } while (uVar17 != uVar18);
      *(undefined1 *)(iVar13 + uVar17 * 2) = 0;
      FUN_0c1ffbe0(uVar5,0x2cc55564,iVar13);
      FUN_0c1ff918(uVar5,0x2cc55574);
      uVar6 = FUN_0c1ff70c(uVar5);
      FUN_0c1feff0(uVar5);
      FUN_0ca57f88(iVar4);
      FUN_0ca57f88(iVar14);
      FUN_0ca57f88(iVar13);
    }
    *(undefined4 *)(iVar3 + 200) = uVar6;
  }
  *(int *)(puVar2 + 0x10) = iVar3;
  puVar2[0x14] = 2;
  iVar3 = FUN_0ca57fd4(0x880);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc555ac,0x2cdca7a0);
  }
  else {
    uStack_48._0_4_ = 0;
    iVar4 = FUN_0ca4ebcc(param_1[6],0x2cce0c80,&uStack_48);
    if (iVar4 != 0) {
      FUN_0ca4ecfc(iVar3,0x2cbea7f4,0x40);
      FUN_0ca46938(iVar3 + 0x40,0x400,0x2cc555cc,iVar4,param_1[4],param_1[5]);
      FUN_0ca4ecfc(iVar3 + 0x440,0x2cc555ec,0x40);
      FUN_0ca4ecfc(iVar3 + 0x480,param_1[7],0x400);
      goto LAB_0c650f38;
    }
    FUN_0ca4ef40(3,0,0x2cc555ac,0x2cdca7a0);
    FUN_0ca57f88(iVar3);
  }
  iVar3 = 0;
LAB_0c650f38:
  *(int *)(puVar2 + 0x18) = iVar3;
  return puVar2;
}


