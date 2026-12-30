// rotateX @ 0xc361070  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c360e64) */

int rotateX(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  code *extraout_r1;
  code *pcVar6;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int unaff_r4;
  int unaff_r5;
  code *unaff_r6;
  int *unaff_r7;
  code *unaff_r8;
  uint uVar11;
  uint unaff_r9;
  uint uVar12;
  uint unaff_r11;
  code *in_r12;
  uint *puVar13;
  undefined4 uVar14;
  undefined *puVar15;
  code *in_pc;
  undefined1 uVar16;
  byte in_CY;
  char in_OV;
  undefined1 uVar17;
  undefined4 in_cr15;
  undefined8 uVar18;
  
code_r0x0c361070:
  iVar5 = FUN_0c35d3d4(unaff_r7 + 2,param_2);
  if (iVar5 == 0) {
    if (unaff_r4 != 0) {
      uVar14 = func_0x0c434888(0x2c70f6c4);
      FUN_0c35d094(unaff_r7 + 2,0x2c70f6c4,uVar14);
    }
    osMessagePut(unaff_r7 + 2);
    iVar5 = unaff_r7[3];
    *(undefined4 *)register0x00000054 = 0x21;
    uVar18 = FUN_0c16f950(unaff_r5,unaff_r7[2],iVar5 + -1,unaff_r7 + 0x48);
    uVar14 = (undefined4)uVar18;
    unaff_r7[1] = (int)((ulonglong)uVar18 >> 0x20);
    FUN_0c35d024(unaff_r7 + 2);
    uVar7 = unaff_r7[1];
    in_CY = 5 < uVar7;
    in_OV = SBORROW4(uVar7,6);
    if (uVar7 != 6) {
      uVar17 = 0;
      uVar16 = 0;
      *(undefined4 *)register0x00000054 = 1;
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      unaff_r7[1] = uVar7;
      FUN_0c4713a8(unaff_r5,0,uVar14);
      FUN_0c35baf8(unaff_r5,extraout_r1_03,uVar14,unaff_r7[1]);
      goto LAB_0c361090;
    }
    FUN_0c35baf8(unaff_r5,extraout_r1_02,uVar14);
  }
  else {
    FUN_0c35d024(unaff_r7 + 2);
    FUN_0c14d6fe(unaff_r5,0x2c70ce6f,unaff_r7 + 0x48);
  }
  uVar17 = 1;
  uVar16 = 0;
LAB_0c361090:
  FUN_0c35d024(unaff_r7 + 2);
  iVar5 = extraout_r1_01;
  do {
    if (!(bool)in_OV) {
      *(code **)(unaff_r9 + (int)unaff_r7 * -0x400) = in_pc;
    }
    iVar3 = *(int *)register0x00000054;
    uVar7 = *(uint *)((int)register0x00000054 + 4);
    iVar9 = *(int *)((int)register0x00000054 + 8);
    unaff_r5 = *(int *)((int)register0x00000054 + 0x10);
    unaff_r7 = *(int **)((int)register0x00000054 + 0x14);
    uVar11 = *(uint *)((int)register0x00000054 + 0x18);
    uVar12 = *(uint *)((int)register0x00000054 + 0x1c);
    puVar13 = *(uint **)((int)register0x00000054 + 0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x24);
    if ((bool)uVar16) {
      return iVar3 + 0x24;
    }
    coprocessor_loadlong2(0,in_cr15,iVar5 + -0x34c);
    if ((bool)uVar16) {
      *puVar13 = (uint)unaff_r6;
      puVar13[1] = uVar11;
      puVar13[2] = uVar12;
      puVar13[3] = (uint)puVar13;
    }
    uVar14 = 0xc360df1;
    uVar18 = FUN_0c066608();
    iVar5 = (int)uVar18;
    if ((bool)uVar17 || uVar16 != in_OV) {
      uVar7 = iVar5 * 0x10000 - (uVar11 + !(bool)in_CY);
    }
    if ((bool)uVar17) {
      *(undefined4 *)(iVar5 + -4) = 0xc360dfc;
      *(undefined4 *)(iVar5 + -8) = uVar14;
      *(BADSPACEBASE **)(iVar5 + -0xc) = register0x00000054;
      *(code **)(iVar5 + -0x10) = in_r12;
      *(code **)(iVar5 + -0x14) = unaff_r6;
      *(int *)(iVar5 + -0x18) = iVar9;
      *(uint *)(iVar5 + -0x1c) = uVar7;
      *(undefined8 *)(iVar5 + -0x24) = uVar18;
    }
    pcVar4 = unaff_r6;
    if (!(bool)in_CY || (bool)uVar17) {
      pcVar4 = in_pc + (int)((uint6)((int6)(int)unaff_r7 * (int6)(short)unaff_r8) >> 0x10);
    }
    coprocessor_storelong2(0,in_cr15,iVar9 + -0x34c);
    if ((bool)in_CY) {
      pcVar4 = (code *)0xe7de49a7;
      unaff_r11 = 0x708af44f;
      in_r12 = (code *)0xf9adf510;
      register0x00000054 = (BADSPACEBASE *)0xb1284604;
    }
    uVar8 = uVar7;
    if ((bool)uVar16) {
      uVar8 = uVar7 * -0x3ffff;
      register0x00000054 = *(BADSPACEBASE **)uVar7;
    }
                    /* WARNING: Could not recover jumptable at 0x0c360e0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)in_OV) {
      iVar5 = (*(code *)(uVar12 + 0xc360e))();
      return iVar5;
    }
    puVar15 = &UNK_0c360e17;
    uVar18 = FUN_0c071170(pcVar4);
    iVar5 = (int)uVar18;
    if ((bool)uVar16) {
      puVar15 = (undefined *)0xc360e1c;
      uVar18 = func_0x0ac8d2c0();
    }
    iVar3 = (int)((ulonglong)uVar18 >> 0x20);
    if (!(bool)in_CY || (bool)uVar17) {
      *(undefined **)(iVar3 + -4) = &UNK_0c360e24;
      *(undefined **)(iVar3 + -8) = puVar15;
      *(BADSPACEBASE **)(iVar3 + -0xc) = register0x00000054;
      *(uint *)(iVar3 + -0x10) = unaff_r11;
      *(code **)(iVar3 + -0x14) = unaff_r8;
      *(int **)(iVar3 + -0x18) = unaff_r7;
      *(code **)(iVar3 + -0x1c) = unaff_r6;
      *(undefined4 *)(iVar9 + -4) = 0xc360e28;
      *(undefined **)(iVar9 + -8) = puVar15;
      *(BADSPACEBASE **)(iVar9 + -0xc) = register0x00000054;
      *(uint *)(iVar9 + -0x10) = unaff_r11;
      *(code **)(iVar9 + -0x14) = unaff_r8;
      *(int **)(iVar9 + -0x18) = unaff_r7;
      *(code **)(iVar9 + -0x1c) = unaff_r6;
    }
    *(int *)uVar18 = iVar9;
    if ((bool)uVar17) {
      *(undefined4 *)(iVar5 + -4) = 0xc360e2e;
      *(undefined **)(iVar5 + -8) = puVar15;
      *(BADSPACEBASE **)(iVar5 + -0xc) = register0x00000054;
      *(code **)(iVar5 + -0x10) = in_r12;
      *(code **)(iVar5 + -0x14) = unaff_r8;
      *(uint *)(iVar5 + -0x18) = uVar8;
    }
    coprocessor_storelong2(5,in_cr15,unaff_r6 + 0x14);
    if ((bool)uVar16) {
      *unaff_r8 = SUB41(uVar8,0);
      unaff_r8 = unaff_r8 + -0x30d838e;
    }
    pcVar4 = (code *)(iVar5 + -0x14);
    coprocessor_store2(5,in_cr15,iVar5);
    if (uVar16 != in_OV) {
      in_CY = (byte)(uVar8 >> 0x13) & 1;
      pcVar4 = (code *)(uVar11 | uVar8 << 0xd);
      uVar17 = pcVar4 == (code *)0x0;
    }
    pcVar6 = unaff_r6;
    if ((bool)uVar17) {
      func_0x0c5dbcc6();
      pcVar6 = extraout_r1;
    }
                    /* WARNING: Could not recover jumptable at 0x0c360e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((bool)uVar17) {
      iVar5 = (*(code *)((uint)pcVar6 & unaff_r11 << 2))();
      return iVar5;
    }
    puVar15 = &UNK_0c360e4b;
    iVar5 = FUN_0c071170();
    sVar1 = (short)pcVar4;
    if ((bool)uVar17) {
      unaff_r8 = in_pc + (int)sVar1 * (int)(short)((uint)unaff_r8 >> 0x10);
    }
    coprocessor_storelong2(0,in_cr15,(undefined4 *)((int)register0x00000054 + 0x34c));
    iVar3 = *(int *)(pcVar4 + 0x108);
    *(undefined4 *)(uVar11 - 4) = 0xc360e64;
    *(undefined **)(uVar11 - 8) = puVar15;
    *(BADSPACEBASE **)(uVar11 - 0xc) = register0x00000054;
    *(code **)(uVar11 - 0x10) = in_r12;
    *(code **)(uVar11 - 0x14) = unaff_r8;
    *(int *)(uVar11 - 0x18) = iVar3;
    *(uint *)(uVar11 - 0x1c) = uVar11;
                    /* WARNING: Could not recover jumptable at 0x0c360e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((bool)in_CY) {
      iVar5 = (*(code *)(unaff_r11 & iVar3 << 0x10))();
      return iVar5;
    }
    sVar2 = (short)((uint)unaff_r8 >> 0x10);
    in_r12 = in_pc + (int)sVar1 * (int)sVar2;
    coprocessor_load2(5,in_cr15,uVar12);
    if (iVar5 != 0) goto code_r0x0c360f06;
    if (iVar5 == 0) {
      pcVar4 = in_pc + (int)sVar1 * (int)sVar2;
    }
LAB_0c360e78:
    iVar5 = *(int *)(pcVar4 + 0x108);
    unaff_r7[1] = *(int *)(pcVar4 + 0x110);
    if (iVar5 != 0) {
      FUN_0c360cf0(unaff_r8 + 0x354,iVar5,0);
    }
    for (uVar11 = 0; (int)uVar11 < *(int *)(unaff_r8 + 0x358); uVar11 = uVar11 + 1) {
      iVar5 = *(int *)(unaff_r8 + 0x354);
      *(undefined1 *)(unaff_r7 + 8) = 0;
      FUN_0c0675c0(unaff_r7 + 8,*(undefined4 *)(iVar5 + uVar11 * 8),0xff);
      iVar5 = func_0x0c434888(unaff_r7 + 8);
      if (*(char *)((int)unaff_r7 + iVar5 + 0x20) != '/') {
        FUN_0c0665b6(unaff_r7 + 8,0x2c65f041);
      }
      iVar5 = func_0x0c434888(unaff_r7 + 8);
      if (0x100 - iVar5 < 1) goto code_r0x0c360ee0;
      FUN_0c478576(unaff_r7 + 8,*(int *)(pcVar4 + 0x10c),0xff - iVar5);
      if (unaff_r7[1] == 0) {
        iVar5 = func_0x0c434888();
        for (unaff_r11 = unaff_r7[1]; (int)unaff_r11 < *(int *)(unaff_r8 + 0x364);
            unaff_r11 = unaff_r11 + 1) {
          uVar14 = *(undefined4 *)(*(int *)(unaff_r8 + 0x360) + unaff_r11 * 8);
          *unaff_r7 = *(int *)(unaff_r8 + 0x360);
          iVar3 = func_0x0c434888(uVar14);
          if ((uint)(iVar3 + iVar5) < 0x100) {
            FUN_0c0665b6(unaff_r7 + 8,*(undefined4 *)(*unaff_r7 + unaff_r11 * 8));
            iVar3 = FUN_0c35d3ac(unaff_r7 + 8);
            if (iVar3 != 0) goto LAB_0c360f8c;
            *(undefined1 *)((int)unaff_r7 + iVar5 + 0x20) = 0;
          }
        }
      }
      else {
        iVar5 = FUN_0c35d3ac(unaff_r7 + 8);
        if (iVar5 != 0) {
LAB_0c360f8c:
          FUN_0c0669b4(unaff_r7 + 0x48,unaff_r7 + 8);
          break;
        }
      }
    }
    uVar11 = 0;
    uVar7 = 0;
    while( true ) {
      unaff_r9 = uVar7;
      uVar7 = *(uint *)(unaff_r8 + 0x358);
      in_CY = uVar7 <= uVar11;
      in_OV = SBORROW4(uVar11,uVar7);
      uVar16 = (int)(uVar11 - uVar7) < 0;
      uVar17 = uVar11 == uVar7;
      if ((int)uVar7 <= (int)uVar11) break;
      uVar11 = uVar11 + 1;
      iVar5 = *(int *)(unaff_r8 + 0x354);
      iVar3 = uVar11 * 8 + -8;
      if (*(int *)(iVar5 + iVar3 + 4) == 0) {
        FUN_0c070790(*(undefined4 *)(iVar5 + iVar3));
        uVar7 = unaff_r9;
      }
      else {
        uVar7 = unaff_r9 + 1;
        if (uVar11 != unaff_r9) {
          in_r12 = (code *)(iVar5 + unaff_r9 * 8);
          *(undefined4 *)(iVar5 + unaff_r9 * 8) = *(undefined4 *)(iVar5 + iVar3);
          *(undefined4 *)(in_r12 + 4) = *(undefined4 *)(iVar5 + iVar3 + 4);
        }
      }
    }
    *(uint *)(unaff_r8 + 0x358) = unaff_r9;
    in_pc = *(code **)(*(int *)pcVar4 + 4);
    (*in_pc)(pcVar4);
    iVar5 = func_0x0c434888(unaff_r7 + 0x48);
    if (iVar5 != 0) goto LAB_0c36101c;
    FUN_0c14d6fe(unaff_r5,0x2c70ce37,unaff_r6);
    iVar5 = extraout_r1_00;
  } while( true );
code_r0x0c360ee0:
  *(undefined4 *)((int)register0x00000054 + 0xc) = 0x2c70cdc2;
  *(undefined4 *)((int)register0x00000054 + 8) = 0x2c5e8ede;
  *(undefined4 *)((int)register0x00000054 + 4) = 0x2c70cdd3;
  *(undefined4 *)register0x00000054 = 0x2c70ce1f;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cdb4,0xb1);
  iVar5 = FUN_0c064b8a(0x2c70caad,0xb1,0);
code_r0x0c360f06:
  iVar3 = iVar5 - uVar11;
  *(int *)(pcVar4 + 0x110) = iVar5;
  iVar5 = FUN_0c071170(iVar3 + 1);
  *(int *)(pcVar4 + 0x104) = iVar5;
  func_0x0c4349f0(iVar5,uVar11,iVar3);
  *(undefined1 *)(*(int *)(pcVar4 + 0x104) + iVar3) = 0;
  goto LAB_0c360e78;
LAB_0c36101c:
  unaff_r4 = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[7] = 0;
  FUN_0c35d0f0(unaff_r7 + 2);
  unaff_r6 = (code *)func_0x0c434888(unaff_r7 + 0x48);
  pcVar4 = (code *)func_0x0c434888(0x2c6db61d);
  in_CY = pcVar4 <= unaff_r6;
  in_OV = SBORROW4((int)unaff_r6,(int)pcVar4);
  if ((bool)in_CY) {
    unaff_r6 = unaff_r6 + -(int)pcVar4;
    piVar10 = unaff_r7 + 0x48;
    in_CY = CARRY4((uint)piVar10,(uint)unaff_r6);
    in_OV = SCARRY4((int)piVar10,(int)unaff_r6);
    iVar5 = FUN_0c06674e((code *)((int)piVar10 + (int)unaff_r6),0x2c6db61d,pcVar4);
    if (iVar5 == 0) {
      uVar14 = func_0x0c434888(0x2c70f6c8);
      FUN_0c35d094(unaff_r7 + 2,0x2c70f6c8,uVar14);
      unaff_r4 = 1;
    }
  }
  param_2 = unaff_r7 + 0x48;
  goto code_r0x0c361070;
}


