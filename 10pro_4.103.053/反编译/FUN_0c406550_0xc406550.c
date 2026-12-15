// FUN_0c406550 @ 0xc406550  (thumb)

int FUN_0c406550(int param_1,byte ******param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  byte ******ppppppbVar7;
  byte *****pppppbVar8;
  byte ******ppppppbVar9;
  undefined2 uVar10;
  byte ******ppppppbVar11;
  undefined1 auVar12 [4];
  undefined1 uVar13;
  uint uVar14;
  byte *pbVar15;
  byte ******ppppppbVar16;
  char *pcVar17;
  byte ******ppppppbVar18;
  byte ******ppppppbVar19;
  uint uVar20;
  byte ******ppppppbVar21;
  byte ******ppppppbVar22;
  byte ******ppppppbVar23;
  undefined4 uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined6 uVar27;
  uint uStack_b0;
  byte *****pppppbStack_ac;
  byte *****pppppbStack_a8;
  byte *****pppppbStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  byte *****pppppbStack_98;
  byte *****pppppbStack_94;
  byte *****pppppbStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  byte *****pppppbStack_88;
  byte *****pppppbStack_84;
  byte *****pppppbStack_80;
  undefined2 uStack_7c;
  ushort uStack_7a;
  undefined1 auStack_78 [4];
  uint uStack_74;
  byte *****pppppbStack_70;
  byte *****pppppbStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  byte bStack_60;
  int iStack_5c;
  byte ****ppppbStack_58;
  byte ****ppppbStack_54;
  byte *****pppppbStack_50;
  byte ****ppppbStack_4c;
  int *piStack_48;
  int *piStack_44;
  byte ****ppppbStack_40;
  int iStack_3c;
  int iStack_38;
  byte *****pppppbStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte bStack_28;
  int iStack_24;
  
  ppppppbVar7 = &pppppbStack_98;
  ppppppbVar18 = &pppppbStack_98;
  ppppppbVar21 = &pppppbStack_98;
  FUN_0c9c2d70(param_1 + 0xd8);
  uStack_2c = 0x400;
  *(undefined2 *)(param_1 + 0xd0) = 3;
  *(undefined4 *)(param_1 + 0xc0) = 1;
  *(undefined4 *)(param_1 + 0xc4) = 1;
  ppppppbVar9 = (byte ******)&ppppbStack_58;
  ppppbStack_58 = (byte ****)0x0;
  ppppbStack_40 = (byte ****)0x0;
  iStack_3c = 0;
  piStack_48 = (int *)0x0;
  piStack_44 = (int *)0x0;
  ppppbStack_54 = (byte ****)0x0;
  pppppbStack_50 = (byte *****)0x0;
  iStack_38 = 0;
  pppppbStack_34 = (byte *****)0x0;
  uStack_30 = 0;
  bStack_28 = 0;
  iStack_24 = 0;
  ppppbStack_4c = (byte ****)0x0;
  piStack_48 = (int *)FUN_0c9c1e5c(0x14);
  if (piStack_48 != (int *)0x0) {
    piStack_48[2] = 0;
    piStack_48[3] = 0;
    *piStack_48 = 0;
    piStack_48[4] = 0;
    piStack_48[1] = 0x10000;
  }
  ppppppbVar19 = &pppppbStack_88;
  auStack_78 = (undefined1  [4])ppppbStack_40;
  uStack_74 = 0;
  pppppbStack_70 = (byte *****)0x0;
  pppppbStack_6c = (byte *****)0x0;
  uStack_68 = 0;
  uStack_64 = 0x100;
  bStack_60 = 0;
  iStack_5c = 0;
  ppppppbVar22 = param_2;
  do {
    pppppbStack_98 = (byte *****)ppppppbVar22;
    ppppppbVar22 = (byte ******)((int)pppppbStack_98 + 1);
    uVar14 = (uint)(byte)(*(byte *)pppppbStack_98 - 9);
    pppppbStack_94 = (byte *****)param_2;
    pppppbStack_88 = pppppbStack_98;
    pppppbStack_84 = (byte *****)param_2;
    piStack_44 = piStack_48;
    if (0x17 < uVar14) {
      if (*(byte *)pppppbStack_98 == 0) {
        iStack_24 = (int)pppppbStack_98 - (int)param_2;
        bStack_60 = 1;
        bStack_28 = 1;
        pppppbStack_6c = (byte *****)0x0;
        goto LAB_0c406692;
      }
      break;
    }
  } while ((int)((0x800013U >> uVar14) << 0x1f) < 0);
  FUN_0c387590(auStack_78,&pppppbStack_98,ppppppbVar9);
  if (bStack_60 == 0) {
    pppppbStack_84 = pppppbStack_94;
    ppppppbVar22 = (byte ******)pppppbStack_98;
    do {
      pppppbStack_98 = (byte *****)ppppppbVar22;
      uVar14 = *(byte *)pppppbStack_98 - 9 & 0xff;
      if (0x17 < uVar14) break;
      ppppppbVar22 = (byte ******)((int)pppppbStack_98 + 1);
    } while ((int)((0x800013U >> uVar14) << 0x1f) < 0);
    bStack_28 = *(byte *)pppppbStack_98;
    ppppppbVar23 = (byte ******)(uint)bStack_28;
    ppppppbVar22 = (byte ******)pppppbStack_98;
    pppppbStack_88 = pppppbStack_98;
    if (ppppppbVar23 == (byte ******)0x0) {
      iStack_24 = iStack_5c;
      pppppbStack_6c = pppppbStack_70;
      ppppppbVar22 = (byte ******)pppppbStack_34;
      if ((int)pppppbStack_34 - iStack_38 == 0x10) {
        ppppppbVar11 = (byte ******)(pppppbStack_34 + -4);
        if (ppppppbVar11 == ppppppbVar9) {
          pppppbStack_34 = (byte *****)ppppppbVar11;
          pppppbVar8 = (byte *****)FUN_0ca3dfe4(0x2cc09220,0x2f5);
          goto LAB_0c406802;
        }
        ppppbStack_58 = (byte ****)*ppppppbVar11;
        ppppbStack_54 = pppppbStack_34[-3];
        pppppbStack_50 = (byte *****)pppppbStack_34[-2];
        ppppbStack_4c = pppppbStack_34[-1];
        *(ushort *)((int)pppppbStack_34 + -2) = (ushort)bStack_28;
        pppppbStack_34 = (byte *****)ppppppbVar11;
        goto LAB_0c406692;
      }
      FUN_0ca3dfe4(0x2cc09220,0x872,0);
    }
    pppppbStack_6c = pppppbStack_70;
    iStack_24 = (int)ppppppbVar22 - (int)pppppbStack_94;
    bStack_60 = 2;
    bStack_28 = 2;
  }
  else {
    bStack_28 = bStack_60;
    pppppbStack_6c = pppppbStack_70;
    iStack_24 = iStack_5c;
  }
LAB_0c406692:
  pppppbStack_70 = pppppbStack_6c;
  iStack_5c = iStack_24;
  FUN_0ca57f88(iStack_38);
  iStack_38 = 0;
  pppppbStack_34 = (byte *****)0x0;
  uStack_30 = 0;
  FUN_0ca57f88(pppppbStack_70);
  if (uStack_74 != 0) {
    FUN_0c9c1eac(uStack_74,1);
  }
  piVar5 = piStack_44;
  if ((bStack_28 == 0) && ((uint)ppppbStack_4c >> 0x10 == 3)) {
    pbVar1 = (byte *)0x2cc1bb18;
    do {
      pbVar15 = pbVar1;
      pbVar1 = pbVar15 + 1;
      bVar3 = *pbVar1;
    } while ((byte ******)(uint)bVar3 != (byte ******)0x0);
    pppppbStack_94 = (byte *****)(uint)bVar3;
    pppppbStack_90 = (byte *****)0x2cc1bb18;
    uStack_8c = (ushort)bVar3;
    pppppbStack_98 = (byte *****)(pbVar15 + -0x2cc1bb17);
    uStack_8a = 0x405;
    ppppppbVar9 = (byte ******)0x3;
    pppppbVar8 = (byte *****)ppppbStack_58;
    ppppppbVar23 = (byte ******)pppppbStack_50;
    ppppppbVar11 = (byte ******)pppppbStack_50;
    do {
      while( true ) {
        param_2 = ppppppbVar11;
        if (ppppppbVar11 == ppppppbVar23 + (int)pppppbVar8 * 8) goto LAB_0c406884;
        ppppppbVar7 = &pppppbStack_98;
        if (-1 < (int)((uint)uStack_8a << 0x15)) goto LAB_0c406858;
        uVar4 = *(ushort *)((int)ppppppbVar11 + 0xe);
        ppppppbVar7 = &pppppbStack_98;
        if ((uVar4 & 0x400) == 0) goto LAB_0c406864;
        if ((uStack_8a & 0x1000) == 0) break;
        ppppppbVar22 = (byte ******)(0xd - (uint)uStack_8c._1_1_);
        if ((int)((uint)uVar4 << 0x13) < 0) goto LAB_0c4067b6;
        ppppppbVar7 = &pppppbStack_98;
        if ((byte ******)*ppppppbVar11 == ppppppbVar22) goto LAB_0c406802;
LAB_0c406766:
        ppppppbVar11 = ppppppbVar11 + 8;
      }
      ppppppbVar22 = (byte ******)pppppbStack_98;
      if ((int)((uint)uVar4 << 0x13) < 0) {
LAB_0c4067b6:
        if ((byte ******)(0xd - (uint)*(byte *)((int)ppppppbVar11 + 0xd)) != ppppppbVar22)
        goto LAB_0c406766;
        ppppppbVar7 = &pppppbStack_98;
        if ((uStack_8a & 0x1000) == 0) {
          ppppppbVar7 = (byte ******)pppppbStack_90;
        }
      }
      else {
        ppppppbVar7 = (byte ******)pppppbStack_90;
        if (*ppppppbVar11 != pppppbStack_98) goto LAB_0c406766;
LAB_0c406802:
        ppppppbVar11 = (byte ******)param_2[2];
      }
      if (ppppppbVar11 == ppppppbVar7) goto LAB_0c406884;
      iVar6 = FUN_0ca4ed90(ppppppbVar7,ppppppbVar11,ppppppbVar22);
      ppppppbVar9 = (byte ******)((uint)ppppbStack_4c >> 0x10);
      ppppppbVar7 = &pppppbStack_98;
      ppppppbVar11 = param_2;
      if (iVar6 == 0) goto LAB_0c40687c;
      ppppppbVar11 = param_2 + 8;
      pppppbVar8 = (byte *****)ppppbStack_58;
      ppppppbVar23 = (byte ******)pppppbStack_50;
      if (ppppppbVar9 != (byte ******)0x3) {
LAB_0c40684c:
        FUN_0ca3dfe4(0x2cc09220,0x43d,0);
        ppppppbVar7 = ppppppbVar18;
LAB_0c406858:
        FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c406864:
        ppppppbVar23 = (byte ******)0x0;
        uVar27 = FUN_0ca3dfe4(0x2cc09220,0x7ca);
        uVar10 = (undefined2)((uint6)uVar27 >> 0x20);
        pppppbVar8 = (byte *****)((int)uVar27 << 2);
        ppppppbVar16 = ppppppbVar23;
        ppppppbVar18 = ppppppbVar7;
        if (pppppbVar8 == (byte *****)0x0) {
LAB_0c40687c:
          ppppppbVar18 = ppppppbVar7;
          pppppbVar8 = (byte *****)ppppbStack_58;
          ppppppbVar23 = (byte ******)pppppbStack_50;
          param_2 = ppppppbVar11;
          if (ppppppbVar9 != (byte ******)0x3) goto LAB_0c40684c;
LAB_0c406884:
          ppppppbVar11 = param_2;
          ppppppbVar22 = (byte ******)((int)pppppbVar8 * 0x20);
          if (ppppppbVar11 != ppppppbVar23 + (int)pppppbVar8 * 8) {
            ppppppbVar18 = (byte ******)((uint)*(ushort *)((int)ppppppbVar11 + 0x1e) << 0x1a);
            if (-1 < (int)ppppppbVar18) goto LAB_0c4069bc;
            *(byte ******)(param_1 + 0xc0) = ppppppbVar11[4];
          }
          pbVar1 = (byte *)0x2cc1bb20;
          do {
            pbVar15 = pbVar1;
            pbVar1 = pbVar15 + 1;
            pppppbStack_84 = (byte *****)(uint)*pbVar1;
          } while ((byte ******)pppppbStack_84 != (byte ******)0x0);
          pppppbStack_80 = (byte *****)0x2cc1bb20;
          pppppbStack_88 = (byte *****)(pbVar15 + -0x2cc1bb1f);
          ppppppbVar16 = (byte ******)0x405;
          ppppppbVar22 = (byte ******)((int)ppppppbVar22 + (int)ppppppbVar23);
          uVar10 = 0;
          ppppppbVar18 = ppppppbVar23;
        }
        uStack_7c = uVar10;
        uStack_7a = (ushort)ppppppbVar16;
        if (ppppppbVar18 == ppppppbVar22) goto LAB_0c4068f8;
LAB_0c4068c6:
        ppppppbVar7 = ppppppbVar18;
        if (-1 < (int)((uint)uStack_7a << 0x15)) goto LAB_0c406858;
        uVar4 = *(ushort *)((int)ppppppbVar18 + 0xe);
        if ((uVar4 & 0x400) == 0) goto LAB_0c406864;
        ppppppbVar7 = (byte ******)pppppbStack_80;
        if ((uStack_7a & 0x1000) == 0) {
          ppppppbVar22 = (byte ******)pppppbStack_88;
          if ((int)((uint)uVar4 << 0x13) < 0) goto LAB_0c4069aa;
          if (*ppppppbVar18 == pppppbStack_88) goto LAB_0c406986;
        }
        else {
          ppppppbVar22 = (byte ******)(0xd - (uint)uStack_7c._1_1_);
          if ((int)((uint)uVar4 << 0x13) < 0) {
LAB_0c4069aa:
            if ((byte ******)(0xd - (uint)*(byte *)((int)ppppppbVar18 + 0xd)) == ppppppbVar22) {
              ppppppbVar16 = ppppppbVar18;
              if ((uStack_7a & 0x1000) != 0) goto LAB_0c4069c8;
              goto LAB_0c406988;
            }
          }
          else {
            ppppppbVar7 = ppppppbVar19;
            if (ppppppbVar22 == (byte ******)*ppppppbVar18) {
LAB_0c406986:
              ppppppbVar16 = (byte ******)ppppppbVar18[2];
              goto LAB_0c406988;
            }
          }
        }
        ppppppbVar18 = ppppppbVar18 + 8;
LAB_0c4068ee:
        ppppppbVar22 = ppppppbVar23 + (int)pppppbVar8 * 8;
        if (ppppppbVar18 != ppppppbVar22) goto LAB_0c4068c6;
LAB_0c4068f8:
        if (ppppppbVar18 != ppppppbVar23 + (int)pppppbVar8 * 8) {
          if ((int)((uint)*(ushort *)((int)ppppppbVar18 + 0x1e) << 0x1a) < 0) {
            *(byte ******)(param_1 + 0xc4) = ppppppbVar18[4];
            goto LAB_0c40690c;
          }
LAB_0c4069bc:
          ppppppbVar23 = (byte ******)0x0;
          pppppbVar8 = (byte *****)FUN_0ca3dfe4(0x2cc09220,0x66e);
LAB_0c4069c8:
          ppppppbVar16 = ppppppbVar18;
          ppppppbVar7 = ppppppbVar19;
LAB_0c406988:
          if (ppppppbVar16 == ppppppbVar7) goto LAB_0c4068f8;
          iVar6 = FUN_0ca4ed90(ppppppbVar7,ppppppbVar16,ppppppbVar22);
          ppppppbVar9 = (byte ******)((uint)ppppbStack_4c >> 0x10);
          pppppbVar8 = (byte *****)ppppbStack_58;
          ppppppbVar23 = (byte ******)pppppbStack_50;
          if (iVar6 == 0) {
            if (ppppppbVar9 != (byte ******)0x3) goto LAB_0c40684c;
            goto LAB_0c4068f8;
          }
          ppppppbVar18 = ppppppbVar18 + 8;
          if (ppppppbVar9 != (byte ******)0x3) goto LAB_0c40684c;
          goto LAB_0c4068ee;
        }
LAB_0c40690c:
        pcVar2 = (char *)0x2cc09110;
        do {
          pcVar17 = pcVar2;
          pcVar2 = pcVar17 + 1;
        } while (*pcVar2 != '\0');
        pppppbStack_70 = (byte *****)0x2cc09110;
        auStack_78 = (undefined1  [4])(pcVar17 + -0x2cc0910f);
        pppppbStack_6c = (byte *****)0x4050000;
        uStack_74 = 0;
        ppppppbVar18 = ppppppbVar23;
LAB_0c40692a:
        if (ppppppbVar18 != ppppppbVar23 + (int)pppppbVar8 * 8) {
          ppppppbVar19 = (byte ******)(((uint)pppppbStack_6c >> 0x10) << 0x15);
          ppppppbVar7 = ppppppbVar18;
          if (-1 < (int)ppppppbVar19) goto LAB_0c406858;
          uVar4 = *(ushort *)((int)ppppppbVar18 + 0xe);
          if (-1 < (int)((uint)uVar4 << 0x15)) goto LAB_0c406864;
          auVar12 = auStack_78;
          if (((uint)pppppbStack_6c & 0x10000000) != 0) {
            auVar12 = (undefined1  [4])(0xd - ((uint)pppppbStack_6c >> 8 & 0xff));
          }
          if ((uVar4 & 0x1000) == 0) {
            pppppbVar8 = *ppppppbVar18;
          }
          else {
            pppppbVar8 = (byte *****)(0xd - (uint)*(byte *)((int)ppppppbVar18 + 0xd));
          }
          if (auVar12 != (undefined1  [4])pppppbVar8) {
LAB_0c406960:
            ppppppbVar18 = ppppppbVar18 + 8;
            pppppbVar8 = (byte *****)ppppbStack_58;
            ppppppbVar23 = (byte ******)pppppbStack_50;
            if (ppppppbVar9 != (byte ******)0x3) goto LAB_0c40684c;
            goto LAB_0c40692a;
          }
          ppppppbVar7 = (byte ******)pppppbStack_70;
          if (((uint)pppppbStack_6c & 0x10000000) != 0) {
            ppppppbVar7 = (byte ******)auStack_78;
          }
          ppppppbVar23 = ppppppbVar18;
          if ((uVar4 & 0x1000) == 0) {
            ppppppbVar23 = (byte ******)ppppppbVar18[2];
          }
          if (ppppppbVar7 == ppppppbVar23) goto LAB_0c4069e8;
          iVar6 = FUN_0ca4ed90();
          ppppppbVar9 = (byte ******)((uint)ppppbStack_4c >> 0x10);
          if (iVar6 != 0) goto LAB_0c406960;
          if (ppppppbVar9 != (byte ******)0x3) goto LAB_0c40684c;
        }
LAB_0c4069e8:
        if (ppppppbVar18 != (byte ******)(pppppbStack_50 + (int)ppppbStack_58 * 8)) {
          uVar14 = (uint)*(ushort *)((int)ppppppbVar18 + 0x1e);
          if ((*(ushort *)((int)ppppppbVar18 + 0x1e) & 0x400) == 0) {
            uVar24 = 0xc406acd;
            uVar26 = FUN_0ca3dfe4(0x2cc09220,0x692);
            ppppbStack_58 = (byte ****)((ulonglong)uVar26 >> 0x20);
            if ((int)uVar26 == 0) {
              ppppppbVar21 = (byte ******)&uStack_b0;
              uRam201035e4 = 0;
              uRam201035e8 = 0;
              uRam201035e0 = 0;
              uRam201035f0 = 0x3f800000;
              uRam201035ec = 0;
              uStack_b0 = uVar14;
              pppppbStack_ac = (byte *****)ppppppbVar18;
              pppppbStack_a8 = (byte *****)ppppppbVar19;
              pppppbStack_a4 = (byte *****)ppppppbVar9;
              puStack_a0 = (undefined1 *)&pppppbStack_98;
              uStack_9c = uVar24;
              FUN_0ca41f00(0x201035e0,0xc402d0d,0x200ee6fc);
              uRam201035cc = 0;
              uRam201035d0 = 0;
              uRam201035d4 = 0;
              uRam201035d8 = 0;
              uRam201035dc = 0x3f800000;
              FUN_0ca41f00(0x201035cc,0xc402d69,0x200ee6fc);
              FUN_0c9c21e8(0x201035c0,0x2cbdec54,7);
            }
            ppppppbVar21[5] = ppppppbVar21[4];
            return 0;
          }
          if ((int)(uVar14 << 0x13) < 0) {
            ppppppbVar18 = ppppppbVar18 + 4;
          }
          else {
            ppppppbVar18 = (byte ******)ppppppbVar18[6];
          }
          uVar14 = func_0x0c5975d8(ppppppbVar18);
          if (uVar14 < 0xb) {
            auStack_78[0] = (char)(uVar14 << 1);
            ppppppbVar9 = (byte ******)(auStack_78 + 1);
            if (uVar14 != 0) goto LAB_0c406ab4;
          }
          else {
            uVar20 = uVar14 + 0x10 & 0xfffffff0;
            ppppppbVar9 = (byte ******)FUN_0c9c1e5c(uVar20);
            auStack_78 = (undefined1  [4])(uVar20 | 1);
            uStack_74 = uVar14;
            pppppbStack_70 = (byte *****)ppppppbVar9;
LAB_0c406ab4:
            ppppppbVar9 = (byte ******)func_0x0c595c58(ppppppbVar9,ppppppbVar18,uVar14);
          }
          *(byte *)((int)ppppppbVar9 + uVar14) = 0;
          ppppppbVar9 = (byte ******)pppppbStack_70;
          if (-1 < (int)auStack_78 << 0x1f) {
            ppppppbVar9 = (byte ******)(auStack_78 + 1);
          }
          iVar6 = FUN_0c4abaac(ppppppbVar9);
          if (iVar6 == 0x5a) {
            uVar13 = 0xc;
          }
          else {
            bVar25 = iVar6 == 0x10e;
            if (bVar25) {
              iVar6 = 0xc;
            }
            uVar13 = (undefined1)iVar6;
            if (!bVar25) {
              uVar13 = 3;
            }
          }
          *(undefined1 *)(param_1 + 0xd0) = uVar13;
          if ((int)auStack_78 << 0x1f < 0) {
            FUN_0c9c1eac(pppppbStack_70,(uint)auStack_78 & 0xfffffffe);
          }
        }
        piVar5 = piStack_44;
        if (piStack_44 == (int *)0x0) goto LAB_0c4066f4;
        goto LAB_0c406a64;
      }
    } while( true );
  }
  if (piStack_44 != (int *)0x0) {
    iVar6 = *piStack_44;
    while (iVar6 != 0) {
      if (piVar5[2] == iVar6) {
        *(undefined4 *)(iVar6 + 4) = 0;
        break;
      }
      iVar6 = *(int *)(iVar6 + 8);
      FUN_0ca57f88();
      *piVar5 = iVar6;
    }
    if (piVar5[4] != 0) {
      FUN_0c9c1eac(piVar5[4],1);
    }
    FUN_0c9c1eac(piVar5,0x14);
  }
LAB_0c4066f4:
  FUN_0ca57f88(iStack_38);
  if (iStack_3c != 0) {
    iStack_3c = FUN_0c9c1eac(iStack_3c,1);
  }
  return iStack_3c;
LAB_0c406a64:
  iVar6 = *piVar5;
  if (iVar6 == 0) {
LAB_0c406a7e:
    if (piVar5[4] != 0) {
      FUN_0c9c1eac(piVar5[4],1);
    }
    FUN_0c9c1eac(piVar5,0x14);
    goto LAB_0c4066f4;
  }
  if (iVar6 == piVar5[2]) {
    *(undefined4 *)(iVar6 + 4) = 0;
    goto LAB_0c406a7e;
  }
  iVar6 = *(int *)(iVar6 + 8);
  FUN_0ca57f88();
  *piVar5 = iVar6;
  goto LAB_0c406a64;
}


