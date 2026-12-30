// FUN_0c1bee6c @ 0xc1bee6c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c1bee6c(int param_1,int param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int extraout_r1;
  int *extraout_r1_00;
  code *pcVar7;
  int extraout_r1_01;
  int extraout_r1_02;
  int *extraout_r1_03;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint unaff_r5;
  int iVar14;
  byte *pbVar15;
  undefined4 *unaff_r6;
  uint uVar16;
  uint unaff_r7;
  undefined4 *puVar17;
  undefined4 uVar18;
  int *piVar19;
  int *piVar20;
  undefined8 extraout_d7;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  undefined4 auStack_180 [2];
  undefined4 auStack_178 [26];
  int iStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_100;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  int *piStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  uint uStack_d4;
  int aiStack_d0 [2];
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 *******pppppppuStack_b8;
  undefined4 *******pppppppuStack_b4;
  uint uStack_ac;
  uint uStack_a8;
  undefined4 uStack_30;
  
  uVar18 = *(undefined4 *)(param_2 + -0x10);
  iVar14 = *(int *)(param_2 + -0xc);
  uVar24 = *(ulonglong *)(param_2 + -0x10);
  piVar20 = *(int **)(param_2 + -8);
  uVar16 = *(uint *)(param_2 + -4);
  if (iVar14 == 0) {
    if (uVar16 != 0) {
      if (uVar16 + 0xb < 0x12) goto LAB_0c1bee94;
      uVar21 = FUN_0c67ddd8(uVar18);
LAB_0c1bef44:
      uVar22 = CONCAT44(uVar16 + 0x7ff8000c,piVar20);
      goto LAB_0c1befd4;
    }
    uVar21 = FUN_0c67ddd8(uVar18);
LAB_0c1befce:
    uVar22 = FUN_0c67ddd8(piVar20);
LAB_0c1befd4:
    lVar25 = fusion_center_subscribe_all
                       ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                        (int)((ulonglong)uVar21 >> 0x20));
    uVar16 = (uint)((ulonglong)lVar25 >> 0x20);
    iVar14 = (int)lVar25;
    iVar4 = FUN_0c67e40c();
    lVar26 = FUN_0c67ddd8();
    if (lVar25 == lVar26) {
      iVar9 = 0;
      iVar14 = iVar4;
    }
    else {
      uVar8 = uVar16 & 0x7fffffff;
      if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)(iVar14 == 0)) {
        iVar9 = uVar16 + 0x8007fff4;
      }
      else {
        iVar14 = 0;
        iVar9 = -0xc;
      }
    }
    *(int *)(param_2 + -0x10) = iVar14;
    *(int *)(param_2 + -0xc) = iVar9;
    return 0;
  }
  if (0x11 < iVar14 + 0xbU) {
    if (uVar16 == 0) {
      uVar21 = CONCAT44(iVar14 + 0x7ff8000c,uVar18);
      goto LAB_0c1befce;
    }
    if (0x11 < uVar16 + 0xb) {
      uVar21 = CONCAT44(iVar14 + 0x7ff8000c,uVar18);
      goto LAB_0c1bef44;
    }
  }
  iVar4 = param_2;
  if (iVar14 == -1) {
    uStack_30 = 2;
    uVar24 = FUN_0c1c4db8(param_1,2,uVar18,0xffffffff);
    iVar4 = (int)(uVar24 >> 0x20);
  }
  if ((int)(uVar24 >> 0x20) == 6) {
    if ((0xfffffff4 < uVar16) && (iVar14 = *piVar20, *piVar20 = iVar14 + -1, iVar14 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar20,uVar16);
    }
    goto LAB_0c1bef8c;
  }
LAB_0c1bee94:
  iVar14 = (int)(uVar24 >> 0x20);
  piVar19 = (int *)uVar24;
  uVar21 = CONCAT44(uVar16 + 1,piVar20);
  if (uVar16 + 1 == 0) {
    uStack_30 = 2;
    uVar21 = FUN_0c1c4db8(param_1,2,piVar20,uVar16);
    uVar16 = (uint)((ulonglong)uVar21 >> 0x20);
  }
  uVar18 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar22 = CONCAT44(uVar18,piVar19);
  piVar20 = (int *)uVar21;
  if (uVar16 == 6) {
    if ((0xfffffff4ffffffff < uVar24) && (iVar4 = *piVar19, *piVar19 = iVar4 + -1, iVar4 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar18,piVar19,iVar14);
    }
    goto LAB_0c1bef8c;
  }
  if ((iVar14 == -7) || (uVar16 == 0xfffffff9)) {
    uVar21 = FUN_0c1beb58(param_1,uVar18,piVar19,iVar14);
    *(undefined8 *)(param_2 + -0x10) = uVar21;
    if ((int)((ulonglong)uVar21 >> 0x20) != 6) {
      return 0;
    }
    goto LAB_0c1bef8c;
  }
  if (uVar24 < 0x300000000) {
    uVar22 = FUN_0c67ddd8(piVar19);
    iVar4 = (int)((ulonglong)uVar22 >> 0x20);
LAB_0c1beef0:
    uVar21 = CONCAT44(iVar4,(int)uVar22);
    if (uVar16 < 3) goto LAB_0c1befce;
    if (0x11 < uVar16 + 0xb) goto LAB_0c1bef44;
    uVar23 = FUN_0c1c4fdc(param_1,(int)((ulonglong)uVar22 >> 0x20),piVar20,uVar16);
    iVar14 = (int)((ulonglong)uVar23 >> 0x20);
    if (iVar14 == 6) {
LAB_0c1bef8c:
      *(undefined4 *)(param_2 + -0x10) = 0;
      *(undefined4 *)(param_2 + -0xc) = 3;
      *(undefined4 *)(param_2 + -8) = 0;
      *(undefined4 *)(param_2 + -4) = 3;
      return 0xffffffff;
    }
    if (0x11 < iVar14 + 0xbU) {
      uVar22 = CONCAT44(iVar14 + 0x7ff8000c,(int)uVar23);
      goto LAB_0c1befd4;
    }
    if (iVar14 == 0) {
      uVar22 = FUN_0c67ddd8();
      goto LAB_0c1befd4;
    }
  }
  else {
    if (0x11 < iVar14 + 0xbU) {
      iVar4 = iVar14 + 0x7ff8000c;
      goto LAB_0c1beef0;
    }
    uVar22 = FUN_0c1c4fdc(param_1,uVar18,piVar19);
    iVar4 = (int)((ulonglong)uVar22 >> 0x20);
    if (iVar4 == 6) {
      FUN_0c1b8294(param_1,6,piVar20,uVar16);
      goto LAB_0c1bef8c;
    }
    uVar23 = CONCAT44(iVar14,iVar4 + 0xbU);
    if (0x11 < iVar4 + 0xbU) {
      iVar4 = iVar4 + 0x7ff8000c;
      goto LAB_0c1beef0;
    }
    if (iVar4 == 0) {
      uVar22 = FUN_0c67ddd8();
      iVar4 = (int)((ulonglong)uVar22 >> 0x20);
      goto LAB_0c1beef0;
    }
  }
  heapcheck();
  iVar14 = (int)uVar23;
  uStack_f8 = (uint)*(byte *)(uVar16 + 0x1f);
  vrev(extraout_d7,2);
  uStack_100 = uStack_30;
  iVar4 = *(int *)(uStack_f8 + 0xd8) + -1;
  iStack_d8 = *(int *)(uStack_f8 + 0x10);
  *(int *)(uStack_f8 + 0xd8) = iVar4;
  if ((iVar4 < 1) && (iVar4 = FUN_0c1cfdec(), iVar4 != 0)) {
    return 0;
  }
  iVar4 = iStack_d8;
  if ((int)((ulonglong)uVar23 >> 0x20) == -1) {
    iStack_110 = iVar14;
    if (*(ushort *)(iVar14 + 6) == 0xd) {
      uVar8 = *(uint *)(iVar14 + 0x20);
      uVar10 = (uint)*(ushort *)(uVar8 + 0x28);
      uVar16 = uVar10;
      if (((int)uVar10 <= (int)unaff_r5) && (uVar16 = unaff_r7 & 2, (unaff_r7 & 2) != 0)) {
        uVar16 = uVar10;
      }
      iVar4 = *(ushort *)(uVar8 + 0x2a) + uVar16 + (uint)*(ushort *)(uVar8 + 0x2e);
      uStack_d4 = uVar8;
      if ((uint)((int)auStack_180 + (iVar4 * -2 + 2) * 4 + 8U) < *(uint *)(iStack_d8 + 0x78)) {
        uVar16 = FUN_0c1cfd50(uStack_f8,0x2cb3a954);
        return uVar16;
      }
      uVar18 = *(undefined4 *)(iVar14 + 0x24);
      bVar2 = *(byte *)(uVar8 + 0x10);
      puVar17 = (undefined4 *)((int)auStack_180 + (iVar4 * -2 + 2) * 4 + 8U);
      puStack_e4 = unaff_r6;
      uStack_ac = unaff_r5;
      if (uVar16 != 0) {
        uStack_ac = (uint)*(ushort *)(uVar8 + 0x28);
        if ((int)uStack_ac <= (int)unaff_r5) {
          unaff_r5 = uStack_ac;
        }
        if ((int)unaff_r5 < 1) {
          unaff_r5 = 0;
        }
        else {
          puVar12 = unaff_r6 + -2;
          puVar6 = puVar12;
          puVar13 = (undefined4 *)((int)auStack_180 + iVar4 * 0xfffffff8U + 8U);
          do {
            while( true ) {
              puVar1 = puVar6 + 2;
              piVar20 = (int *)*puVar1;
              uVar10 = puVar6[3];
              puVar6 = puVar1;
              if (uVar10 < 0xfffffff5) break;
              *piVar20 = *piVar20 + 1;
              puVar13[2] = piVar20;
              puVar13[3] = uVar10;
              puVar13 = puVar13 + 2;
              if (puVar12 + unaff_r5 * 2 == puVar1) goto LAB_0c1bfaf2;
            }
            puVar13[2] = piVar20;
            puVar13[3] = uVar10;
            puVar13 = puVar13 + 2;
          } while (puVar12 + unaff_r5 * 2 != puVar1);
LAB_0c1bfaf2:
          uStack_ac = (uint)*(ushort *)(uVar8 + 0x28);
        }
        puStack_e4 = puVar17;
        if ((int)unaff_r5 < (int)uStack_ac) {
          puVar6 = puVar17 + (unaff_r5 + 0x1fffffff) * 2;
          do {
            puVar6[2] = 0;
            puVar6[3] = 3;
            uStack_ac = (uint)*(ushort *)(uVar8 + 0x28);
            unaff_r5 = unaff_r5 + 1;
            puVar6 = puVar6 + 2;
          } while ((int)unaff_r5 < (int)uStack_ac);
        }
      }
      puStack_dc = puVar17 + uVar16 * 2;
      puStack_c0 = puStack_e4;
      puStack_10c = puStack_dc;
      if (*(short *)(uVar8 + 0x2a) != 0) {
        iVar4 = 0;
        puVar6 = puStack_dc + -2;
        do {
          puVar6[2] = 0;
          puVar6[3] = 3;
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 2;
        } while (iVar4 < (int)(uint)*(ushort *)(uVar8 + 0x2a));
        puStack_10c = puStack_dc + (uint)*(ushort *)(uVar8 + 0x2a) * 2;
      }
      piStack_e0 = aiStack_d0;
      aiStack_d0[0] = *(int *)(iStack_d8 + 0x8c);
      pbVar15 = *(byte **)(uVar8 + 0x14);
      *(int **)(iStack_d8 + 0x8c) = aiStack_d0;
      uStack_c4 = 0xffffffff;
      uStack_f4 = uVar18;
      puStack_e8 = puVar17;
      iStack_c8 = iVar14;
      puStack_bc = puStack_dc;
      pppppppuStack_b8 = &pppppppuStack_b8;
      pppppppuStack_b4 = &pppppppuStack_b8;
      uStack_a8 = (uint)bVar2;
LAB_0c1bf1de:
                    /* WARNING: Could not recover jumptable at 0x0c1bf1ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar16 = (**(code **)((uint)*pbVar15 * 4 + 0x2cce6ee8))();
      return uVar16;
    }
    pcVar7 = *(code **)(*(int *)(iStack_d8 + 0x44) + (uint)*(ushort *)(iVar14 + 6) * 0x18 + 0x10);
    if (pcVar7 != (code *)0x0) {
      uVar16 = (*pcVar7)(uStack_f8,pcVar7,iVar14,0xffffffff);
      return uVar16;
    }
LAB_0c1bfc02:
    uVar16 = ActResBP(uStack_f8,0x2cb3a944);
    return uVar16;
  }
  if (-1 < (int)(unaff_r7 << 0x1d)) goto LAB_0c1bfc02;
  iStack_110 = *(int *)(iVar14 + 0x40);
  puVar17 = *(undefined4 **)(iVar14 + 100);
  uStack_d4 = *(uint *)(iStack_110 + 0x20);
  uStack_f4 = *(undefined4 *)(iStack_110 + 0x24);
  uVar18 = *(undefined4 *)(uStack_d4 + 0x30);
  uVar3 = *(ushort *)(uStack_d4 + 0x2a);
  *(undefined4 *)(iVar14 + 100) = 0;
  puStack_dc = *(undefined4 **)(iVar14 + 0x4c);
  *(undefined4 *)(iVar14 + 0x38) = *(undefined4 *)(iStack_d8 + 0x8c);
  piStack_e0 = (int *)(iVar14 + 0x38);
  puStack_10c = puStack_dc + (uint)uVar3 * 2;
  pbVar15 = *(byte **)(iVar14 + 0x58);
  puStack_e8 = *(undefined4 **)(iVar14 + 0x48);
  *(int **)(iStack_d8 + 0x8c) = piStack_e0;
  puStack_e4 = puStack_e8;
  if (*(int *)(iVar14 + 0x1c) == 0) goto LAB_0c1bf1de;
  iVar11 = *(int *)(iStack_d8 + 0x80);
  iVar9 = iStack_d8;
  puVar6 = puVar17;
  if (*(int *)(iStack_d8 + 0x84) == -1) {
    if (*(short *)(iVar11 + 6) == 3) {
      iVar5 = *(int *)(iVar11 + 0x10);
      iVar9 = iVar5 + 0x30;
      for (uVar16 = *(uint *)(iVar5 + ~((*(uint *)(iVar5 + 0x18) & 0x37) << 2 ^ 3)); uVar16 != 0;
          uVar16 = *(uint *)(iVar9 + (uVar16 + 0x1fffffff) * 8) & 0x3ffffff) {
        if (*(int *)(iVar9 + (uVar16 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c1bf8d6;
      }
      *(byte **)(iVar14 + 0x58) = pbVar15;
      uStack_f0 = *(undefined4 *)(iStack_d8 + 0x80);
      uStack_ec = *(undefined4 *)(iStack_d8 + 0x84);
      FUN_0c1c9620(uVar18);
      iVar11 = *(int *)(iVar4 + 0x80);
      iVar9 = extraout_r1_02;
      if (*(int *)(iVar4 + 0x84) != -1) goto LAB_0c1bf91a;
    }
LAB_0c1bf8d6:
    if ((*(uint *)(iVar11 + 4) & 0xffff2000) == 0x32000) goto LAB_0c1bf8e6;
  }
LAB_0c1bf91a:
  while (puVar17 = puVar6, puStack_10c < puVar17) {
    iVar4 = puVar17[-2];
    iVar14 = puVar17[-1];
    FUN_0c1b8294(uVar18,iVar9,iVar4,iVar14);
    iVar9 = extraout_r1;
    puVar6 = puVar17 + -2;
    if (iVar14 == 5) {
      if (iVar4 != 0) {
        uVar18 = *(undefined4 *)(iStack_d8 + 0x84);
        puVar17[-2] = *(undefined4 *)(iStack_d8 + 0x80);
        puVar17[-1] = uVar18;
        *(undefined4 *)(iStack_d8 + 0x80) = 0;
        *(undefined4 *)(iStack_d8 + 0x84) = 2;
        pbVar15 = (byte *)(*(int *)(uStack_d4 + 0x14) + iVar4);
        goto LAB_0c1bf1de;
      }
      FUN_0c1b8294(uVar18,extraout_r1,puVar17[-4],puVar17[-3]);
      FUN_0c1ca420(uVar18,1,puVar17[-6],puVar17[-5]);
      iVar9 = extraout_r1_01;
      puVar6 = puVar17 + -4;
    }
  }
LAB_0c1bf8e6:
  uVar16 = *(byte *)(uStack_d4 + 0x11) & 0x30;
  if ((*(byte *)(uStack_d4 + 0x11) & 0x30) == 0) {
    uStack_f0 = 6;
    piVar20 = (int *)piStack_e0[7];
    puVar6 = puStack_e8;
    if (piVar20 != piStack_e0 + 6) {
      uStack_d4 = uVar16;
      FUN_0c1ba1ac(iStack_d8,piStack_e0);
      piVar20 = extraout_r1_03;
      puVar6 = puStack_e8;
      uVar16 = uStack_d4;
    }
    for (; puVar6 < puVar17; puVar6 = puVar6 + 2) {
      FUN_0c1b8294(uVar18,piVar20,*puVar6,puVar6[1]);
      piVar20 = extraout_r1_00;
    }
  }
  else {
    uVar16 = 0;
    piStack_e0[8] = (int)pbVar15;
    piStack_e0[0xb] = (int)puVar17;
  }
  *(int *)(iStack_d8 + 0x8c) = *piStack_e0;
  return uVar16;
}


