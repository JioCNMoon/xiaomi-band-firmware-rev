// FUN_0c681ac4 @ 0xc681ac4  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c681ac4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5,undefined4 param_6,int param_7,int param_8,undefined4 *param_9,
                 int param_10,int param_11,int param_12,int param_13,undefined4 param_14,
                 undefined4 param_15,undefined8 *param_16)

{
  undefined8 *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  undefined8 *puVar8;
  undefined4 unaff_r4;
  undefined4 uVar9;
  int iVar10;
  undefined4 unaff_r5;
  undefined4 uVar11;
  undefined4 *unaff_r6;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *unaff_r7;
  undefined8 *puVar14;
  undefined4 *unaff_r8;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined8 *unaff_r9;
  undefined4 uVar17;
  undefined4 *unaff_r10;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int unaff_r11;
  int iVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 in_stack_00000120;
  int in_stack_00000124;
  undefined4 in_stack_00000128;
  int in_stack_0000012c;
  int in_stack_00000288;
  int in_stack_0000028c;
  
  uVar22 = CONCAT44(unaff_r5,unaff_r4);
  uVar24 = CONCAT44(param_2,param_3);
  do {
    uVar22 = fusion_center_subscribe_all
                       ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar24,
                        (int)((ulonglong)uVar24 >> 0x20));
    puVar18 = unaff_r6;
    puVar8 = unaff_r9;
    if (unaff_r6 == unaff_r8) {
      while( true ) {
        unaff_r11 = unaff_r11 + 1;
        unaff_r7 = unaff_r10 + 2;
        unaff_r9 = puVar8 + 1;
        *puVar8 = uVar22;
        if ((undefined8 *)unaff_r11 == param_5) {
          param_5 = (undefined8 *)param_10;
          goto LAB_0c681b0c;
        }
        unaff_r10 = unaff_r7;
        if (-1 < param_8) break;
        uVar22 = 0;
        puVar8 = unaff_r9;
      }
      uVar22 = 0;
      puVar18 = param_9;
    }
    unaff_r6 = puVar18 + 2;
    uVar24 = _fusion_async_cb(*puVar18,puVar18[1],unaff_r7[-2],unaff_r7[-1]);
    unaff_r7 = unaff_r7 + -2;
  } while( true );
LAB_0c681b0c:
  uVar9 = *(undefined4 *)(&stack0x000001c0 + (int)param_5 * 8);
  uVar24 = CONCAT44(*(undefined4 *)(&stack0x000001c4 + (int)param_5 * 8),uVar9);
  if (0 < (int)param_5) {
    puVar18 = (undefined4 *)((int)&stack0x000001c0 + (int)param_5 * 2 * 4);
    puVar12 = (undefined4 *)&stack0x00000030;
    do {
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      _fusion_async_cb((int)uVar24,uVar9,0,0x3e700000);
      FUN_0c67e40c();
      uVar22 = FUN_0c67ddd8();
      uVar11 = (undefined4)((ulonglong)uVar22 >> 0x20);
      uVar23 = _fusion_async_cb((int)uVar22,uVar11,0,0x41700000);
      FUN_0c67db3c((int)uVar24,uVar9,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
      uVar9 = FUN_0c67e40c();
      *puVar12 = uVar9;
      puVar15 = puVar18 + -2;
      uVar24 = fusion_center_subscribe_all((int)uVar22,uVar11,*puVar15,puVar18[-1]);
      uVar9 = (undefined4)uVar24;
      puVar18 = puVar15;
      puVar12 = puVar12 + 1;
    } while (puVar15 != (undefined4 *)&stack0x000001c0);
  }
  uVar24 = list_view_update(uVar9,param_7);
  uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar9 = _fusion_async_cb((int)uVar24,uVar11,0,0x3fc00000);
  uVar22 = FUN_0c685308(uVar9);
  uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40200000);
  uVar24 = FUN_0c67db3c((int)uVar24,uVar11,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
  uVar3 = FUN_0c67e40c();
  uVar22 = FUN_0c67ddd8();
  uVar24 = FUN_0c67db3c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar22,
                        (int)((ulonglong)uVar22 >> 0x20));
  uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar9 = (undefined4)uVar24;
  if (0 < param_7) {
    iVar10 = *(int *)(&stack0x00000030 + ((int)param_5 + -1) * 4) >> (0x18U - param_7 & 0xff);
    uVar3 = uVar3 + iVar10;
    iVar6 = *(int *)(&stack0x00000030 + ((int)param_5 + -1) * 4) -
            (iVar10 << (0x18U - param_7 & 0xff));
    iVar10 = iVar6 >> (0x17U - param_7 & 0xff);
    *(int *)(&stack0x00000030 + ((int)param_5 + -1) * 4) = iVar6;
    if (iVar10 < 1) goto LAB_0c681c08;
    uVar3 = uVar3 + 1;
    if (0 < (int)param_5) goto LAB_0c681d1c;
    bVar2 = false;
    goto joined_r0x0c681dcc;
  }
  if (param_7 == 0) {
    iVar10 = *(int *)(&stack0x00000030 + ((int)param_5 + -1) * 4) >> 0x17;
    if (0 < iVar10) {
      uVar3 = uVar3 + 1;
      if (0 < (int)param_5) {
LAB_0c681d1c:
        iVar6 = 0;
        piVar5 = (int *)&stack0x00000030;
LAB_0c681d20:
        if (*piVar5 == 0) goto LAB_0c681da0;
        *piVar5 = 0x1000000 - *piVar5;
        piVar5 = piVar5 + 1;
        while (iVar6 = iVar6 + 1, iVar6 < (int)param_5) {
          *piVar5 = 0xffffff - *piVar5;
          piVar5 = piVar5 + 1;
        }
        bVar2 = true;
        goto LAB_0c681d48;
      }
      if (iVar10 == 2) {
        uVar24 = FUN_0c67db3c(0,0x3ff00000,uVar9,uVar11);
      }
    }
  }
  else {
    iVar10 = FUN_0c67e3b8(uVar9,uVar11,0,0x3fe00000);
    if (iVar10 == 0) {
      iVar10 = 0;
    }
    else {
      uVar3 = uVar3 + 1;
      if (0 < (int)param_5) {
        iVar10 = 2;
        goto LAB_0c681d1c;
      }
      uVar24 = FUN_0c67db3c(0,0x3ff00000,uVar9,uVar11);
      iVar10 = 2;
    }
  }
  goto LAB_0c681c08;
LAB_0c681da0:
  iVar6 = iVar6 + 1;
  piVar5 = piVar5 + 1;
  if ((int)param_5 <= iVar6) goto code_r0x0c681da8;
  goto LAB_0c681d20;
code_r0x0c681da8:
  bVar2 = false;
LAB_0c681d48:
  if (0 < param_7) {
joined_r0x0c681dcc:
    if (param_7 == 1) {
      *(uint *)(&stack0x00000030 + ((int)param_5 + -1) * 4) =
           *(uint *)(&stack0x00000030 + ((int)param_5 + -1) * 4) & 0x7fffff;
    }
    else if (param_7 == 2) {
      *(uint *)(&stack0x00000030 + ((int)param_5 + -1) * 4) =
           *(uint *)(&stack0x00000030 + ((int)param_5 + -1) * 4) & 0x3fffff;
    }
  }
  if (iVar10 == 2) {
    uVar24 = FUN_0c67db3c(0,0x3ff00000,uVar9,uVar11);
    if (bVar2) {
      uVar22 = list_view_update(0,param_7);
      uVar24 = FUN_0c67db3c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
    }
  }
LAB_0c681c08:
  iVar6 = FUN_0c67e37c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0);
  if (iVar6 == 0) {
    uVar24 = list_view_update((int)uVar24,-param_7);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar11 = (undefined4)uVar24;
    iVar6 = FUN_0c67e3b8(uVar11,uVar9,0,0x41700000);
    if (iVar6 == 0) {
      uVar9 = FUN_0c67e40c(uVar11,uVar9);
      *(undefined4 *)(&stack0x00000030 + (int)param_5 * 4) = uVar9;
      iVar6 = (int)param_5;
    }
    else {
      _fusion_async_cb(uVar11,uVar9,0,0x3e700000);
      param_7 = param_7 + 0x18;
      uVar16 = FUN_0c67e40c();
      uVar24 = FUN_0c67ddd8();
      uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x41700000);
      FUN_0c67db3c(uVar11,uVar9,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
      uVar9 = FUN_0c67e40c();
      *(undefined4 *)(&stack0x00000030 + (int)param_5 * 4) = uVar9;
      *(undefined4 *)(&stack0x00000030 + ((int)param_5 + 1) * 4) = uVar16;
      iVar6 = (int)param_5 + 1;
    }
    goto LAB_0c681e20;
  }
  if (param_10 < (int)param_5) {
    puVar7 = (uint *)(&stack0x00000030 + (int)param_5 * 4);
    uVar4 = 0;
    do {
      puVar7 = puVar7 + -1;
      uVar4 = uVar4 | *puVar7;
    } while (puVar7 != (uint *)(&stack0x00000030 + param_10 * 4));
    if (uVar4 != 0) goto LAB_0c681df4;
  }
  if (*(int *)(&stack0x00000030 + (param_10 + -1) * 4) == 0) {
    iVar10 = 1;
    piVar5 = (int *)(&param_16 + param_10);
    do {
      piVar5 = piVar5 + -1;
      iVar10 = iVar10 + 1;
    } while (*piVar5 == 0);
    iVar10 = iVar10 + (int)param_5;
  }
  else {
    iVar10 = (int)param_5 + 1;
  }
  iVar6 = (int)param_5 + 1;
  puVar18 = (undefined4 *)(in_stack_0000028c + (iVar6 + param_13 + 0x3fffffff) * 4);
  puVar8 = (undefined8 *)(&stack0x00000080 + ((int)param_5 + param_11) * 8);
  puVar14 = (undefined8 *)(&stack0x000001c0 + iVar6 * 8);
  do {
    param_5 = puVar14;
    puVar18 = puVar18 + 1;
    uVar24 = FUN_0c67ddd8(*puVar18);
    *puVar8 = uVar24;
    if (param_8 < 0) {
      uVar24 = 0;
    }
    else {
      uVar24 = 0;
      puVar12 = param_9;
      puVar14 = puVar8 + 1;
      do {
        puVar15 = puVar12 + 2;
        uVar22 = _fusion_async_cb(*puVar12,puVar12[1],*(undefined4 *)(puVar14 + -1),
                                  *(undefined4 *)((int)puVar14 + -4));
        uVar24 = fusion_center_subscribe_all
                           ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
        puVar12 = puVar15;
        puVar14 = puVar14 + -1;
      } while (puVar15 != (undefined4 *)((int)param_9 + param_12));
    }
    iVar6 = iVar6 + 1;
    puVar14 = param_5 + 1;
    *param_5 = uVar24;
    puVar8 = puVar8 + 1;
    param_5 = (undefined8 *)iVar10;
  } while (iVar6 <= iVar10);
  goto LAB_0c681b0c;
LAB_0c681df4:
  param_7 = param_7 + -0x18;
  iVar6 = (int)param_5 + -1;
  if (*(int *)(&stack0x00000030 + iVar6 * 4) == 0) {
    piVar5 = (int *)(&stack0x00000030 + ((int)param_5 + 0x3fffffff) * 4);
    do {
      piVar5 = piVar5 + -1;
      iVar6 = iVar6 + -1;
      param_7 = param_7 + -0x18;
    } while (*piVar5 == 0);
  }
LAB_0c681e20:
  uVar24 = list_view_update(0,param_7);
  uVar22 = CONCAT44(in_stack_00000124,in_stack_00000120);
  if (iVar6 < 0) {
    if (2 < in_stack_00000288) {
      if (in_stack_00000288 != 3) goto LAB_0c681f30;
      goto LAB_0c6821d8;
    }
    if (0 < in_stack_00000288) {
      if (iVar10 == 0) {
        *(undefined4 *)param_16 = 0;
        *(undefined4 *)((int)param_16 + 4) = 0;
        goto LAB_0c68216a;
      }
      *(undefined4 *)param_16 = 0;
      *(undefined4 *)((int)param_16 + 4) = 0x80000000;
      goto LAB_0c682164;
    }
    if (in_stack_00000288 != 0) goto LAB_0c681f30;
    uVar24 = 0;
  }
  else {
    iVar19 = iVar6 + 1;
    puVar18 = (undefined4 *)(&stack0x00000030 + iVar19 * 4);
    puVar8 = (undefined8 *)(&stack0x000001c0 + iVar19 * 8);
    do {
      uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
      puVar18 = puVar18 + -1;
      uVar22 = FUN_0c67ddd8(*puVar18);
      uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar24,uVar9);
      puVar8 = puVar8 + -1;
      *puVar8 = uVar22;
      uVar24 = _fusion_async_cb((int)uVar24,uVar9,0,0x3e700000);
    } while (puVar18 != (undefined4 *)&stack0x00000030);
    puVar18 = (undefined4 *)(&stack0x000001b8 + iVar19 * 8);
    iVar20 = 0;
    puVar8 = (undefined8 *)&stack0x00000120;
    iVar21 = iVar6;
    do {
      if (param_10 < 0) {
        uVar24 = 0;
      }
      else {
        iVar13 = 0;
        uVar24 = 0;
        puVar12 = puVar18;
        puVar15 = (undefined4 *)0x2cd52fc0;
        do {
          iVar13 = iVar13 + 1;
          uVar22 = _fusion_async_cb(*puVar15,puVar15[1],*puVar12,puVar12[1]);
          uVar24 = fusion_center_subscribe_all
                             ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar22,
                              (int)((ulonglong)uVar22 >> 0x20));
          if (param_10 < iVar13) break;
          puVar12 = puVar12 + 2;
          puVar15 = puVar15 + 2;
        } while (iVar13 <= iVar20);
      }
      iVar21 = iVar21 + -1;
      iVar20 = iVar20 + 1;
      puVar18 = puVar18 + -2;
      *puVar8 = uVar24;
      puVar8 = puVar8 + 1;
    } while (iVar21 != -1);
    if (2 < in_stack_00000288) {
      if (in_stack_00000288 != 3) goto LAB_0c681f30;
      if (iVar6 != 0) {
        puVar8 = (undefined8 *)((int)&stack0x00000120 + iVar6 * 8);
        uVar24 = CONCAT44((&stack0x00000124)[iVar6 * 2],*(undefined4 *)puVar8);
        puVar14 = puVar8;
        do {
          uVar17 = (undefined4)((ulonglong)uVar24 >> 0x20);
          uVar16 = (undefined4)uVar24;
          puVar1 = puVar14 + -1;
          uVar9 = *(undefined4 *)puVar1;
          uVar11 = *(undefined4 *)((int)puVar14 + -4);
          uVar24 = fusion_center_subscribe_all(uVar16,uVar17,uVar9,uVar11);
          uVar22 = FUN_0c67db3c(uVar9,uVar11,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
          uVar22 = fusion_center_subscribe_all
                             ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar16,uVar17);
          *puVar14 = uVar22;
          *puVar1 = uVar24;
          puVar14 = puVar1;
        } while (puVar1 != (undefined8 *)&stack0x00000120);
        if (iVar6 != 1) {
          uVar24 = CONCAT44((&stack0x00000124)[iVar6 * 2],*(undefined4 *)puVar8);
          do {
            uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
            uVar9 = (undefined4)uVar24;
            puVar14 = puVar8 + -1;
            uVar16 = *(undefined4 *)puVar14;
            uVar17 = *(undefined4 *)((int)puVar8 + -4);
            uVar24 = fusion_center_subscribe_all(uVar9,uVar11,uVar16,uVar17);
            uVar22 = FUN_0c67db3c(uVar16,uVar17,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
            uVar22 = fusion_center_subscribe_all
                               ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar9,uVar11);
            *puVar8 = uVar22;
            *puVar14 = uVar24;
            puVar8 = puVar14;
          } while ((undefined8 *)&stack0x00000128 != puVar14);
          uVar24 = 0;
          puVar8 = (undefined8 *)((int)&stack0x00000120 + (iVar6 + 1) * 8);
          do {
            puVar14 = puVar8 + -1;
            uVar24 = fusion_center_subscribe_all
                               ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)puVar14,
                                *(undefined4 *)((int)puVar8 + -4));
            puVar8 = puVar14;
          } while ((undefined8 *)&stack0x00000130 != puVar14);
          goto LAB_0c68207e;
        }
      }
LAB_0c6821d8:
      uVar24 = 0;
LAB_0c68207e:
      if (iVar10 != 0) {
        *(undefined4 *)param_16 = in_stack_00000120;
        *(int *)((int)param_16 + 4) = in_stack_00000124 + -0x80000000;
        *(undefined4 *)(param_16 + 1) = in_stack_00000128;
        *(int *)((int)param_16 + 0xc) = in_stack_0000012c + -0x80000000;
        *(int *)(param_16 + 2) = (int)uVar24;
        *(int *)((int)param_16 + 0x14) = (int)((ulonglong)uVar24 >> 0x20) + -0x80000000;
        return uVar3 & 7;
      }
      param_16[2] = uVar24;
      *(undefined4 *)param_16 = in_stack_00000120;
      *(int *)((int)param_16 + 4) = in_stack_00000124;
      *(undefined4 *)(param_16 + 1) = in_stack_00000128;
      *(int *)((int)param_16 + 0xc) = in_stack_0000012c;
      return uVar3 & 7;
    }
    if (0 < in_stack_00000288) {
      uVar24 = 0;
      puVar8 = (undefined8 *)((int)&stack0x00000120 + iVar19 * 8);
      do {
        puVar14 = puVar8;
        puVar8 = puVar14 + -1;
        uVar24 = fusion_center_subscribe_all
                           ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)puVar8,
                            *(undefined4 *)((int)puVar14 + -4));
        iVar19 = (int)((ulonglong)uVar24 >> 0x20);
      } while (puVar8 != (undefined8 *)&stack0x00000120);
      uVar22 = FUN_0c67db3c(*(undefined4 *)puVar8,*(undefined4 *)((int)puVar14 + -4),(int)uVar24,
                            iVar19);
      if (iVar10 == 0) {
        *param_16 = uVar24;
        if (iVar6 == 0) goto LAB_0c68216a;
      }
      else {
        *(int *)param_16 = (int)uVar24;
        *(int *)((int)param_16 + 4) = iVar19 + -0x80000000;
        if (iVar6 == 0) goto LAB_0c682164;
      }
      iVar19 = 1;
      puVar18 = &stack0x00000128;
      do {
        iVar19 = iVar19 + 1;
        uVar22 = fusion_center_subscribe_all
                           ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),*puVar18,puVar18[1]);
        puVar18 = puVar18 + 2;
      } while (iVar19 <= iVar6);
      if (iVar10 == 0) goto LAB_0c68216a;
LAB_0c682164:
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20) + -0x80000000,(int)uVar22);
LAB_0c68216a:
      param_16[1] = uVar22;
      return uVar3 & 7;
    }
    if (in_stack_00000288 != 0) goto LAB_0c681f30;
    uVar24 = 0;
    puVar8 = (undefined8 *)((int)&stack0x00000120 + iVar19 * 8);
    do {
      puVar14 = puVar8 + -1;
      uVar24 = fusion_center_subscribe_all
                         ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)puVar14,
                          *(undefined4 *)((int)puVar8 + -4));
      puVar8 = puVar14;
    } while (puVar14 != (undefined8 *)&stack0x00000120);
  }
  iVar6 = (int)((ulonglong)uVar24 >> 0x20);
  if (iVar10 != 0) {
    iVar6 = iVar6 + -0x80000000;
  }
  *(int *)param_16 = (int)uVar24;
  *(int *)((int)param_16 + 4) = iVar6;
LAB_0c681f30:
  return uVar3 & 7;
}


