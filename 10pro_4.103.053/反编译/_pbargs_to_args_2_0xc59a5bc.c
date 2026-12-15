// _pbargs_to_args_2 @ 0xc59a5bc  (thumb)

void _pbargs_to_args_2(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r4;
  int unaff_r5;
  uint *puVar12;
  undefined4 *unaff_r7;
  int *piVar13;
  undefined4 unaff_r8;
  uint *puVar14;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 uVar15;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_lr;
  char cVar16;
  char cVar17;
  undefined1 uVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_44;
  undefined8 uStack_30;
  undefined **ppuStack_28;
  undefined4 *puStack_24;
  undefined *puStack_20;
  int iStack_1c;
  undefined4 uStack_4;
  
  uVar5 = 0x2ce0684c;
  if ((param_2 == 0x2ce0684c) && (*param_4 == '\x01')) {
    uStack_4 = in_lr;
    if (param_4[4] == '\0') {
      FUN_0ca4ef40(6,0,0x2cc362b4,0x2cc35ea8);
      FUN_0c59a1ac(param_1,param_4);
    }
    iVar3 = *(int *)(param_1 + 0x23c);
    if (iVar3 == 0) {
      uStack_4 = 0x2cc2ff14;
      iVar3 = FUN_0ca4efc4();
      if (iVar3 != 0) {
        puStack_24 = &uStack_4;
        FUN_0c9fbb04(3,0,0x2cc3011c,&puStack_24);
      }
      return;
    }
    if (param_4[4] == '\0') {
      if (*(char *)(iVar3 + 0x18) == '\x02') {
        return;
      }
      uVar5 = *(undefined4 *)(iVar3 + 0x1c);
      FUN_0ca4ef40(4,0,0x2cc30130,0x2cc2ff14);
      iVar3 = *(int *)(param_1 + 0x244);
      if (iVar3 < 0) {
        uStack_30 = CONCAT44(uStack_30._4_4_,iVar3);
        FUN_0ca4ef40(3,0,0x2cc2ffcc,0x2cc2ff14);
      }
      else {
        uVar8 = (uint)uRam2ce0a7ec;
        puStack_20 = (undefined *)CONCAT31(puStack_20._1_3_,2);
        iStack_1c = uVar5;
        uVar11 = FUN_0c287554(iVar3,&puStack_20,uVar8);
        if (uVar11 != uVar8) {
          puVar2 = (undefined4 *)FUN_0ca40254();
          uStack_30 = CONCAT44(*puVar2,0xffffffff);
          FUN_0ca4ef40(3,0,0x2cc2ffe4,0x2cc2ff14);
        }
      }
      iVar3 = *(int *)(param_1 + 0x23c);
      *(undefined1 *)(iVar3 + 0x18) = 2;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      if (*(int *)(param_1 + 0x238) != 0) {
        FUN_0c5613e4();
      }
      iVar9 = FUN_0ca4fa14(0);
      iVar7 = *(int *)(param_1 + 0x250);
      iVar3 = *(int *)(param_1 + 0x248);
      if (iVar3 < 0) {
        auStack_78[0] = 0;
        iVar3 = FUN_0c287824(0x2ce0687c,0,auStack_78,2,0);
        *(int *)(param_1 + 0x248) = iVar3;
        if (iVar3 < 0) {
          puVar2 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc2ff60,0x2cc2ff14,iVar3,*puVar2);
          return;
        }
      }
      func_0x0c596e18(auStack_78,0,0x58);
      uStack_44 = 1;
      auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,3);
      uStack_70 = 0x5d18e5;
      uVar8 = (uint)uRam2ce06880;
      uStack_5c = 3;
      uStack_64 = 0;
      iStack_68 = iVar9;
      iStack_60 = iVar9 - iVar7;
      uVar11 = FUN_0c287554(iVar3,auStack_78,uVar8);
      if (uVar11 != uVar8) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc2ff74,0x2cc2ff14,3,0xffffffff,*puVar2);
      }
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc30140,0x2cc2ff14);
    iVar3 = *(int *)(param_1 + 0x234);
    *(undefined1 *)(param_1 + 0x240) = 1;
    if (iVar3 == 0) {
      puStack_24 = (undefined4 *)0x1;
      puStack_20 = &UNK_0c564101;
      uStack_30 = 0;
      ppuStack_28 = &puStack_20;
      iStack_1c = param_1 + 0x230;
      uVar5 = FUN_0c560fb0(param_1 + 0x230,&UNK_0c564101,0x32,0);
      *(undefined4 *)(param_1 + 0x234) = uVar5;
      return;
    }
    uVar11 = 0x32;
    uVar8 = 0;
  }
  else {
    if (param_2 != 0x2ce0a7e0) {
      return;
    }
    uVar11 = (uint)(byte)param_4[8];
    uVar18 = 1 < uVar11;
    cVar19 = SBORROW4(uVar11,2);
    cVar16 = (int)(uVar11 - 2) < 0;
    cVar17 = uVar11 == 2;
    if ((bool)cVar17) {
      puVar14 = *(uint **)(param_1 + 0x54);
      puVar12 = *(uint **)(param_1 + 0x58);
      uVar18 = puVar12 <= puVar14;
      cVar19 = SBORROW4((int)puVar14,(int)puVar12);
      if (puVar14 == puVar12) {
        uVar11 = 0;
        cVar17 = true;
        cVar16 = false;
        *(undefined1 *)(param_1 + 0x60) = 0;
      }
      else {
        bVar6 = *(char *)(param_1 + 0x60) + 1;
        uVar11 = (uint)bVar6;
        uVar18 = uVar11 != 0;
        cVar19 = SBORROW4(uVar11,1);
        cVar16 = (int)(uVar11 - 1) < 0;
        cVar17 = uVar11 == 1;
        *(byte *)(param_1 + 0x60) = bVar6;
        if (1 < uVar11) {
          do {
            while (puVar1 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
              puVar12 = puVar1;
              if (puVar14 == puVar1) goto LAB_0c59a62a;
            }
            FUN_0c9c1eac(puVar12[-1],*puVar1 & 0xfffffffe);
            puVar12 = puVar1;
          } while (puVar14 != puVar1);
LAB_0c59a62a:
          cVar19 = SBORROW4((int)puVar14,(int)puVar1);
          uVar18 = puVar1 <= puVar14;
          uVar11 = 0;
          cVar17 = true;
          cVar16 = false;
          *(uint **)(param_1 + 0x58) = puVar14;
          *(undefined1 *)(param_1 + 0x60) = 0;
        }
      }
    }
    param_1 = param_1 + 0x230;
    if ((bool)uVar18) {
      uVar20 = func_0x0c642df4();
      param_4 = (char *)((ulonglong)uVar20 >> 0x20);
      param_1 = (int)uVar20;
    }
    if ((bool)cVar16) {
      param_1 = 0;
      register0x00000054 = (BADSPACEBASE *)(uint)bRam00000000;
      uVar18 = false;
      cVar16 = '\x01';
      cVar17 = false;
    }
    if ((bool)uVar18 && !(bool)cVar17) {
      *(undefined4 *)(unaff_r11 + -4) = 0xc5645d4;
      *(BADSPACEBASE **)(unaff_r11 + -8) = register0x00000054;
      *(undefined4 *)(unaff_r11 + -0xc) = in_r12;
      *(undefined4 **)(unaff_r11 + -0x10) = unaff_r7;
      *(undefined4 *)(unaff_r11 + -0x14) = uVar5;
      *(char **)(unaff_r11 + -0x18) = param_4;
      *(int *)(unaff_r11 + -0x1c) = param_1;
    }
    if ((bool)uVar18) {
      func_0x0e375e0c();
    }
    if (cVar16 == cVar19) {
      software_interrupt(0x44604);
    }
    if (((cVar17 == '\0') && (uVar11 != 0x1e0)) && (uVar11 != 0x348)) {
      FUN_0ca4ef40(6,0,0x2cc3063c,0x2cc2ff14);
      iVar3 = *(int *)(unaff_r4 + 4);
      *(undefined1 *)(unaff_r4 + 0x10) = 2;
      if (iVar3 == 0) {
        *(undefined4 **)((int)register0x00000054 + 8) = unaff_r7;
        *unaff_r7 = &UNK_0c564101;
        unaff_r7[1] = unaff_r4;
        *(uint *)register0x00000054 = 0;
        *(uint *)((int)register0x00000054 + 4) = 0;
        *(uint *)((int)register0x00000054 + 0xc) = 1;
        uVar5 = FUN_0c560fb0(unaff_r4,1,0x32,0);
        *(undefined4 *)(unaff_r4 + 4) = uVar5;
        return;
      }
      uVar11 = 0x32;
      uVar8 = 0;
      unaff_r4 = unaff_r7[3];
      unaff_r8 = unaff_r7[7];
      unaff_r9 = unaff_r7[8];
      uStack_4 = unaff_r7[9];
      register0x00000054 = (BADSPACEBASE *)(unaff_r7 + 10);
      unaff_r7 = (undefined4 *)unaff_r7[6];
    }
    else {
      iVar3 = FUN_0ca48458();
      uVar11 = 0x2a30;
      iVar9 = 0;
      FUN_0ca9dd58(iVar3,iVar3 >> 0x1f);
      uVar8 = (iVar9 + ((((iVar9 << 5 | uVar11 >> 0x1b) - iVar9) - (uint)(uVar11 * 0x20 < uVar11)) *
                        4 | uVar11 * 0x1f >> 0x1e) + (uint)CARRY4(uVar11 * 0x7c,uVar11)) * 8 |
              uVar11 * 0x7d >> 0x1d;
      uVar11 = uVar11 * 1000;
      *(uint *)register0x00000054 = (uint)*(ushort *)(unaff_r5 + 10);
      *(uint *)((int)register0x00000054 + 8) = uVar11;
      *(uint *)((int)register0x00000054 + 0xc) = uVar8;
      FUN_0ca4ef40(6,0,0x2cc30650,0x2cc2ff14);
      piVar13 = *(int **)(unaff_r4 + 0xc);
      if (piVar13 != (int *)0x0) {
        iVar3 = *piVar13;
        FUN_0c56317c(iVar3);
        uVar4 = piVar13[1];
        if (((uVar4 & 0x3f) != 0) && (uVar10 = *(uint *)(iVar3 + 4), ((uVar4 ^ uVar10) & 0x3f) != 0)
           ) {
          *(uint *)((int)register0x00000054 + 4) = uVar10;
          *(uint *)register0x00000054 = uVar4;
          FUN_0ca4ef40(4,0,0x2cc30230,0x2cc2ff14);
          uVar4 = piVar13[1];
        }
        piVar13[1] = uVar4 & 0xffffffc0;
        piVar13[2] = 0;
        piVar13[7] = 0;
      }
      iVar3 = *(int *)(unaff_r4 + 4);
      *(undefined1 *)(unaff_r4 + 0x10) = 4;
      if (iVar3 == 0) {
        unaff_r7[1] = unaff_r4;
        *unaff_r7 = &UNK_0c564101;
        *(uint *)register0x00000054 = 0;
        *(uint *)((int)register0x00000054 + 4) = 0;
        *(undefined4 **)((int)register0x00000054 + 8) = unaff_r7;
        *(uint *)((int)register0x00000054 + 0xc) = 1;
        uVar5 = FUN_0c560fb0(unaff_r4,1,uVar11,uVar8);
        *(undefined4 *)(unaff_r4 + 4) = uVar5;
        return;
      }
      unaff_r4 = unaff_r7[3];
      unaff_r8 = unaff_r7[7];
      unaff_r9 = unaff_r7[8];
      uStack_4 = unaff_r7[9];
      register0x00000054 = (BADSPACEBASE *)(unaff_r7 + 10);
      unaff_r7 = (undefined4 *)unaff_r7[6];
    }
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uStack_4;
  *(int *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r4;
  *(uint *)(iVar3 + 0x60) = uVar11;
  *(uint *)(iVar3 + 100) = uVar8;
  FUN_0c2789f0(*(undefined4 *)(iVar3 + 4));
  uVar5 = *(undefined4 *)(iVar3 + 0x60);
  uVar15 = *(undefined4 *)(iVar3 + 100);
  uVar20 = FUN_0c280dac(iVar3);
  *(undefined8 *)((int)register0x00000054 + -0x28) = uVar20;
  FUN_0c280bc0(iVar3,&UNK_0c561281,uVar5,uVar15);
  return;
}


