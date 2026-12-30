// FUN_0c7ab7c0 @ 0xc7ab7c0  (thumb)

undefined4
FUN_0c7ab7c0(int *param_1,undefined4 param_2,undefined4 param_3,char *param_4,int param_5,
            int param_6,ulonglong *param_7)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  char *pcVar17;
  int *piVar18;
  int *piVar19;
  undefined1 *puVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  code *pcStack_8c;
  undefined4 *puStack_88;
  int *piStack_84;
  uint uStack_80;
  int iStack_7c;
  code *pcStack_78;
  code *pcStack_74;
  byte *pbStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  char cStack_5d;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_3b;
  undefined1 uStack_37;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  piVar15 = &iStack_a0;
  uStack_68 = param_2;
  piStack_64 = param_1;
  if (param_1 == (int *)0x0) {
    iStack_94 = 0x2cc89a7c;
    iStack_98 = 0x2cb343d8;
    iStack_9c = 0x2cc8bc8c;
    iStack_a0 = 0x2cc8bda4;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8bc80,0x53);
    if (param_4 == (char *)0x0) goto LAB_0c7abdb6;
LAB_0c7ab7dc:
    cVar1 = *param_4;
  }
  else {
    if (param_4 != (char *)0x0) goto LAB_0c7ab7dc;
LAB_0c7abdb6:
    iStack_94 = 0x2cc89bb8;
    iStack_98 = 0x2cb343d8;
    iStack_9c = 0x2cc8bc8c;
    iStack_a0 = 0x2cc8bde0;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8bc80,0x54);
    cVar1 = *param_4;
  }
  if (cVar1 != '\x01') {
    iStack_94 = 0x2cc8be1c;
    iStack_98 = 0x2cb343d8;
    iStack_9c = 0x2cc8bc8c;
    iStack_a0 = 0x2cc8be40;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8bc80,0x55);
  }
  puStack_88 = *(undefined4 **)(param_4 + 8);
  iVar16 = *(int *)(piStack_64[7] + 8);
  uStack_5c = 0xffffffff;
  iStack_7c = puStack_88[1];
  pbStack_70 = (byte *)puStack_88[2];
  iStack_58 = 0;
  iStack_54 = 0;
  cStack_5d = '\0';
  uVar21 = FUN_0c7a08b0(iStack_7c,&cStack_5d,&iStack_58,&iStack_54);
  uVar12 = (undefined4)((ulonglong)uVar21 >> 0x20);
  iVar11 = (int)uVar21;
  if ((cStack_5d != '\0') && (iStack_58 != 0)) {
    iStack_94 = 0x2cc8be7c;
    iStack_98 = 0x2cb343d8;
    iStack_9c = 0x2cc8bc8c;
    iStack_a0 = 0x2cc8bea4;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8bc80,0x61);
    uVar12 = extraout_r1;
  }
  uStack_80 = (uint)pbStack_70 & 3;
  if (uStack_80 == 0) {
    if (*pbStack_70 == 0x17) {
      if (param_5 < 1) {
        uVar12 = *(undefined4 *)(pbStack_70 + 8);
      }
      else {
        piVar18 = (int *)(param_6 + (param_5 + 0x1fffffff) * 8);
        iVar3 = FUN_0c7b1894(uStack_68,uVar12,*piVar18,piVar18[1]);
        if (iVar3 == -1) {
          iStack_9c = *(int *)(param_4 + 4);
          iStack_a0 = *(int *)(iVar16 + 4);
          FUN_0c7a64a4(3,0x2cc8bee0,0x2cc8bc80,0x6b);
          return 2;
        }
        uVar12 = *(undefined4 *)(pbStack_70 + 8);
        if (iVar3 != 0) {
          iStack_a0 = *piVar18;
          iStack_9c = piVar18[1];
          uStack_5c = FUN_0c7b1a20(uStack_68,piStack_64);
          pcStack_74 = (code *)0x1;
          uVar7 = uStack_80;
          goto LAB_0c7ab842;
        }
      }
      piVar18 = piStack_64 + 9;
      uStack_5c = FUN_0c7afd0c(piVar18,uVar12);
      uVar22 = guilsinglleft(piVar18);
      uVar12 = (undefined4)(uVar22 >> 0x20);
      piVar18 = (int *)uVar22;
      if (0xfffffff4ffffffff < uVar22) {
        FUN_0c2147f8(param_3,uVar12,piVar18,uVar12);
        *piVar18 = *piVar18 + 1;
      }
      *param_7 = uVar22;
      pcStack_74 = (code *)0x1;
      uVar7 = 1;
    }
    else {
      pcStack_74 = (code *)0x0;
      uVar7 = uStack_80;
    }
  }
  else {
    uVar7 = 0;
    pcStack_74 = (code *)0x0;
  }
LAB_0c7ab842:
  uStack_37 = 0;
  uStack_40 = CONCAT31((int3)uRam2cc8bf28,0x10);
  uStack_3c = (undefined1)((uint)uRam2cc8bf28 >> 0x18);
  uStack_3b = uRam2cc8bf2c;
  pcStack_78 = pcStack_74;
  FUN_0c15dc40(&uStack_40,*(undefined4 *)(iVar16 + 4));
  FUN_0c15dc40(&uStack_40,0x2cc8bf34);
  FUN_0c15dc40(&uStack_40,*(undefined4 *)(param_4 + 4));
  iVar16 = iStack_58;
  cVar1 = cStack_5d;
  iStack_48 = 0;
  puStack_44 = (undefined1 *)0x0;
  if (cStack_5d != '\0') {
    if (iVar11 <= param_5) {
      iStack_48 = param_5 - iVar11;
      pcStack_8c = pcStack_74 + iVar11 + 1 + iStack_58;
      if ((int)pcStack_8c < 1) goto LAB_0c7ab93a;
LAB_0c7abbd2:
      iVar3 = -((int)pcStack_8c * 4 + 7U & 0xfffffff8);
      puVar20 = (undefined1 *)((int)&iStack_a0 + iVar3);
      piStack_84 = (int *)((int)&iStack_90 + iVar3);
      func_0x0c4c8980(piStack_84,0);
      piVar15 = (int *)((int)&iStack_a0 + iVar3);
      if (pcStack_78 != (code *)0x0) {
LAB_0c7abbf2:
        *piStack_84 = (int)&uStack_5c;
        piVar15 = (int *)puVar20;
      }
      goto LAB_0c7ab93e;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      iStack_a0 = CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_3b._3_1_));
    }
    else {
      iStack_a0 = (int)&uStack_40 + 1;
    }
    iStack_98 = param_5;
    iStack_9c = iVar11;
    FUN_0c7a64a4(3,0x2cc8bf40,0x2cc8bc80,0x87);
    if (pcStack_78 == (code *)0x0) goto LAB_0c7ab8be;
LAB_0c7abca2:
    uVar12 = 0x2cc8966c;
    goto LAB_0c7abcac;
  }
  if (iStack_58 < 1) {
    if (iVar11 == param_5) goto LAB_0c7ab92a;
    if (pcStack_78 == (code *)0x0) {
      if ((int)(uStack_40 << 0x1f) < 0) {
        iStack_a0 = CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_3b._3_1_));
        iStack_98 = param_5;
        iStack_9c = iVar11;
        FUN_0c7a64a4(3,0x2cc8c12c,0x2cc8bc80,0x96);
      }
      else {
        iStack_98 = param_5;
        iStack_a0 = (int)&uStack_40 + 1;
        iStack_9c = iVar11;
        FUN_0c7a64a4(3,0x2cc8c12c,0x2cc8bc80,0x96);
      }
      goto LAB_0c7ab8be;
    }
    if (uVar7 != 0) {
      if ((int)(uStack_40 << 0x1f) < 0) {
        iStack_a0 = CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_3b._3_1_));
        iStack_98 = param_5;
        iStack_9c = iVar11;
        FUN_0c7a64a4(3,0x2cc8c12c,0x2cc8bc80,0x96);
      }
      else {
        iStack_98 = param_5;
        iStack_a0 = (int)&uStack_40 + 1;
        iStack_9c = iVar11;
        FUN_0c7a64a4(3,0x2cc8c12c,0x2cc8bc80,0x96);
      }
      goto LAB_0c7abca2;
    }
    pcStack_8c = (code *)(iStack_58 + iVar11 + 1);
    if (0 < (int)pcStack_8c) {
      iVar3 = -((int)pcStack_8c * 4 + 7U & 0xfffffff8);
      puVar20 = (undefined1 *)((int)&iStack_a0 + iVar3);
      piStack_84 = (int *)((int)&iStack_90 + iVar3);
      func_0x0c4c8980(piStack_84,0);
      pcStack_74 = (code *)0x1;
      goto LAB_0c7abbf2;
    }
    iVar3 = -(iStack_54 * 4 + 7U & 0xfffffff8);
    piVar18 = (int *)((int)&iStack_a0 + iVar3);
    piVar8 = (int *)((int)&iStack_a0 + iVar3);
    piVar19 = (int *)((int)&iStack_a0 + iVar3);
    puVar13 = (undefined1 *)((int)&iStack_90 + iVar3);
    func_0x0c4c8980(puVar13,0);
    piStack_84 = (int *)0x0;
    if (0 < iVar11) {
      pcStack_74 = (code *)0x1;
      piVar18 = (int *)0x0;
      if (param_5 < 1) goto LAB_0c7abc4e;
      goto LAB_0c7ab966;
    }
    pcStack_74 = (code *)0x1;
LAB_0c7abd06:
    piVar8 = piVar18;
    if ((0 < iStack_58) && (param_5 < iVar11)) {
LAB_0c7abd18:
      puVar14 = (undefined4 *)(iStack_7c + (param_5 + 0x3fffffff) * 4);
      piVar15 = piStack_84 + (int)(pcStack_74 + param_5);
      do {
        puVar14 = puVar14 + 1;
        pcVar17 = (char *)*puVar14;
        if (((uint)pcVar17 & 3) != 0) {
          piVar8[3] = 0x2cc8c03c;
          piVar8[2] = 0x2cb343d8;
          piVar8[1] = 0x2cc8bc8c;
          *piVar8 = 0x2cc8c07c;
          FUN_0c7a64a4(3,0x2cc88208,0x2cc8bc80,0xcf);
        }
        if (*pcVar17 != '\t') {
          piVar8[3] = 0x2cc8c0bc;
          piVar8[2] = 0x2cb343d8;
          piVar8[1] = 0x2cc8bc8c;
          *piVar8 = 0x2cc8c0ec;
          FUN_0c7a64a4(3,0x2cc88208,0x2cc8bc80,0xd1);
        }
        *piVar15 = (int)puVar13;
        iVar3 = FUN_0c7a0ae4(pcVar17,puVar13);
        iVar16 = iStack_7c;
        if (iVar3 == 0) {
          if (iVar11 < 1) goto LAB_0c7aba2a;
          piVar15 = piStack_84 + (int)(pcStack_74 + 0x3fffffff);
          iVar3 = 0;
          goto LAB_0c7ac028;
        }
        iVar16 = FUN_0c7a0860(pcVar17);
        param_5 = param_5 + 1;
        puVar13 = puVar13 + iVar16 * 4;
        piVar15 = piVar15 + 1;
      } while (iVar11 != param_5);
    }
  }
  else {
    if (iStack_58 + param_5 < iVar11) {
      if ((int)(uStack_40 << 0x1f) < 0) {
        iStack_a0 = CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_3b._3_1_));
      }
      else {
        iStack_a0 = (int)&uStack_40 + 1;
      }
      iStack_94 = param_5;
      iStack_9c = iStack_58;
      iStack_98 = iVar11;
      FUN_0c7a64a4(3,0x2cc8bf80,0x2cc8bc80,0x8f);
      if (pcStack_78 != (code *)0x0) goto LAB_0c7abca2;
LAB_0c7ab8be:
      uVar12 = 1;
      uVar6 = uStack_3b;
      goto joined_r0x0c7aba3a;
    }
LAB_0c7ab92a:
    pcStack_8c = pcStack_74 + iVar11 + iStack_58;
    if (0 < (int)pcStack_8c) goto LAB_0c7abbd2;
LAB_0c7ab93a:
    piStack_84 = (int *)0x0;
LAB_0c7ab93e:
    iVar3 = -(iStack_54 * 4 + 7U & 0xfffffff8);
    piVar19 = (int *)((int)piVar15 + iVar3);
    piVar8 = (int *)((int)piVar15 + iVar3);
    puVar13 = (undefined1 *)((int)piVar15 + iVar3 + 0x10);
    func_0x0c4c8980(puVar13,0);
    piVar18 = (int *)((int)piVar15 + iVar3);
    if (0 < iVar11) {
      if (0 < param_5) {
LAB_0c7ab966:
        iVar16 = 0;
        puVar14 = (undefined4 *)(iStack_7c + -4);
        iStack_90 = (int)pcStack_74 << 2;
        piVar15 = piStack_84 + (int)pcStack_74;
        puVar9 = (undefined4 *)(param_6 + -8);
        iStack_6c = iVar11;
        do {
          uVar12 = puVar9[2];
          uVar6 = puVar9[3];
          puVar14 = puVar14 + 1;
          pcVar17 = (char *)*puVar14;
          *piVar15 = (int)puVar13;
          uStack_50 = uVar12;
          uStack_4c = uVar6;
          iVar3 = FUN_0c7a0860(pcVar17);
          iVar11 = iStack_6c;
          puVar13 = puVar13 + iVar3 * 4;
          if ((((uint)pcVar17 & 3) == 0) && (*pcVar17 == '\x17')) {
            FUN_0c7a64a4(3,0x2cc8bfd0,0x2cc8bc80,0xb6);
            iVar3 = iStack_7c;
            puVar14 = (undefined4 *)((int)piStack_84 + iStack_90 + -4);
            iVar16 = 0;
            goto LAB_0c7abeb6;
          }
          *piVar19 = (int)piVar15;
          iVar3 = FUN_0c7aa43c(piStack_64,pcVar17,uStack_68,&uStack_50);
          iVar11 = iStack_6c;
          if (iVar3 == 0) {
            *piVar19 = iVar16;
            FUN_0c7a64a4(3,0x2cc8c00c,0x2cc8bc80,0xbb);
            iVar3 = iStack_7c;
            puVar14 = (undefined4 *)((int)piStack_84 + iStack_90 + -4);
            iVar16 = 0;
            goto LAB_0c7ab9fc;
          }
          iVar16 = iVar16 + 1;
          piVar18 = piVar19;
          cVar1 = cStack_5d;
        } while ((iStack_6c != iVar16) &&
                (piVar15 = piVar15 + 1, puVar9 = puVar9 + 2, param_5 != iVar16));
        goto joined_r0x0c7aba7e;
      }
      piVar18 = piStack_84;
      if (cVar1 != '\0') {
        piVar8 = (int *)((int)piVar15 + iStack_48 * -8 + iVar3);
        piStack_84[(int)(pcStack_74 + iVar11)] = (int)&iStack_48;
        puStack_44 = (undefined1 *)((int)piVar8 + 0x10);
        goto LAB_0c7abae0;
      }
LAB_0c7abc4e:
      piStack_84 = piVar18;
      if (iVar16 < 1) goto LAB_0c7abae0;
      goto LAB_0c7abd18;
    }
joined_r0x0c7aba7e:
    if (cVar1 == '\0') goto LAB_0c7abd06;
    piVar8 = (int *)((int)piVar18 + iStack_48 * -8);
    piStack_84[(int)(pcStack_74 + iVar11)] = (int)&iStack_48;
    puStack_44 = (undefined1 *)((int)piVar8 + 0x10);
    if (iVar11 < param_5) {
      puVar14 = (undefined4 *)(param_6 + iVar11 * 8);
      uVar12 = puVar14[1];
      *(undefined4 *)((int)piVar8 + 0x10) = *puVar14;
      *(undefined4 *)((int)piVar8 + 0x14) = uVar12;
      if (iVar11 + 1 < param_5) {
        puVar9 = (undefined4 *)(iVar11 * 8 + 8 + param_6);
        do {
          puVar10 = puVar9 + 2;
          uVar12 = puVar9[1];
          *(undefined4 *)(puStack_44 + ((int)puVar9 - (int)puVar14)) = *puVar9;
          *(undefined4 *)((int)(puStack_44 + ((int)puVar9 - (int)puVar14)) + 4) = uVar12;
          puVar9 = puVar10;
        } while ((undefined4 *)(param_6 + param_5 * 8) != puVar10);
      }
    }
  }
LAB_0c7abae0:
  piVar15 = piStack_64;
  if (pcStack_78 == (code *)0x0) {
    if (pbStack_70 == (byte *)0x1) {
      pcVar4 = (code *)*puStack_88;
      if (pcVar4 == (code *)0x0) {
        piVar8[3] = 0x2cc8c16c;
        piVar8[2] = 0x2cb343d8;
        piVar8[1] = 0x2cc8bc8c;
        *piVar8 = 0x2cc8c188;
        FUN_0c7a64a4(3,0x2cc88208,0x2cc8bc80,0xe2);
        piVar15 = piStack_64;
        uVar12 = puStack_88[4];
        uVar6 = puStack_88[5];
        piVar8[1] = (int)pcStack_8c;
        pcVar4 = pcStack_78;
        piVar8[2] = (int)pcStack_78;
        *piVar8 = (int)piStack_84;
        (*pcVar4)(piVar15,pcVar4,uVar12,uVar6);
      }
      else {
        uVar12 = puStack_88[4];
        uVar6 = puStack_88[5];
        piVar8[2] = 0;
        piVar8[1] = (int)pcStack_8c;
        *piVar8 = (int)piStack_84;
        (*pcVar4)(piVar15,pcVar4,uVar12,uVar6);
      }
      goto joined_r0x0c7abe78;
    }
    iVar16 = FUN_0c7a0860();
    iVar16 = -(iVar16 * 4 + 7U & 0xfffffff8);
    puVar14 = (undefined4 *)((int)piVar8 + iVar16 + 0x10);
    func_0x0c4c8980(puVar14,0);
    piVar15 = piStack_64;
    pcVar4 = (code *)*puStack_88;
    if (pcVar4 == (code *)0x0) {
      *(undefined4 *)((int)piVar8 + iVar16 + 0xc) = 0x2cc8c16c;
      *(undefined4 *)((int)piVar8 + iVar16 + 8) = 0x2cb343d8;
      *(undefined4 *)((int)piVar8 + iVar16 + 4) = 0x2cc8bc8c;
      *(undefined4 *)((int)piVar8 + iVar16) = 0x2cc8c188;
      FUN_0c7a64a4(3,0x2cc88208,0x2cc8bc80,0xe2);
      piVar15 = piStack_64;
      uVar12 = puStack_88[4];
      uVar6 = puStack_88[5];
      *(code **)((int)piVar8 + iVar16 + 4) = pcStack_8c;
      *(undefined4 **)((int)piVar8 + iVar16 + 8) = puVar14;
      *(int **)((int)piVar8 + iVar16) = piStack_84;
      (*pcStack_78)(piVar15,pcStack_78,uVar12,uVar6);
    }
    else {
      uVar12 = puStack_88[4];
      uVar6 = puStack_88[5];
      *(code **)((int)piVar8 + iVar16 + 4) = pcStack_8c;
      *(undefined4 **)((int)piVar8 + iVar16 + 8) = puVar14;
      *(int **)((int)piVar8 + iVar16) = piStack_84;
      (*pcVar4)(piVar15,pcVar4,uVar12,uVar6);
    }
    uVar21 = FUN_0c7a79f0(pbStack_70,uStack_68,puVar14,param_7);
    if ((int)uVar21 == 0) {
      FUN_0c7a64a4(3,0x2cc89d28,0x2cc8bc80,0xea);
      iVar16 = iStack_7c;
      uVar12 = extraout_r1_00;
      if (0 < iVar11) {
        piVar15 = piStack_84 + (int)(pcStack_74 + 0x3fffffff);
        iVar3 = 0;
        do {
          piVar15 = piVar15 + 1;
          if (((int *)*piVar15 != (int *)0x0) && (*(int *)*piVar15 != 0)) {
            pbVar5 = *(byte **)(iVar16 + iVar3 * 4);
            uVar7 = (uint)pbVar5 & 3;
            if (uVar7 == 0) {
              uVar7 = (uint)*pbVar5;
              if (uVar7 == 9) {
                uVar7 = (uint)*(byte **)(pbVar5 + 8) & 3;
                if (uVar7 != 0) goto LAB_0c7ac0e8;
                uVar7 = (uint)**(byte **)(pbVar5 + 8);
              }
              uVar7 = uVar7 & 3;
            }
LAB_0c7ac0e8:
            if (uVar7 == 2) {
              FUN_0c7a1cc4();
              uVar12 = extraout_r1_01;
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar11 != iVar3);
      }
      piVar15 = *(int **)param_7;
      uVar7 = *(uint *)((int)param_7 + 4);
      if (0xfffffff4 < uVar7) {
        FUN_0c2147f8(uStack_68,uVar12,piVar15,uVar7);
        iVar11 = *piVar15;
        *piVar15 = iVar11 + -1;
        if (iVar11 + -1 < 1) {
          FUN_0c1bad94(uStack_68,extraout_r1_02,piVar15,uVar7);
        }
      }
      uVar12 = 3;
      uVar6 = uStack_3b;
      goto joined_r0x0c7aba3a;
    }
    if (uStack_80 == 0) {
      if (0 < iVar11) goto LAB_0c7abb50;
      goto LAB_0c7abb9c;
    }
    if (pbStack_70 != (byte *)0x3a) {
      if (0 < iVar11) goto LAB_0c7abb50;
      goto LAB_0c7abbac;
    }
    piVar15 = *(int **)param_7;
    uVar7 = *(uint *)((int)param_7 + 4);
    if (0xfffffff4 < uVar7) {
      FUN_0c2147f8(uStack_68,(int)((ulonglong)uVar21 >> 0x20),piVar15,uVar7);
      iVar16 = *piVar15;
      *piVar15 = iVar16 + -1;
      if (iVar16 + -1 < 1) {
        FUN_0c1bad94(uStack_68,extraout_r1_03,piVar15,uVar7);
      }
    }
    if (0 < iVar11) goto LAB_0c7abb50;
LAB_0c7abbb4:
    FUN_0c7a1cc4(*puVar14);
  }
  else {
    pcVar4 = (code *)*puStack_88;
    if (pcVar4 == (code *)0x0) {
      piVar8[3] = 0x2cc8c16c;
      piVar8[2] = 0x2cb343d8;
      piVar8[1] = 0x2cc8bc8c;
      *piVar8 = 0x2cc8c188;
      FUN_0c7a64a4(3,0x2cc88208,0x2cc8bc80,0xe2);
      piVar8[1] = (int)pcStack_8c;
      piVar8[2] = 0;
      *piVar8 = (int)piStack_84;
      (*(code *)0x0)(piStack_64,extraout_r1_04,puStack_88[4],puStack_88[5]);
    }
    else {
      uVar12 = puStack_88[4];
      uVar6 = puStack_88[5];
      piVar8[1] = (int)pcStack_8c;
      piVar18 = piStack_84;
      piVar8[2] = 0;
      *piVar8 = (int)piVar18;
      (*pcVar4)(piVar15,0,uVar12,uVar6);
    }
joined_r0x0c7abe78:
    if (0 < iVar11) {
      puVar14 = (undefined4 *)0x0;
LAB_0c7abb50:
      iVar16 = iStack_7c;
      iVar3 = 0;
      piVar15 = piStack_84 + (int)(pcStack_74 + 0x3fffffff);
      do {
        piVar15 = piVar15 + 1;
        if (((int *)*piVar15 != (int *)0x0) && (*(int *)*piVar15 != 0)) {
          pbVar5 = *(byte **)(iVar16 + iVar3 * 4);
          uVar7 = (uint)pbVar5 & 3;
          if (uVar7 == 0) {
            uVar7 = (uint)*pbVar5;
            if (uVar7 == 9) {
              uVar7 = (uint)*(byte **)(pbVar5 + 8) & 3;
              if (uVar7 != 0) goto LAB_0c7abb86;
              uVar7 = (uint)**(byte **)(pbVar5 + 8);
            }
            uVar7 = uVar7 & 3;
          }
LAB_0c7abb86:
          if (uVar7 == 2) {
            FUN_0c7a1cc4();
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar11);
      if (puVar14 != (undefined4 *)0x0) {
        if (uStack_80 == 0) {
LAB_0c7abb9c:
          uVar7 = (uint)*pbStack_70;
          if (uVar7 == 9) {
            uStack_80 = (uint)*(byte **)(pbStack_70 + 8) & 3;
            if (uStack_80 != 0) goto LAB_0c7abbac;
            uVar7 = (uint)**(byte **)(pbStack_70 + 8);
          }
          uStack_80 = uVar7 & 3;
        }
LAB_0c7abbac:
        if (uStack_80 == 2) goto LAB_0c7abbb4;
      }
    }
  }
  goto LAB_0c7abcfa;
LAB_0c7abeb6:
  do {
    puVar14 = puVar14 + 1;
    if (((int *)*puVar14 != (int *)0x0) && (*(int *)*puVar14 != 0)) {
      pbVar5 = *(byte **)(iVar3 + iVar16 * 4);
      uVar7 = (uint)pbVar5 & 3;
      if (uVar7 == 0) {
        uVar7 = (uint)*pbVar5;
        if (uVar7 == 9) {
          uVar7 = (uint)*(byte **)(pbVar5 + 8) & 3;
          if (uVar7 != 0) goto LAB_0c7abed4;
          uVar7 = (uint)**(byte **)(pbVar5 + 8);
        }
        uVar7 = uVar7 & 3;
      }
LAB_0c7abed4:
      if (uVar7 == 2) {
        FUN_0c7a1cc4();
      }
    }
    iVar16 = iVar16 + 1;
  } while (iVar11 != iVar16);
  goto LAB_0c7aba2a;
LAB_0c7ab9fc:
  do {
    puVar14 = puVar14 + 1;
    if (((int *)*puVar14 != (int *)0x0) && (*(int *)*puVar14 != 0)) {
      pbVar5 = *(byte **)(iVar3 + iVar16 * 4);
      uVar7 = (uint)pbVar5 & 3;
      if (uVar7 == 0) {
        uVar7 = (uint)*pbVar5;
        if (uVar7 == 9) {
          uVar7 = (uint)*(byte **)(pbVar5 + 8) & 3;
          if (uVar7 != 0) goto LAB_0c7aba1c;
          uVar7 = (uint)**(byte **)(pbVar5 + 8);
        }
        uVar7 = uVar7 & 3;
      }
LAB_0c7aba1c:
      if (uVar7 == 2) {
        FUN_0c7a1cc4();
      }
    }
    iVar16 = iVar16 + 1;
  } while (iVar11 != iVar16);
  goto LAB_0c7aba2a;
LAB_0c7ac028:
  do {
    piVar15 = piVar15 + 1;
    if (((int *)*piVar15 != (int *)0x0) && (*(int *)*piVar15 != 0)) {
      pbVar5 = *(byte **)(iVar16 + iVar3 * 4);
      uVar7 = (uint)pbVar5 & 3;
      if (uVar7 == 0) {
        uVar7 = (uint)*pbVar5;
        if (uVar7 == 9) {
          uVar7 = (uint)*(byte **)(pbVar5 + 8) & 3;
          if (uVar7 != 0) goto LAB_0c7ac046;
          uVar7 = (uint)**(byte **)(pbVar5 + 8);
        }
        uVar7 = uVar7 & 3;
      }
LAB_0c7ac046:
      if (uVar7 == 2) {
        FUN_0c7a1cc4();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar11 != iVar3);
LAB_0c7aba2a:
  if (pcStack_78 == (code *)0x0) {
    uVar12 = 2;
    uVar6 = uStack_3b;
  }
  else {
    uVar12 = 0x2cc89680;
LAB_0c7abcac:
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0c15d974(&uStack_34,uVar12);
    FUN_0c15dc40(&uStack_34,0x2cc0f1cc);
    if ((int)(uStack_40 << 0x1f) < 0) {
      iVar11 = CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_3b._3_1_));
    }
    else {
      iVar11 = (int)&uStack_40 + 1;
    }
    FUN_0c15d1c0(&uStack_34,iVar11);
    iVar11 = iStack_2c;
    if (-1 < (int)(uStack_34 << 0x1f)) {
      iVar11 = (int)&uStack_34 + 1;
    }
    (**(code **)(*piStack_64 + 0x18))(piStack_64,uStack_5c,0xca,iVar11);
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    }
LAB_0c7abcfa:
    uVar12 = 0;
    uVar6 = uStack_3b;
  }
joined_r0x0c7aba3a:
  if (-1 < (int)(uStack_40 << 0x1f)) {
    return uVar12;
  }
  uStack_3b._3_1_ = (undefined1)((uint)uVar6 >> 0x18);
  uVar2 = CONCAT11(uStack_37,uStack_3b._3_1_);
  uStack_3b = uVar6;
  FUN_0c688864(CONCAT22(uStack_36,uVar2),uStack_40 & 0xfffffffe);
  return uVar12;
}


