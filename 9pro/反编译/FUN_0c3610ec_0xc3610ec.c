// FUN_0c3610ec @ 0xc3610ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c360e64) */

int FUN_0c3610ec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  code *pcVar5;
  code *extraout_r1;
  code *pcVar6;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int unaff_r5;
  code *unaff_r6;
  int *unaff_r7;
  code *unaff_r8;
  uint uVar12;
  uint unaff_r9;
  uint uVar13;
  uint unaff_r11;
  code *in_r12;
  uint *puVar14;
  undefined4 uVar15;
  undefined *puVar16;
  code *in_pc;
  undefined1 uVar17;
  undefined1 uVar18;
  byte bVar19;
  char cVar20;
  undefined4 in_cr15;
  undefined8 uVar21;
  
code_r0x0c3610ec:
  FUN_0c35d094(unaff_r7 + 2,param_2,param_3);
LAB_0c3610f4:
  osMessagePut(unaff_r7 + 2);
  iVar8 = unaff_r7[3];
  *(undefined4 *)register0x00000054 = 0x21;
  uVar21 = FUN_0c16f950(unaff_r5,unaff_r7[2],iVar8 + -1,unaff_r7 + 0x48);
  uVar15 = (undefined4)uVar21;
  unaff_r7[1] = (int)((ulonglong)uVar21 >> 0x20);
  FUN_0c35d024(unaff_r7 + 2);
  uVar11 = unaff_r7[1];
  bVar19 = 5 < uVar11;
  cVar20 = SBORROW4(uVar11,6);
  if (uVar11 != 6) {
    uVar18 = 0;
    uVar17 = 0;
    *(undefined4 *)register0x00000054 = 1;
    *(undefined4 *)((int)register0x00000054 + 4) = 0;
    unaff_r7[1] = uVar11;
    FUN_0c4713a8(unaff_r5,0,uVar15);
    FUN_0c35baf8(unaff_r5,extraout_r1_03,uVar15,unaff_r7[1]);
    goto LAB_0c361090;
  }
  FUN_0c35baf8(unaff_r5,extraout_r1_02,uVar15);
LAB_0c36108e:
  uVar18 = 1;
  uVar17 = 0;
LAB_0c361090:
  FUN_0c35d024(unaff_r7 + 2);
  iVar8 = extraout_r1_01;
  do {
    if (!(bool)cVar20) {
      *(code **)(unaff_r9 + (int)unaff_r7 * -0x400) = in_pc;
    }
    iVar4 = *(int *)register0x00000054;
    uVar11 = *(uint *)((int)register0x00000054 + 4);
    iVar9 = *(int *)((int)register0x00000054 + 8);
    unaff_r5 = *(int *)((int)register0x00000054 + 0x10);
    unaff_r7 = *(int **)((int)register0x00000054 + 0x14);
    uVar12 = *(uint *)((int)register0x00000054 + 0x18);
    uVar13 = *(uint *)((int)register0x00000054 + 0x1c);
    puVar14 = *(uint **)((int)register0x00000054 + 0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x24);
    if ((bool)uVar17) {
      return iVar4 + 0x24;
    }
    coprocessor_loadlong2(0,in_cr15,iVar8 + -0x34c);
    if ((bool)uVar17) {
      *puVar14 = (uint)unaff_r6;
      puVar14[1] = uVar12;
      puVar14[2] = uVar13;
      puVar14[3] = (uint)puVar14;
    }
    uVar15 = 0xc360df1;
    uVar21 = FUN_0c066608();
    iVar8 = (int)uVar21;
    if ((bool)uVar18 || uVar17 != cVar20) {
      uVar11 = iVar8 * 0x10000 - (uVar12 + !(bool)bVar19);
    }
    if ((bool)uVar18) {
      *(undefined4 *)(iVar8 + -4) = 0xc360dfc;
      *(undefined4 *)(iVar8 + -8) = uVar15;
      *(BADSPACEBASE **)(iVar8 + -0xc) = register0x00000054;
      *(code **)(iVar8 + -0x10) = in_r12;
      *(code **)(iVar8 + -0x14) = unaff_r6;
      *(int *)(iVar8 + -0x18) = iVar9;
      *(uint *)(iVar8 + -0x1c) = uVar11;
      *(undefined8 *)(iVar8 + -0x24) = uVar21;
    }
    pcVar5 = unaff_r6;
    if (!(bool)bVar19 || (bool)uVar18) {
      pcVar5 = in_pc + (int)((uint6)((int6)(int)unaff_r7 * (int6)(short)unaff_r8) >> 0x10);
    }
    coprocessor_storelong2(0,in_cr15,iVar9 + -0x34c);
    if ((bool)bVar19) {
      pcVar5 = (code *)0xe7de49a7;
      unaff_r11 = 0x708af44f;
      in_r12 = (code *)0xf9adf510;
      register0x00000054 = (BADSPACEBASE *)0xb1284604;
    }
    uVar7 = uVar11;
    if ((bool)uVar17) {
      uVar7 = uVar11 * -0x3ffff;
      register0x00000054 = *(BADSPACEBASE **)uVar11;
    }
                    /* WARNING: Could not recover jumptable at 0x0c360e0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)cVar20) {
      iVar8 = (*(code *)(uVar13 + 0xc360e))();
      return iVar8;
    }
    puVar16 = &UNK_0c360e17;
    uVar21 = FUN_0c071170(pcVar5);
    iVar8 = (int)uVar21;
    if ((bool)uVar17) {
      puVar16 = (undefined *)0xc360e1c;
      uVar21 = func_0x0ac8d2c0();
    }
    iVar4 = (int)((ulonglong)uVar21 >> 0x20);
    if (!(bool)bVar19 || (bool)uVar18) {
      *(undefined **)(iVar4 + -4) = &UNK_0c360e24;
      *(undefined **)(iVar4 + -8) = puVar16;
      *(BADSPACEBASE **)(iVar4 + -0xc) = register0x00000054;
      *(uint *)(iVar4 + -0x10) = unaff_r11;
      *(code **)(iVar4 + -0x14) = unaff_r8;
      *(int **)(iVar4 + -0x18) = unaff_r7;
      *(code **)(iVar4 + -0x1c) = unaff_r6;
      *(undefined4 *)(iVar9 + -4) = 0xc360e28;
      *(undefined **)(iVar9 + -8) = puVar16;
      *(BADSPACEBASE **)(iVar9 + -0xc) = register0x00000054;
      *(uint *)(iVar9 + -0x10) = unaff_r11;
      *(code **)(iVar9 + -0x14) = unaff_r8;
      *(int **)(iVar9 + -0x18) = unaff_r7;
      *(code **)(iVar9 + -0x1c) = unaff_r6;
    }
    *(int *)uVar21 = iVar9;
    if ((bool)uVar18) {
      *(undefined4 *)(iVar8 + -4) = 0xc360e2e;
      *(undefined **)(iVar8 + -8) = puVar16;
      *(BADSPACEBASE **)(iVar8 + -0xc) = register0x00000054;
      *(code **)(iVar8 + -0x10) = in_r12;
      *(code **)(iVar8 + -0x14) = unaff_r8;
      *(uint *)(iVar8 + -0x18) = uVar7;
    }
    coprocessor_storelong2(5,in_cr15,unaff_r6 + 0x14);
    if ((bool)uVar17) {
      *unaff_r8 = SUB41(uVar7,0);
      unaff_r8 = unaff_r8 + -0x30d838e;
    }
    pcVar5 = (code *)(iVar8 + -0x14);
    coprocessor_store2(5,in_cr15,iVar8);
    if (uVar17 != cVar20) {
      bVar19 = (byte)(uVar7 >> 0x13) & 1;
      pcVar5 = (code *)(uVar12 | uVar7 << 0xd);
      uVar18 = pcVar5 == (code *)0x0;
    }
    pcVar6 = unaff_r6;
    if ((bool)uVar18) {
      func_0x0c5dbcc6();
      pcVar6 = extraout_r1;
    }
                    /* WARNING: Could not recover jumptable at 0x0c360e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((bool)uVar18) {
      iVar8 = (*(code *)((uint)pcVar6 & unaff_r11 << 2))();
      return iVar8;
    }
    puVar16 = &UNK_0c360e4b;
    iVar8 = FUN_0c071170();
    sVar1 = (short)pcVar5;
    if ((bool)uVar18) {
      unaff_r8 = in_pc + (int)sVar1 * (int)(short)((uint)unaff_r8 >> 0x10);
    }
    coprocessor_storelong2(0,in_cr15,(undefined4 *)((int)register0x00000054 + 0x34c));
    iVar4 = *(int *)(pcVar5 + 0x108);
    *(undefined4 *)(uVar12 - 4) = 0xc360e64;
    *(undefined **)(uVar12 - 8) = puVar16;
    *(BADSPACEBASE **)(uVar12 - 0xc) = register0x00000054;
    *(code **)(uVar12 - 0x10) = in_r12;
    *(code **)(uVar12 - 0x14) = unaff_r8;
    *(int *)(uVar12 - 0x18) = iVar4;
    *(uint *)(uVar12 - 0x1c) = uVar12;
                    /* WARNING: Could not recover jumptable at 0x0c360e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((bool)bVar19) {
      iVar8 = (*(code *)(unaff_r11 & iVar4 << 0x10))();
      return iVar8;
    }
    sVar2 = (short)((uint)unaff_r8 >> 0x10);
    in_r12 = in_pc + (int)sVar1 * (int)sVar2;
    coprocessor_load2(5,in_cr15,uVar13);
    if (iVar8 != 0) goto code_r0x0c360f06;
    if (iVar8 == 0) {
      pcVar5 = in_pc + (int)sVar1 * (int)sVar2;
    }
LAB_0c360e78:
    iVar8 = *(int *)(pcVar5 + 0x108);
    unaff_r7[1] = *(int *)(pcVar5 + 0x110);
    if (iVar8 != 0) {
      FUN_0c360cf0(unaff_r8 + 0x354,iVar8,0);
    }
    for (uVar12 = 0; (int)uVar12 < *(int *)(unaff_r8 + 0x358); uVar12 = uVar12 + 1) {
      iVar8 = *(int *)(unaff_r8 + 0x354);
      *(undefined1 *)(unaff_r7 + 8) = 0;
      FUN_0c0675c0(unaff_r7 + 8,*(undefined4 *)(iVar8 + uVar12 * 8),0xff);
      iVar8 = func_0x0c434888(unaff_r7 + 8);
      if (*(char *)((int)unaff_r7 + iVar8 + 0x20) != '/') {
        FUN_0c0665b6(unaff_r7 + 8,0x2c65f041);
      }
      iVar8 = func_0x0c434888(unaff_r7 + 8);
      if (0x100 - iVar8 < 1) goto code_r0x0c360ee0;
      FUN_0c478576(unaff_r7 + 8,*(int *)(pcVar5 + 0x10c),0xff - iVar8);
      if (unaff_r7[1] == 0) {
        iVar8 = func_0x0c434888();
        for (unaff_r11 = unaff_r7[1]; (int)unaff_r11 < *(int *)(unaff_r8 + 0x364);
            unaff_r11 = unaff_r11 + 1) {
          uVar15 = *(undefined4 *)(*(int *)(unaff_r8 + 0x360) + unaff_r11 * 8);
          *unaff_r7 = *(int *)(unaff_r8 + 0x360);
          iVar4 = func_0x0c434888(uVar15);
          if ((uint)(iVar4 + iVar8) < 0x100) {
            FUN_0c0665b6(unaff_r7 + 8,*(undefined4 *)(*unaff_r7 + unaff_r11 * 8));
            iVar4 = FUN_0c35d3ac(unaff_r7 + 8);
            if (iVar4 != 0) goto LAB_0c360f8c;
            *(undefined1 *)((int)unaff_r7 + iVar8 + 0x20) = 0;
          }
        }
      }
      else {
        iVar8 = FUN_0c35d3ac(unaff_r7 + 8);
        if (iVar8 != 0) {
LAB_0c360f8c:
          FUN_0c0669b4(unaff_r7 + 0x48,unaff_r7 + 8);
          break;
        }
      }
    }
    uVar12 = 0;
    uVar11 = 0;
    while( true ) {
      unaff_r9 = uVar11;
      uVar11 = *(uint *)(unaff_r8 + 0x358);
      bVar19 = uVar11 <= uVar12;
      cVar20 = SBORROW4(uVar12,uVar11);
      uVar17 = (int)(uVar12 - uVar11) < 0;
      uVar18 = uVar12 == uVar11;
      if ((int)uVar11 <= (int)uVar12) break;
      uVar12 = uVar12 + 1;
      iVar8 = *(int *)(unaff_r8 + 0x354);
      iVar4 = uVar12 * 8 + -8;
      if (*(int *)(iVar8 + iVar4 + 4) == 0) {
        FUN_0c070790(*(undefined4 *)(iVar8 + iVar4));
        uVar11 = unaff_r9;
      }
      else {
        uVar11 = unaff_r9 + 1;
        if (uVar12 != unaff_r9) {
          in_r12 = (code *)(iVar8 + unaff_r9 * 8);
          *(undefined4 *)(iVar8 + unaff_r9 * 8) = *(undefined4 *)(iVar8 + iVar4);
          *(undefined4 *)(in_r12 + 4) = *(undefined4 *)(iVar8 + iVar4 + 4);
        }
      }
    }
    *(uint *)(unaff_r8 + 0x358) = unaff_r9;
    in_pc = *(code **)(*(int *)pcVar5 + 4);
    (*in_pc)(pcVar5);
    iVar8 = func_0x0c434888(unaff_r7 + 0x48);
    if (iVar8 != 0) goto LAB_0c36101c;
    FUN_0c14d6fe(unaff_r5,0x2c70ce37,unaff_r6);
    iVar8 = extraout_r1_00;
  } while( true );
code_r0x0c360ee0:
  *(undefined4 *)((int)register0x00000054 + 0xc) = 0x2c70cdc2;
  *(undefined4 *)((int)register0x00000054 + 8) = 0x2c5e8ede;
  *(undefined4 *)((int)register0x00000054 + 4) = 0x2c70cdd3;
  *(undefined4 *)register0x00000054 = 0x2c70ce1f;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cdb4,0xb1);
  iVar8 = FUN_0c064b8a(0x2c70caad,0xb1,0);
code_r0x0c360f06:
  iVar4 = iVar8 - uVar12;
  *(int *)(pcVar5 + 0x110) = iVar8;
  iVar8 = FUN_0c071170(iVar4 + 1);
  *(int *)(pcVar5 + 0x104) = iVar8;
  func_0x0c4349f0(iVar8,uVar12,iVar4);
  *(undefined1 *)(*(int *)(pcVar5 + 0x104) + iVar4) = 0;
  goto LAB_0c360e78;
LAB_0c36101c:
  bVar3 = false;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[7] = 0;
  FUN_0c35d0f0(unaff_r7 + 2);
  unaff_r6 = (code *)func_0x0c434888(unaff_r7 + 0x48);
  pcVar5 = (code *)func_0x0c434888(0x2c6db61d);
  bVar19 = pcVar5 <= unaff_r6;
  cVar20 = SBORROW4((int)unaff_r6,(int)pcVar5);
  if ((bool)bVar19) {
    unaff_r6 = unaff_r6 + -(int)pcVar5;
    piVar10 = unaff_r7 + 0x48;
    bVar19 = CARRY4((uint)piVar10,(uint)unaff_r6);
    cVar20 = SCARRY4((int)piVar10,(int)unaff_r6);
    iVar8 = FUN_0c06674e((code *)((int)piVar10 + (int)unaff_r6),0x2c6db61d,pcVar5);
    if (iVar8 == 0) {
      uVar15 = func_0x0c434888(0x2c70f6c8);
      FUN_0c35d094(unaff_r7 + 2,0x2c70f6c8,uVar15);
      bVar3 = true;
    }
  }
  iVar8 = FUN_0c35d3d4(unaff_r7 + 2,unaff_r7 + 0x48);
  if (iVar8 == 0) goto LAB_0c3610e0;
  FUN_0c35d024(unaff_r7 + 2);
  FUN_0c14d6fe(unaff_r5,0x2c70ce6f,unaff_r7 + 0x48);
  goto LAB_0c36108e;
LAB_0c3610e0:
  if (bVar3) goto code_r0x0c3610e2;
  goto LAB_0c3610f4;
code_r0x0c3610e2:
  param_3 = func_0x0c434888(0x2c70f6c4);
  param_2 = 0x2c70f6c4;
  goto code_r0x0c3610ec;
}


