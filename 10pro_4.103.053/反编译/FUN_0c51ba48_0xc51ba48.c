// FUN_0c51ba48 @ 0xc51ba48  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c51ba48(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint *puStack_5c;
  uint *puStack_54;
  undefined4 uStack_50;
  uint *puStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (in_stack_00000000 != 2) {
    return 0x300000000;
  }
  uVar22 = FUN_0c4f0eec();
  if ((int)uVar22 == 0) {
    return 0x300000000;
  }
  uVar1 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar22 >> 0x20),*in_stack_00000004,
                       in_stack_00000004[1]);
  uVar23 = FUN_0c4c1968(param_1,uVar1,in_stack_00000004[2],in_stack_00000004[3]);
  iVar12 = *(int *)((int)uVar22 + 0x20);
  uVar13 = *(undefined4 *)(iVar12 + 0x10);
  uVar16 = *(undefined4 *)(iVar12 + 0x14);
  uVar22 = FUN_0c4c16a4(param_1,(int)((ulonglong)uVar23 >> 0x20),uVar13,uVar16);
  uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar2 = (undefined4)uVar22;
  puVar3 = (uint *)func_0x0c5975d8(uVar1);
  if (puVar3 < (uint *)0xb) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)((int)puVar3 << 1));
    iVar12 = (int)&uStack_50 + 1;
    if (puVar3 != (uint *)0x0) goto LAB_0c51bec6;
  }
  else {
    iVar12 = FUN_0c9c1e5c((uint)(puVar3 + 4) & 0xfffffff0);
    uStack_50 = (uint)(puVar3 + 4) & 0xfffffff0 | 1;
    puStack_4c = puVar3;
    iStack_48 = iVar12;
LAB_0c51bec6:
    iVar12 = func_0x0c595c58(iVar12,uVar1,puVar3);
  }
  *(byte *)(iVar12 + (int)puVar3) = 0;
  puVar19 = (uint *)0x0;
  puVar17 = (uint *)0x0;
  puVar3 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  while( true ) {
    puVar18 = puStack_4c;
    if (-1 < (int)((uStack_50 & 0xff) << 0x1f)) {
      puVar18 = (uint *)((uStack_50 & 0xff) >> 1);
    }
    if (puVar18 <= puVar19) {
      iVar12 = (int)puVar3 - (int)puVar17;
      puStack_5c = (uint *)((iVar12 >> 2) * -0x55555555 + -1);
      goto LAB_0c51bce2;
    }
    iVar12 = FUN_0c9c2710(&uStack_50,0x2e,puVar19);
    if (iVar12 == -1) break;
    puVar18 = puVar3;
    if ((int)(uStack_50 << 0x1f) < 0) {
      puVar14 = puStack_4c;
      iVar4 = iStack_48;
      if (puStack_4c < puVar19) goto LAB_0c51c07a;
    }
    else {
      if ((uint *)(uint)((byte)uStack_50 >> 1) < puVar19) goto LAB_0c51c07a;
      puVar14 = (uint *)(uint)((byte)uStack_50 >> 1);
      iVar4 = (int)&uStack_50 + 1;
    }
    uVar21 = (int)puVar14 - (int)puVar19;
    if ((uint)(iVar12 - (int)puVar19) <= (uint)((int)puVar14 - (int)puVar19)) {
      uVar21 = iVar12 - (int)puVar19;
    }
    if (0xffffffef < uVar21) goto LAB_0c51c07a;
    if (uVar21 < 0xb) {
      uStack_38._0_4_ = CONCAT31(uStack_38._1_3_,(char)(uVar21 << 1));
      uVar20 = (int)&uStack_38 + 1;
      if (uVar21 != 0) goto LAB_0c51bc8e;
    }
    else {
      uVar5 = uVar21 + 0x10 & 0xfffffff0;
      uVar20 = FUN_0c9c1e5c(uVar5);
      uStack_38._0_4_ = uVar5 | 1;
      uStack_38._4_4_ = uVar21;
      uStack_30._0_4_ = uVar20;
LAB_0c51bc8e:
      uVar20 = func_0x0c595c58(uVar20,(byte *)(iVar4 + (int)puVar19),uVar21);
    }
    *(undefined1 *)(uVar20 + uVar21) = 0;
    if (puVar3 < puStack_54) {
      if (puVar3 == (uint *)0x0) {
        puVar3 = (uint *)0xc;
        uVar21 = (uint)uStack_38 & 1;
        goto LAB_0c51bc5e;
      }
      *puVar3 = (uint)uStack_38;
      puVar3[1] = uStack_38._4_4_;
      puVar3[2] = (uint)uStack_30;
      puVar3 = puVar3 + 3;
    }
    else {
      puVar19 = (uint *)((int)puVar3 - (int)puVar17);
      uVar21 = ((int)puVar19 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar21) goto LAB_0c51c07a;
      uVar20 = (int)puStack_54 - (int)puVar17;
      iVar4 = (int)uVar20 >> 2;
      if (uVar20 < 0x7fffffed) {
        if ((uint)(iVar4 * 0x55555556) < uVar21) {
          puStack_54 = puVar19 + 3;
          goto LAB_0c51bbb6;
        }
        if (iVar4 * 0x55555556 != 0) {
          puStack_54 = (uint *)(iVar4 << 3);
          goto LAB_0c51bbb6;
        }
        puStack_54 = (uint *)0x0;
        puVar18 = (uint *)0x0;
        if (puVar19 == (uint *)0x0) goto LAB_0c51bcae;
LAB_0c51bbc8:
        puStack_54 = puVar18;
        uVar21 = 0;
        *puVar19 = (uint)uStack_38;
        puVar19[1] = uStack_38._4_4_;
        puVar19[2] = (uint)uStack_30;
        uStack_38._0_4_ = 0;
        uStack_38._4_4_ = 0;
        uStack_30._0_4_ = 0;
      }
      else {
        puStack_54 = (uint *)0xfffffffc;
LAB_0c51bbb6:
        iVar4 = FUN_0c9c1e5c(puStack_54);
        puStack_54 = (uint *)(iVar4 + (int)puStack_54);
        puVar19 = (uint *)(iVar4 + (int)puVar19);
        puVar18 = puStack_54;
        if (puVar19 != (uint *)0x0) goto LAB_0c51bbc8;
LAB_0c51bcae:
        uVar21 = (uint)uStack_38 & 1;
      }
      puVar18 = puVar19;
      puVar14 = puVar3;
      if (puVar3 == puVar17) {
        if (puVar17 != (uint *)0x0) goto LAB_0c51bc52;
      }
      else {
        do {
          puVar15 = puVar14 + -3;
          uVar5 = *puVar15;
          uVar8 = puVar14[-2];
          uVar11 = puVar14[-1];
          puVar14[-3] = 0;
          puVar18[-3] = uVar5;
          puVar18[-2] = uVar8;
          puVar18[-1] = uVar11;
          puVar14[-2] = 0;
          puVar14[-1] = 0;
          puVar18 = puVar18 + -3;
          puVar14 = puVar15;
        } while (puVar17 != puVar15);
        puVar3 = puVar3 + -3;
        uVar5 = (int)puVar3 - (int)puVar17;
        while( true ) {
          if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar3[2],*puVar3 & 0xfffffffe);
          }
          puVar18 = puVar19 + (((uVar5 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
          if (puVar17 == puVar3) break;
          puVar3 = puVar3 + -3;
        }
LAB_0c51bc52:
        FUN_0c9c1eac(puVar17,uVar20);
      }
      puVar3 = puVar19 + 3;
      puVar17 = puVar18;
LAB_0c51bc5e:
      if (uVar21 != 0) {
        FUN_0c9c1eac((uint)uStack_30,(uint)uStack_38 & 0xfffffffe);
      }
    }
    puVar19 = (uint *)(iVar12 + 1);
  }
  if ((int)(uStack_50 << 0x1f) < 0) {
    puVar18 = puStack_4c;
    iVar12 = iStack_48;
    if (puStack_4c < puVar19) goto LAB_0c51c07a;
  }
  else {
    puVar18 = (uint *)(uint)((byte)uStack_50 >> 1);
    if ((uint *)(uint)((byte)uStack_50 >> 1) < puVar19) goto LAB_0c51c07a;
    iVar12 = (int)&uStack_50 + 1;
  }
  puVar18 = (uint *)((int)puVar18 - (int)puVar19);
  if (puVar18 < (uint *)0xfffffff0) {
    if (puVar18 < (uint *)0xb) {
      uStack_44 = CONCAT31(uStack_44._1_3_,(char)puVar18 * '\x02');
      uVar21 = (int)&uStack_44 + 1;
      if (puVar18 != (uint *)0x0) goto LAB_0c51c00a;
    }
    else {
      uVar21 = FUN_0c9c1e5c((uint)(puVar18 + 4) & 0xfffffff0);
      uStack_44 = (uint)(puVar18 + 4) & 0xfffffff0 | 1;
      puStack_40 = puVar18;
      uStack_3c = uVar21;
LAB_0c51c00a:
      uVar21 = func_0x0c595c58(uVar21,(byte *)(iVar12 + (int)puVar19),puVar18);
    }
    *(byte *)(uVar21 + (int)puVar18) = 0;
    if (puVar3 < puStack_54) {
      if (puVar3 == (uint *)0x0) {
        iVar12 = 0xc - (int)puVar17;
        puStack_5c = (uint *)((iVar12 >> 2) * -0x55555555 + -1);
        puVar3 = (uint *)0xc;
        uVar21 = uStack_44 & 1;
        goto LAB_0c51bfda;
      }
      iVar12 = (int)(puVar3 + 3) - (int)puVar17;
      puStack_5c = (uint *)((iVar12 >> 2) * -0x55555555 + -1);
      *puVar3 = uStack_44;
      puVar3[1] = (uint)puStack_40;
      puVar3[2] = uStack_3c;
      puVar3 = puVar3 + 3;
      goto LAB_0c51bce2;
    }
    iVar12 = (int)puVar3 - (int)puVar17;
    uVar21 = (iVar12 >> 2) * -0x55555555 + 1;
    if (uVar21 < 0x15555556) {
      uVar20 = (int)puStack_54 - (int)puVar17;
      iVar4 = (int)uVar20 >> 2;
      if (uVar20 < 0x7fffffed) {
        if ((uint)(iVar4 * 0x55555556) < uVar21) {
          iVar4 = iVar12 + 0xc;
          goto LAB_0c51bf16;
        }
        if (iVar4 * 0x55555556 != 0) {
          iVar4 = iVar4 * 8;
          goto LAB_0c51bf16;
        }
        iVar6 = 0;
        puStack_54 = (uint *)0x0;
      }
      else {
        iVar4 = -4;
LAB_0c51bf16:
        iVar6 = FUN_0c9c1e5c(iVar4);
        puStack_54 = (uint *)(iVar6 + iVar4);
      }
      puVar19 = (uint *)(iVar6 + iVar12);
      if (puVar19 == (uint *)0x0) {
        uVar21 = uStack_44 & 1;
      }
      else {
        uVar21 = 0;
        *puVar19 = uStack_44;
        puVar19[1] = (uint)puStack_40;
        puVar19[2] = uStack_3c;
        uStack_44 = 0;
        puStack_40 = (uint *)0x0;
        uStack_3c = 0;
      }
      puVar18 = puVar19;
      puVar14 = puVar3;
      if (puVar3 != puVar17) goto LAB_0c51bf4e;
      if (puVar17 != (uint *)0x0) {
        iVar12 = 0xc;
        puStack_5c = (uint *)0x0;
        goto LAB_0c51bfcc;
      }
      iVar12 = 0xc;
      puVar17 = puVar19;
      puStack_5c = puVar3;
      goto LAB_0c51bfd4;
    }
  }
LAB_0c51c07a:
  FUN_0ca47fd4();
  (&stack0x00000228)[(int)puVar18] = (char)puVar18;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
LAB_0c51bf4e:
  do {
    puVar15 = puVar14 + -3;
    uVar5 = *puVar15;
    uVar8 = puVar14[-2];
    uVar11 = puVar14[-1];
    puVar14[-3] = 0;
    puVar18[-3] = uVar5;
    puVar18[-2] = uVar8;
    puVar18[-1] = uVar11;
    puVar14[-2] = 0;
    puVar14[-1] = 0;
    puVar18 = puVar18 + -3;
    puVar14 = puVar15;
  } while (puVar17 != puVar15);
  puVar3 = puVar3 + -3;
  iVar4 = (((uint)((int)puVar3 - (int)puVar17) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
  iVar12 = iVar4 * 0xc + 0xc;
  puStack_5c = (uint *)((iVar12 >> 2) * -0x55555555 + -1);
  while( true ) {
    if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar3[2],*puVar3 & 0xfffffffe);
    }
    puVar18 = puVar19 + iVar4 * -3;
    if (puVar3 == puVar17) break;
    puVar3 = puVar3 + -3;
  }
LAB_0c51bfcc:
  FUN_0c9c1eac(puVar17,uVar20);
  puVar17 = puVar18;
LAB_0c51bfd4:
  puVar3 = puVar19 + 3;
LAB_0c51bfda:
  if (uVar21 != 0) {
    FUN_0c9c1eac(uStack_3c,uStack_44 & 0xfffffffe);
  }
LAB_0c51bce2:
  if ((int)((uint)(byte)puVar3[-3] << 0x1f) < 0) {
    pbVar9 = (byte *)puVar3[-1];
  }
  else {
    pbVar9 = (byte *)((int)puVar3 + -0xb);
  }
  uVar24 = FUN_0c4c1778(param_1,pbVar9);
  uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar22 = FUN_0c4c1a20(param_1,uVar10,uVar13,uVar16);
  if (iVar12 != 0xc) {
    puVar19 = (uint *)0x0;
    pbVar9 = (byte *)((int)puVar17 + 1);
    do {
      uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
      FUN_0c4c1044(param_1,uVar16,(int)uVar22,uVar16);
      uVar13 = extraout_r1;
      if ((pbVar9[-1] & 1) != 0) {
        uVar13 = *(undefined4 *)(pbVar9 + 7);
      }
      uVar22 = FUN_0c4c16a4(param_1,uVar13,(int)uVar22,uVar16);
      puVar19 = (uint *)((int)puVar19 + 1);
      pbVar9 = pbVar9 + 0xc;
    } while (puVar19 < puStack_5c);
  }
  uVar13 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar12 = FUN_0c4c0ef4(uVar2,uVar7);
  if (iVar12 == 0) {
    uVar25 = FUN_0c4c0ef4((int)uVar22,uVar13);
    if ((int)uVar25 == 0) {
      uStack_30 = uVar24;
      uStack_38 = uVar22;
      FUN_0c4c6abc(param_1,(int)((ulonglong)uVar25 >> 0x20),uVar2,uVar7);
    }
  }
  FUN_0c4c19e0(param_1,uVar1);
  FUN_0c4c19e0(param_1,(int)uVar23);
  FUN_0c4c1044(param_1,extraout_r1_00,uVar2,uVar7);
  FUN_0c4c1044(param_1,extraout_r1_01,(int)uVar24,uVar10);
  FUN_0c4c1044(param_1,extraout_r1_02,(int)uVar22,uVar13);
  if ((int)(uStack_50 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_48,uStack_50 & 0xfffffffe);
  }
  if (puVar17 != (uint *)0x0) {
    while (puVar19 = puVar3, puVar3 != puVar17) {
      while (puVar3 = puVar19 + -3, (int)((uint)(byte)*puVar3 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar19[-1],*puVar3 & 0xfffffffe);
        puVar19 = puVar3;
        if (puVar17 == puVar3) goto LAB_0c51bdb6;
      }
    }
LAB_0c51bdb6:
    FUN_0c9c1eac(puVar17,(int)puStack_54 - (int)puVar17);
  }
  return 0x300000000;
}


