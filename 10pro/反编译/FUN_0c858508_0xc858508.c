// FUN_0c858508 @ 0xc858508  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c858508(int *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 extraout_r1;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint *puVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  int unaff_r4;
  uint *unaff_r6;
  int *unaff_r7;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  bool bVar20;
  undefined8 uVar21;
  uint uStack_cc;
  char acStack_c8 [4];
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined1 *puStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 auStack_b0 [2];
  uint auStack_a8 [6];
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  int aiStack_7c [18];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  *unaff_r7 = unaff_r4;
  unaff_r7[0x20] = (int)unaff_r6;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))();
    return (uint *)0x1;
  }
  heapcheck();
  puVar2 = *(uint **)((int)unaff_r7 + unaff_r4);
  *(short *)((int)unaff_r6 * 2) = (short)puVar2;
  *unaff_r6 = param_3;
  unaff_r6[1] = (uint)unaff_r6;
  *(short *)(unaff_r4 + (int)unaff_r7) = (short)puVar2;
  *puVar2 = 0;
  puVar2[1] = 0;
  iStack_b8 = 0x2ccca650;
  puVar2[2] = 0;
  uStack_c4 = 0;
  aiStack_7c[0] = 0x2ccca664;
  uStack_c0 = 0;
  puStack_bc = (undefined1 *)0x0;
  uStack_b4 = 0;
  FUN_0c14bdb0(aiStack_7c,auStack_b0);
  uStack_34 = 0;
  uStack_30 = 0xffffffff;
  iStack_b8 = _FUN_0c858928;
  aiStack_7c[0] = _FUN_0c858928 + 0x14;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_b0);
  uStack_80 = 8;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_84 = 0;
  auStack_b0[0] = 0x2ccca4bc;
  FUN_0c15daf8(&uStack_90,extraout_r1);
  uStack_84 = 0;
  bVar20 = (uStack_90 & 1) == 0;
  bVar1 = (byte)uStack_90;
  if (bVar20) {
    bVar1 = (byte)uStack_90 >> 1;
  }
  uVar8 = uStack_8c;
  uVar17 = uStack_88;
  if (bVar20) {
    uVar8 = (uint)bVar1;
    uVar17 = (int)&uStack_90 + 1;
  }
  if ((int)(uStack_80 << 0x1c) < 0) {
    auStack_a8[2] = uVar17 + uVar8;
    auStack_a8[0] = uVar17;
    auStack_a8[1] = uVar17;
    uStack_84 = auStack_a8[2];
  }
  if ((int)(uStack_80 << 0x1b) < 0) {
    uVar16 = uVar17 + uVar8;
    if ((uStack_90 & 1) == 0) {
      iVar7 = 10;
    }
    else {
      iVar7 = (uStack_90 & 0xfffffffe) - 1;
    }
    uStack_84 = uVar16;
    FUN_0c15dd98(&uStack_90,iVar7,0);
    auStack_a8[5] = uStack_8c;
    if (-1 < (int)((uStack_90 & 0xff) << 0x1f)) {
      auStack_a8[5] = (uStack_90 & 0xff) >> 1;
    }
    auStack_a8[5] = auStack_a8[5] + uVar17;
    auStack_a8[3] = uVar17;
    auStack_a8[4] = uVar17;
    if ((uStack_80 & 3) != 0) {
      if ((int)uVar8 < 0) {
        if ((int)(uVar8 + 0x80000001) < 0) {
          uVar16 = uVar17 - 1;
        }
        else {
          uVar16 = uVar17 + 0x7fffffff + uVar8 + 0x80000001;
        }
      }
      else if (uVar8 == 0) goto LAB_0c858740;
      auStack_a8[4] = uVar16;
    }
  }
LAB_0c858740:
  do {
    FUN_0c14da6c(acStack_c8,&iStack_b8,1);
    if (acStack_c8[0] != '\0') {
      if ((uStack_c4 & 1) == 0) {
        uStack_c4 = CONCAT22(uStack_c4._2_2_,(ushort)(byte)uStack_c4) & 0xffff0001;
      }
      else {
        *puStack_bc = 0;
        uStack_c0 = 0;
      }
      iVar7 = 0;
      do {
        piVar3 = *(int **)((int)auStack_a8 + *(int *)(iStack_b8 + -0xc) + 8);
        pbVar9 = (byte *)piVar3[3];
        if (pbVar9 == (byte *)piVar3[4]) {
          uVar8 = (**(code **)(*piVar3 + 0x28))();
          if (uVar8 == 0xffffffff) {
            if (iVar7 == 0) {
              uVar8 = 6;
            }
            else {
              uVar8 = 2;
            }
            goto LAB_0c8587a4;
          }
          uVar8 = uVar8 & 0xff;
        }
        else {
          piVar3[3] = (int)(pbVar9 + 1);
          uVar8 = (uint)*pbVar9;
        }
        if (param_3 == uVar8) {
          uVar8 = 0;
          goto LAB_0c8587a4;
        }
        iVar7 = iVar7 + 1;
        FUN_0c15d6e0(&uStack_c4);
      } while ((-1 < (int)(uStack_c4 << 0x1f)) || (uStack_c0 != 0xffffffef));
      uVar8 = 4;
LAB_0c8587a4:
      FUN_0c14bd94((int)&iStack_b8 + *(int *)(iStack_b8 + -0xc),
                   *(uint *)((int)auStack_a8 + *(int *)(iStack_b8 + -0xc)) | uVar8);
    }
    puVar6 = puStack_bc;
    uVar8 = uStack_c0;
    if ((*(uint *)((int)auStack_a8 + *(int *)(iStack_b8 + -0xc)) & 5) != 0) {
      iStack_b8 = 0x2ccca688;
      aiStack_7c[0] = 0x2ccca69c;
      auStack_b0[0] = 0x2ccca4bc;
      if ((int)(uStack_90 << 0x1f) < 0) {
        FUN_0c688864(uStack_88,uStack_90 & 0xfffffffe);
      }
      clearGlobalTimeout(auStack_b0);
      FUN_0c14d990(&iStack_b8,0x2ccca670);
      iIK(aiStack_7c);
      if ((int)(uStack_c4 << 0x1f) < 0) {
        FUN_0c688864(puStack_bc,uStack_c4 & 0xfffffffe);
        return puVar2;
      }
      return puVar2;
    }
    puVar10 = (uint *)puVar2[1];
    if (puVar10 == (uint *)puVar2[2]) {
      uVar17 = (int)puVar10 - *puVar2;
      iVar7 = (int)uVar17 >> 2;
      uVar8 = iVar7 * -0x55555555 + 1;
      if (0x15555555 < uVar8) {
LAB_0c858a6e:
        uVar21 = heapcheck();
        puVar10 = (uint *)((ulonglong)uVar21 >> 0x20);
        puVar2 = (uint *)uVar21;
        if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
          uVar8 = puVar10[1];
          pbVar9 = (byte *)puVar10[2];
          if (uVar8 == 0) {
            *(undefined1 *)puVar2 = 0;
            *(byte *)((int)puVar2 + 1) = *pbVar9;
            return puVar2;
          }
        }
        else {
          uVar8 = (uint)(byte)((byte)*puVar10 >> 1);
          if (uVar8 == 0) goto LAB_0c858b08;
          pbVar9 = (byte *)((int)puVar10 + 1);
        }
        pbVar13 = pbVar9;
        break;
      }
      if (uVar17 < 0x7fffffed) {
        if ((uint)(iVar7 * 0x55555556) < uVar8) {
          iVar7 = uVar17 + 0xc;
          goto LAB_0c858842;
        }
        if (iVar7 * 0x55555556 != 0) {
          iVar7 = iVar7 << 3;
          goto LAB_0c858842;
        }
        iVar4 = 0;
        uStack_cc = 0;
      }
      else {
        iVar7 = -4;
LAB_0c858842:
        iVar4 = FUN_0c689664(iVar7);
        uStack_cc = iVar4 + iVar7;
      }
      puVar6 = puStack_bc;
      uVar8 = uStack_c0;
      puVar10 = (uint *)(iVar4 + uVar17);
      if (puVar10 == (uint *)0x0) {
LAB_0c858864:
        puVar15 = (uint *)*puVar2;
        puVar11 = (uint *)puVar2[1];
        if (puVar11 != puVar15) goto LAB_0c858872;
LAB_0c8589fe:
        *puVar2 = (uint)puVar10;
        puVar2[1] = (uint)(puVar10 + 3);
        uVar8 = puVar2[2];
        puVar2[2] = uStack_cc;
      }
      else {
        if (-1 < (int)(uStack_c4 << 0x1f)) {
          *puVar10 = uStack_c4;
          puVar10[1] = uStack_c0;
          puVar10[2] = (uint)puStack_bc;
          goto LAB_0c858864;
        }
        if (uStack_c0 < 0xb) {
          puVar5 = (undefined1 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)(uStack_c0 << 1);
        }
        else {
          if (0xffffffef < uStack_c0) goto LAB_0c858a6e;
          uVar17 = uStack_c0 + 0x10 & 0xfffffff0;
          puVar5 = (undefined1 *)FUN_0c689664(uVar17);
          *puVar10 = uVar17 | 1;
          puVar10[1] = uVar8;
          puVar10[2] = (uint)puVar5;
        }
        func_0x0c4c7d80(puVar5,puVar6,uVar8 + 1);
        puVar15 = (uint *)*puVar2;
        puVar11 = (uint *)puVar2[1];
        if (puVar11 == puVar15) goto LAB_0c8589fe;
LAB_0c858872:
        puVar14 = puVar10;
        puVar19 = puVar11;
        do {
          puVar18 = puVar19 + -3;
          uVar8 = *puVar18;
          uVar17 = puVar19[-2];
          uVar16 = puVar19[-1];
          puVar19[-3] = 0;
          puVar14[-3] = uVar8;
          puVar14[-2] = uVar17;
          puVar14[-1] = uVar16;
          puVar19[-2] = 0;
          puVar19[-1] = 0;
          puVar14 = puVar14 + -3;
          puVar19 = puVar18;
        } while (puVar15 != puVar18);
        iVar7 = -0xc - (int)puVar15;
        puVar15 = (uint *)*puVar2;
        puVar14 = (uint *)puVar2[1];
        *puVar2 = (uint)(puVar10 +
                        ((((uint)((int)puVar11 + iVar7) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        uVar8 = puVar2[2];
        puVar2[1] = (uint)(puVar10 + 3);
        puVar2[2] = uStack_cc;
        if (puVar15 != puVar14) {
          do {
            while (puVar10 = puVar14 + -3, -1 < (int)((uint)(byte)*puVar10 << 0x1f)) {
              puVar14 = puVar10;
              if (puVar10 == puVar15) goto LAB_0c8588e6;
            }
            FUN_0c688864(puVar14[-1],*puVar10 & 0xfffffffe);
            puVar14 = puVar10;
          } while (puVar10 != puVar15);
          FUN_0c688864(puVar15,uVar8 - (int)puVar15);
          goto LAB_0c858740;
        }
      }
      if (puVar15 != (uint *)0x0) {
LAB_0c8588e6:
        FUN_0c688864(puVar15,uVar8 - (int)puVar15);
      }
      goto LAB_0c858740;
    }
    if (puVar10 != (uint *)0x0) {
      if ((int)(uStack_c4 << 0x1f) < 0) {
        if (uStack_c0 < 0xb) {
          puVar5 = (undefined1 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)(uStack_c0 << 1);
        }
        else {
          if (0xffffffef < uStack_c0) goto LAB_0c858a6e;
          uVar17 = uStack_c0 + 0x10 & 0xfffffff0;
          puVar5 = (undefined1 *)FUN_0c689664(uVar17);
          *puVar10 = uVar17 | 1;
          puVar10[1] = uVar8;
          puVar10[2] = (uint)puVar5;
        }
        func_0x0c4c7d80(puVar5,puVar6,uVar8 + 1);
      }
      else {
        *puVar10 = uStack_c4;
        puVar10[1] = uStack_c0;
        puVar10[2] = (uint)puStack_bc;
      }
    }
    puVar2[1] = (uint)(puVar10 + 3);
  } while( true );
  while (pbVar13 = pbVar12, pbVar9 + uVar8 != pbVar12) {
    pbVar12 = pbVar13 + 1;
    if (*pbVar13 != 0x20) {
      iVar7 = (int)pbVar13 - (int)pbVar9;
      goto LAB_0c858aae;
    }
  }
  iVar7 = -1;
LAB_0c858aae:
  FUN_0c15d810(puVar10,0,iVar7);
  if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
    uVar8 = puVar10[1];
    pbVar9 = (byte *)puVar10[2];
  }
  else {
    pbVar9 = (byte *)((int)puVar10 + 1);
    uVar8 = (uint)(byte)((byte)*puVar10 >> 1);
  }
  pbVar13 = pbVar9 + uVar8;
  do {
    if (pbVar9 == pbVar13) {
      pbVar13 = (byte *)0x0;
      goto LAB_0c858ad6;
    }
    pbVar13 = pbVar13 + -1;
  } while (*pbVar13 == 0x20);
  pbVar13 = pbVar13 + (1 - (int)pbVar9);
LAB_0c858ad6:
  FUN_0c15d810(puVar10,pbVar13,0xffffffff);
  if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
    uVar8 = puVar10[1];
    uVar17 = puVar10[2];
    if (uVar8 < 0xb) {
      puVar6 = (undefined1 *)((int)puVar2 + 1);
      *(char *)puVar2 = (char)(uVar8 << 1);
    }
    else {
      if (0xffffffef < uVar8) {
        puVar2 = (uint *)heapcheck();
        FUN_0c824ccc();
        return puVar2;
      }
      uVar16 = uVar8 + 0x10 & 0xfffffff0;
      puVar6 = (undefined1 *)FUN_0c689664(uVar16);
      *puVar2 = uVar16 | 1;
      puVar2[1] = uVar8;
      puVar2[2] = (uint)puVar6;
    }
    func_0x0c4c7d80(puVar6,uVar17,uVar8 + 1);
    return puVar2;
  }
LAB_0c858b08:
  uVar8 = puVar10[1];
  uVar17 = puVar10[2];
  *puVar2 = *puVar10;
  puVar2[1] = uVar8;
  puVar2[2] = uVar17;
  return puVar2;
}


