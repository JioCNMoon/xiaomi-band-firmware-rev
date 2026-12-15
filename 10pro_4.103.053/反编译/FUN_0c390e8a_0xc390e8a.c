// FUN_0c390e8a @ 0xc390e8a  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c390e8a(undefined4 param_1,uint *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  uint *puVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  int *piVar23;
  uint *puVar24;
  uint *puVar25;
  undefined1 *puVar26;
  int unaff_r10;
  uint *puVar27;
  code *pcVar28;
  uint *puVar29;
  undefined4 uVar30;
  bool bVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined1 auStack_150 [4];
  undefined4 uStack_14c;
  uint uStack_148;
  int iStack_144;
  uint *puStack_13c;
  uint *puStack_138;
  uint uStack_134;
  uint **ppuStack_130;
  uint *puStack_12c;
  uint *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint *puStack_118;
  uint *puStack_114;
  uint *puStack_110;
  uint *puStack_10c;
  uint *puStack_108;
  uint *puStack_104;
  uint *puStack_100;
  uint *puStack_fc;
  undefined4 *puStack_f8;
  uint *puStack_f4;
  uint *puStack_ec;
  uint *puStack_e8;
  uint auStack_e4 [2];
  uint *puStack_dc;
  uint *puStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  uint *puStack_cc;
  int iStack_c8;
  uint auStack_c4 [2];
  undefined4 uStack_bc;
  uint auStack_b0 [19];
  uint auStack_64 [16];
  
  puStack_f8 = param_4;
  FUN_0c39b610(&puStack_ec,param_3);
  if (puStack_ec == (uint *)0x0) {
    puStack_f4 = auStack_c4;
    uStack_11c = 0x2cc26eec;
    uStack_120 = 0x3b;
    FUN_0c395238(puStack_f4,0x2cc09ef4,2,0x2cc09ec0);
    FUN_0c9b2588(&puStack_dc,auStack_b0);
    if ((char)puStack_dc == '\0') goto LAB_0c391182;
    iVar20 = *(int *)(auStack_b0[0] - 0xc);
    bVar31 = (*(uint *)((int)auStack_b0 + iVar20 + 4) & 0xb0) == 0x20;
    if (bVar31) {
      unaff_r10 = 0x16;
    }
    puStack_104 = (uint *)0x2cc09e72;
    if (!bVar31) {
      puStack_104 = (uint *)0x2cc09e5c;
    }
    if (bVar31) {
      puStack_fc = (uint *)0x0;
    }
    else {
      puStack_fc = (uint *)0x16;
      unaff_r10 = 0;
    }
    piVar23 = *(int **)((int)auStack_b0 + iVar20 + 0x18);
    if (*(uint *)((int)auStack_64 + iVar20) == 0xffffffff) {
      puStack_100 = &uStack_d0;
      FUN_0c9b212c(puStack_100,iVar20 + (int)auStack_b0);
      piVar11 = (int *)FUN_0c9b67e0(puStack_100,0x20120084);
      puVar22 = (uint *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      puVar24 = puStack_100;
      puStack_100 = puVar22;
      FUN_0c9b60ec(puVar24);
      *(uint **)((int)auStack_64 + iVar20) = puStack_100;
    }
    else {
      puStack_100 = (uint *)(*(uint *)((int)auStack_64 + iVar20) & 0xff);
    }
    if (piVar23 == (int *)0x0) {
LAB_0c391170:
      FUN_0c9b213c(*(int *)(auStack_b0[0] - 0xc) + (int)auStack_b0,
                   *(uint *)((int)auStack_b0 + *(int *)(auStack_b0[0] - 0xc) + 0x10) | 5);
    }
    else {
      puStack_108 = *(uint **)((int)auStack_b0 + iVar20 + 0xc);
      if (0x16 < (int)puStack_108) {
        if ((unaff_r10 == 0) ||
           (iVar2 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09e5c,0x16), iVar2 == 0x16)) {
          puVar24 = (uint *)((int)puStack_108 + -0x16);
          if ((int)puVar24 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)puVar24 * '\x02');
            iVar2 = (int)&uStack_d0 + 1;
          }
          else {
            puStack_108 = (uint *)((uint)((int)puStack_108 + -6) & 0xfffffff0);
            iVar2 = FUN_0c9c1e5c(puStack_108);
            uStack_d0 = (uint)puStack_108 | 1;
            puStack_cc = puVar24;
            iStack_c8 = iVar2;
          }
          iVar2 = func_0x0c596e18(iVar2,puStack_100,puVar24);
          *(byte *)(iVar2 + (int)puVar24) = 0;
          bVar31 = (int)(uStack_d0 << 0x1f) < 0;
          iVar2 = 0;
          if (bVar31) {
            iVar2 = iStack_c8;
          }
          if (!bVar31) {
            iVar2 = (int)&uStack_d0 + 1;
          }
          puVar22 = (uint *)(**(code **)(*piVar23 + 0x30))(piVar23,iVar2,puVar24);
          if (puVar24 == puVar22) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c3912b0;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c391170;
      }
      if ((unaff_r10 != 0) &&
         (iVar2 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09e5c,0x16), iVar2 != 0x16))
      goto LAB_0c391170;
LAB_0c3912b0:
      if (puStack_fc == (uint *)0x0) {
        *(undefined4 *)((int)auStack_b0 + iVar20 + 0xc) = 0;
      }
      else {
        iVar2 = (**(code **)(*piVar23 + 0x30))(piVar23,puStack_104,0x16);
        if (iVar2 != 0x16) goto LAB_0c391170;
        *(undefined4 *)((int)auStack_b0 + iVar20 + 0xc) = 0;
      }
    }
LAB_0c391182:
    FUN_0c9b27e8(&puStack_dc);
    if ((int)((uint)*param_3 << 0x1f) < 0) {
      uVar21 = *(uint *)(param_3 + 4);
      puVar24 = *(uint **)(param_3 + 8);
    }
    else {
      puVar24 = (uint *)(param_3 + 1);
      uVar21 = (uint)(*param_3 >> 1);
    }
    FUN_0c9b2588(&puStack_dc,auStack_b0);
    if ((char)puStack_dc != '\0') {
      iVar20 = *(int *)(auStack_b0[0] - 0xc);
      puStack_104 = (uint *)((int)puVar24 + uVar21);
      iVar2 = iVar20 + (int)auStack_b0;
      puStack_100 = (uint *)((int)puVar24 + uVar21);
      if ((*(uint *)((int)auStack_b0 + iVar20 + 4) & 0xb0) != 0x20) {
        puStack_100 = puVar24;
      }
      puStack_fc = *(uint **)((int)auStack_b0 + iVar20 + 0x18);
      if (*(uint *)((int)auStack_64 + iVar20) == 0xffffffff) {
        FUN_0c9b212c(&uStack_d0,iVar2);
        piVar23 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
        puVar22 = (uint *)(**(code **)(*piVar23 + 0x1c))(piVar23,0x20);
        puStack_108 = puVar22;
        FUN_0c9b60ec(&uStack_d0);
        *(uint **)((int)auStack_64 + iVar20) = puVar22;
      }
      else {
        puStack_108 = (uint *)(*(uint *)((int)auStack_64 + iVar20) & 0xff);
      }
      if (puStack_fc != (uint *)0x0) {
        iVar20 = *(int *)((int)auStack_b0 + iVar20 + 0xc);
        puVar22 = (uint *)((int)puStack_100 - (int)puVar24);
        if (iVar20 <= (int)uVar21) goto LAB_0c39122c;
        if ((0 < (int)puVar22) &&
           (puStack_10c = puVar22,
           puVar24 = (uint *)(**(code **)(*puStack_fc + 0x30))(puStack_fc,puVar24),
           puVar24 != puStack_10c)) goto LAB_0c391028;
        puVar29 = (uint *)(iVar20 - uVar21);
        if ((int)puVar29 < 0xb) {
          uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)puVar29 * '\x02');
          iVar20 = (int)&uStack_d0 + 1;
          puVar5 = puStack_108;
        }
        else {
          iVar20 = FUN_0c9c1e5c((uint)(puVar29 + 4) & 0xfffffff0);
          uStack_d0 = (uint)(puVar29 + 4) & 0xfffffff0 | 1;
          puVar5 = puStack_108;
          puStack_cc = puVar29;
          iStack_c8 = iVar20;
        }
LAB_0c3912e6:
        uVar32 = func_0x0c596e18(iVar20,puVar5,puVar29);
        *(byte *)((int)uVar32 + (int)puVar29) = 0;
        bVar31 = (int)(uStack_d0 << 0x1f) < 0;
        iVar20 = (int)((ulonglong)uVar32 >> 0x20);
        if (bVar31) {
          iVar20 = iStack_c8;
        }
        if (!bVar31) {
          iVar20 = (int)&uStack_d0 + 1;
        }
        puVar24 = (uint *)(**(code **)(*puStack_fc + 0x30))(puStack_fc,iVar20,puVar29);
        if (puVar24 == puVar29) {
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
          goto LAB_0c391244;
        }
        if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
        }
      }
      goto LAB_0c391028;
    }
  }
  else {
    puStack_f4 = auStack_c4;
    uStack_11c = 0x2cc26eec;
    uStack_120 = 0x3d;
    FUN_0c395238(puStack_f4,0x2cc09ef4,2,0x2cc09ec0);
    FUN_0c9b2588(&puStack_dc,auStack_b0);
    if ((char)puStack_dc == '\0') goto LAB_0c390f58;
    iVar20 = *(int *)(auStack_b0[0] - 0xc);
    bVar31 = (*(uint *)((int)auStack_b0 + iVar20 + 4) & 0xb0) == 0x20;
    if (bVar31) {
      unaff_r10 = 0x17;
    }
    puStack_104 = (uint *)0x2cc09e8b;
    if (!bVar31) {
      puStack_104 = (uint *)0x2cc09e74;
    }
    if (bVar31) {
      puStack_fc = (uint *)0x0;
    }
    else {
      puStack_fc = (uint *)0x17;
      unaff_r10 = 0;
    }
    piVar23 = *(int **)((int)auStack_b0 + iVar20 + 0x18);
    if (*(uint *)((int)auStack_64 + iVar20) == 0xffffffff) {
      puStack_100 = &uStack_d0;
      FUN_0c9b212c(puStack_100,iVar20 + (int)auStack_b0);
      piVar11 = (int *)FUN_0c9b67e0(puStack_100,0x20120084);
      puVar22 = (uint *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
      puVar24 = puStack_100;
      puStack_100 = puVar22;
      FUN_0c9b60ec(puVar24);
      *(uint **)((int)auStack_64 + iVar20) = puStack_100;
    }
    else {
      puStack_100 = (uint *)(*(uint *)((int)auStack_64 + iVar20) & 0xff);
    }
    if (piVar23 == (int *)0x0) {
LAB_0c390f46:
      FUN_0c9b213c(*(int *)(auStack_b0[0] - 0xc) + (int)auStack_b0,
                   *(uint *)((int)auStack_b0 + *(int *)(auStack_b0[0] - 0xc) + 0x10) | 5);
    }
    else {
      puStack_108 = *(uint **)((int)auStack_b0 + iVar20 + 0xc);
      if (0x17 < (int)puStack_108) {
        if ((unaff_r10 == 0) ||
           (iVar2 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09e74,0x17), iVar2 == 0x17)) {
          puVar24 = (uint *)((int)puStack_108 + -0x17);
          if ((int)puVar24 < 0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)puVar24 * '\x02');
            iVar2 = (int)&uStack_d0 + 1;
          }
          else {
            puStack_108 = (uint *)((uint)((int)puStack_108 + -7) & 0xfffffff0);
            iVar2 = FUN_0c9c1e5c(puStack_108);
            uStack_d0 = (uint)puStack_108 | 1;
            puStack_cc = puVar24;
            iStack_c8 = iVar2;
          }
          iVar2 = func_0x0c596e18(iVar2,puStack_100,puVar24);
          *(byte *)(iVar2 + (int)puVar24) = 0;
          bVar31 = (int)(uStack_d0 << 0x1f) < 0;
          iVar2 = 0;
          if (bVar31) {
            iVar2 = iStack_c8;
          }
          if (!bVar31) {
            iVar2 = (int)&uStack_d0 + 1;
          }
          puVar22 = (uint *)(**(code **)(*piVar23 + 0x30))(piVar23,iVar2,puVar24);
          if (puVar24 == puVar22) {
            if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
            }
            goto LAB_0c39127e;
          }
          if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
          }
        }
        goto LAB_0c390f46;
      }
      if ((unaff_r10 != 0) &&
         (iVar2 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09e74,0x17), iVar2 != 0x17))
      goto LAB_0c390f46;
LAB_0c39127e:
      if (puStack_fc == (uint *)0x0) {
        *(undefined4 *)((int)auStack_b0 + iVar20 + 0xc) = 0;
      }
      else {
        iVar2 = (**(code **)(*piVar23 + 0x30))(piVar23,puStack_104,0x17);
        if (iVar2 != 0x17) goto LAB_0c390f46;
        *(undefined4 *)((int)auStack_b0 + iVar20 + 0xc) = 0;
      }
    }
LAB_0c390f58:
    FUN_0c9b27e8(&puStack_dc);
    if ((int)((uint)*param_3 << 0x1f) < 0) {
      uVar21 = *(uint *)(param_3 + 4);
      puVar24 = *(uint **)(param_3 + 8);
    }
    else {
      puVar24 = (uint *)(param_3 + 1);
      uVar21 = (uint)(*param_3 >> 1);
    }
    FUN_0c9b2588(&puStack_dc,auStack_b0);
    if ((char)puStack_dc != '\0') {
      iVar20 = *(int *)(auStack_b0[0] - 0xc);
      puStack_104 = (uint *)((int)puVar24 + uVar21);
      iVar2 = iVar20 + (int)auStack_b0;
      puStack_100 = (uint *)((int)puVar24 + uVar21);
      if ((*(uint *)((int)auStack_b0 + iVar20 + 4) & 0xb0) != 0x20) {
        puStack_100 = puVar24;
      }
      puStack_fc = *(uint **)((int)auStack_b0 + iVar20 + 0x18);
      if (*(uint *)((int)auStack_64 + iVar20) == 0xffffffff) {
        FUN_0c9b212c(&uStack_d0,iVar2);
        piVar23 = (int *)FUN_0c9b67e0(&uStack_d0,0x20120084);
        puVar5 = (uint *)(**(code **)(*piVar23 + 0x1c))(piVar23,0x20);
        FUN_0c9b60ec(&uStack_d0);
        *(uint **)((int)auStack_64 + iVar20) = puVar5;
      }
      else {
        puVar5 = (uint *)(*(uint *)((int)auStack_64 + iVar20) & 0xff);
      }
      if (puStack_fc != (uint *)0x0) {
        puVar29 = *(uint **)((int)auStack_b0 + iVar20 + 0xc);
        puVar22 = (uint *)((int)puStack_100 - (int)puVar24);
        if ((int)uVar21 < (int)puVar29) {
          if (((int)puVar22 < 1) ||
             (puStack_10c = puVar29, puStack_108 = puVar22,
             puVar24 = (uint *)(**(code **)(*puStack_fc + 0x30))(puStack_fc,puVar24),
             puVar29 = puStack_10c, puVar24 == puStack_108)) {
            puVar29 = (uint *)((int)puVar29 - uVar21);
            if ((int)puVar29 < 0xb) {
              uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)puVar29 * '\x02');
              iVar20 = (int)&uStack_d0 + 1;
            }
            else {
              iVar20 = FUN_0c9c1e5c((uint)(puVar29 + 4) & 0xfffffff0);
              uStack_d0 = (uint)(puVar29 + 4) & 0xfffffff0 | 1;
              puStack_cc = puVar29;
              iStack_c8 = iVar20;
            }
            goto LAB_0c3912e6;
          }
        }
        else {
LAB_0c39122c:
          if (((int)puVar22 < 1) ||
             (puStack_108 = puVar22,
             puVar24 = (uint *)(**(code **)(*puStack_fc + 0x30))(puStack_fc,puVar24),
             puVar24 == puStack_108)) {
LAB_0c391244:
            iVar20 = (int)puStack_104 - (int)puStack_100;
            if ((iVar20 < 1) ||
               (iVar15 = (**(code **)(*puStack_fc + 0x30))(puStack_fc,puStack_100,iVar20),
               iVar20 == iVar15)) {
              *(undefined4 *)(iVar2 + 0xc) = 0;
              goto LAB_0c390f7c;
            }
          }
        }
      }
LAB_0c391028:
      FUN_0c9b213c((int)auStack_b0 + *(int *)(auStack_b0[0] - 0xc),
                   *(uint *)((int)auStack_b0 + *(int *)(auStack_b0[0] - 0xc) + 0x10) | 5);
    }
  }
LAB_0c390f7c:
  puVar22 = auStack_b0;
  FUN_0c9b27e8(&puStack_dc);
  FUN_0c39529c(puStack_f4);
  puVar24 = puStack_ec;
  if (puStack_ec == (uint *)0x0) {
    FUN_0c3939dc(&puStack_dc,param_2);
    puVar29 = puStack_d8;
    puVar5 = puStack_d8;
    if (puStack_dc != puStack_d8) {
      puVar27 = (uint *)((int)puStack_dc + 1);
      puStack_10c = puVar24;
      puVar25 = puStack_dc;
      puStack_100 = param_2;
      puStack_fc = puVar22;
      do {
        while( true ) {
          if ((int)((uint)*(byte *)((int)puVar27 + -1) << 0x1f) < 0) {
            uVar21 = *(uint *)((int)puVar27 + 3);
          }
          else {
            uVar21 = (uint)(byte)((byte)*puVar25 >> 1);
          }
          if ((4 < uVar21) &&
             (puVar5 = (uint *)FUN_0c9c2d04(puVar25,uVar21 - 4,4,0x2cc09ef8), puVar5 == (uint *)0x0)
             ) break;
LAB_0c391378:
          puVar25 = puVar25 + 3;
          puVar27 = puVar27 + 3;
          puVar24 = puStack_10c;
          puVar5 = puStack_dc;
          param_2 = puStack_100;
          if (puVar29 == puVar25) goto LAB_0c39164a;
        }
        bVar1 = (byte)*puStack_100;
        if ((bVar1 & 1) == 0) {
          uVar21 = (uint)(bVar1 >> 1);
          puVar24 = (uint *)(uVar21 + 1);
          if ((uint *)0xa < puVar24) goto LAB_0c39172c;
LAB_0c3913cc:
          uStack_d0 = ((uint)puVar24 & 0x7f) << 1;
          puStack_cc = (uint *)0x0;
          iStack_c8 = 0;
        }
        else {
          uVar21 = puStack_100[1];
          puVar24 = (uint *)(uVar21 + 1);
          puVar3 = (uint *)0x0;
          puVar13 = puStack_100;
          if ((uint *)0xffffffef < puVar24) goto LAB_0c39209a;
          if (puVar24 < (uint *)0xb) goto LAB_0c3913cc;
LAB_0c39172c:
          uVar10 = uVar21 + 0x11 & 0xfffffff0;
          iStack_c8 = FUN_0c9c1e5c(uVar10);
          uStack_d0 = uVar10 | 1;
          bVar1 = (byte)*puStack_100;
          puStack_cc = puVar24;
        }
        puVar22 = &uStack_d0;
        iVar20 = iStack_c8;
        if (-1 < (int)(uStack_d0 << 0x1f)) {
          iVar20 = (int)&uStack_d0 + 1;
        }
        if ((bVar1 & 1) == 0) {
          pbVar8 = (byte *)((int)puStack_100 + 1);
        }
        else {
          pbVar8 = (byte *)puStack_100[2];
        }
        if (uVar21 != 0) {
          iVar20 = func_0x0c595c58(iVar20,pbVar8,uVar21);
        }
        *(undefined1 *)(iVar20 + uVar21) = 0x2f;
        *(byte *)(iVar20 + (int)puVar24) = 0;
        if ((int)((uint)*(byte *)((int)puVar27 + -1) << 0x1f) < 0) {
          uVar21 = *(uint *)((int)puVar27 + 3);
          puVar24 = *(uint **)((int)puVar27 + 7);
        }
        else {
          uVar21 = (uint)(byte)((byte)*puVar25 >> 1);
          puVar24 = puVar27;
        }
        puVar24 = (uint *)FUN_0c9c25bc(puVar22,puVar24,uVar21);
        uVar21 = puVar24[1];
        uVar10 = puVar24[2];
        *puStack_f4 = *puVar24;
        puStack_f4[1] = uVar21;
        puStack_f4[2] = uVar10;
        *puVar24 = 0;
        puVar24[1] = 0;
        puVar24[2] = 0;
        FUN_0c39da78(&puStack_e8,puStack_f4);
        if ((int)(auStack_c4[0] << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_bc,auStack_c4[0] & 0xfffffffe);
        }
        if ((int)(uStack_d0 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
        }
        puVar24 = puStack_fc;
        param_2 = puStack_100;
        if (puStack_e8 != (uint *)0x0) {
          uStack_120 = 0x26;
          uStack_11c = 0x2cc09f00;
          puStack_104 = puVar5;
          puStack_100 = puVar22;
          FUN_0c395238(puStack_f4,0x2cc09ef4,2,0x2cc09ec0);
          puStack_fc = auStack_e4;
          FUN_0c9b2588(puStack_fc,puVar24);
          puVar22 = puStack_100;
          if ((char)auStack_e4[0] == '\0') goto LAB_0c391b80;
          pbVar8 = (byte *)(*(int *)(auStack_b0[0] - 0xc) + (int)puVar24);
          bVar31 = (*(uint *)(pbVar8 + 4) & 0xb0) == 0x20;
          if (bVar31) {
            puVar27 = (uint *)0x12;
          }
          puStack_110 = (uint *)0x2cc09e8c;
          if (bVar31) {
            puStack_108 = (uint *)0x0;
            puStack_110 = (uint *)0x2cc09e9e;
          }
          else {
            puStack_108 = (uint *)0x12;
            puVar27 = (uint *)0x0;
          }
          piVar23 = *(int **)(pbVar8 + 0x18);
          if (*(uint *)(pbVar8 + 0x4c) == 0xffffffff) {
            FUN_0c9b212c(puStack_100,pbVar8);
            piVar11 = (int *)FUN_0c9b67e0(puVar22,0x20120084);
            puStack_10c = (uint *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
            FUN_0c9b60ec(puVar22);
            *(uint **)(pbVar8 + 0x4c) = puStack_10c;
          }
          else {
            puStack_10c = (uint *)(*(uint *)(pbVar8 + 0x4c) & 0xff);
          }
          if (piVar23 == (int *)0x0) {
LAB_0c391b6e:
            pbVar8 = (byte *)(*(int *)(auStack_b0[0] - 0xc) + (int)puVar24);
            FUN_0c9b213c(pbVar8,*(uint *)(pbVar8 + 0x10) | 5);
          }
          else {
            iVar20 = *(int *)(pbVar8 + 0xc);
            if (0x12 < iVar20) {
              if ((puVar27 == (uint *)0x0) ||
                 (iVar2 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09e8c,0x12), iVar2 == 0x12)) {
                puVar27 = (uint *)(iVar20 + -0x12);
                if ((int)puVar27 < 0xb) {
                  uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)puVar27 * '\x02');
                  iVar20 = (int)&uStack_d0 + 1;
                }
                else {
                  uVar21 = iVar20 - 2U & 0xfffffff0;
                  iVar20 = FUN_0c9c1e5c(uVar21);
                  uStack_d0 = uVar21 | 1;
                  puStack_cc = puVar27;
                  iStack_c8 = iVar20;
                }
                uVar32 = func_0x0c596e18(iVar20,puStack_10c,puVar27);
                *(byte *)((int)uVar32 + (int)puVar27) = 0;
                bVar31 = (int)(uStack_d0 << 0x1f) < 0;
                iVar20 = (int)((ulonglong)uVar32 >> 0x20);
                if (bVar31) {
                  iVar20 = iStack_c8;
                }
                if (!bVar31) {
                  iVar20 = (int)&uStack_d0 + 1;
                }
                puVar22 = (uint *)(**(code **)(*piVar23 + 0x30))(piVar23,iVar20,puVar27);
                if (puVar27 == puVar22) {
                  if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
                    FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
                  }
                  goto LAB_0c391dae;
                }
                if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
                }
              }
              goto LAB_0c391b6e;
            }
            if ((puVar27 != (uint *)0x0) &&
               (iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09e8c,0x12), iVar20 != 0x12))
            goto LAB_0c391b6e;
LAB_0c391dae:
            if (puStack_108 == (uint *)0x0) {
              pbVar8[0xc] = 0;
              pbVar8[0xd] = 0;
              pbVar8[0xe] = 0;
              pbVar8[0xf] = 0;
            }
            else {
              iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,puStack_110,0x12);
              if (iVar20 != 0x12) goto LAB_0c391b6e;
              pbVar8[0xc] = 0;
              pbVar8[0xd] = 0;
              pbVar8[0xe] = 0;
              pbVar8[0xf] = 0;
            }
          }
LAB_0c391b80:
          FUN_0c9b27e8(puStack_fc);
          if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
            uVar21 = puVar25[1];
            puVar25 = (uint *)puVar25[2];
          }
          else {
            uVar21 = (uint)(byte)((byte)*puVar25 >> 1);
            puVar25 = (uint *)((int)puVar25 + 1);
          }
          FUN_0c9b2588(puStack_fc,puVar24);
          puVar22 = puStack_100;
          if ((char)auStack_e4[0] != '\0') {
            puStack_114 = (uint *)((int)puVar25 + uVar21);
            pbVar8 = (byte *)(*(int *)(auStack_b0[0] - 0xc) + (int)puVar24);
            puStack_108 = puStack_114;
            if ((*(uint *)(pbVar8 + 4) & 0xb0) != 0x20) {
              puStack_108 = puVar25;
            }
            piVar23 = *(int **)(pbVar8 + 0x18);
            if (*(uint *)(pbVar8 + 0x4c) == 0xffffffff) {
              FUN_0c9b212c(puStack_100,pbVar8);
              piVar11 = (int *)FUN_0c9b67e0(puVar22,0x20120084);
              puStack_110 = (uint *)(**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
              FUN_0c9b60ec(puVar22);
              *(uint **)(pbVar8 + 0x4c) = puStack_110;
              puVar27 = puVar22;
            }
            else {
              puStack_110 = (uint *)(*(uint *)(pbVar8 + 0x4c) & 0xff);
            }
            if (piVar23 != (int *)0x0) {
              puVar27 = *(uint **)(pbVar8 + 0xc);
              puVar22 = (uint *)((int)puStack_108 - (int)puVar25);
              puStack_10c = puVar22;
              if ((int)uVar21 < (int)puVar27) {
                if (((int)puVar22 < 1) ||
                   (puVar22 = (uint *)(**(code **)(*piVar23 + 0x30))(piVar23,puVar25,puVar22),
                   puVar22 == puStack_10c)) {
                  puVar22 = (uint *)((int)puVar27 - uVar21);
                  if ((int)puVar22 < 0xb) {
                    uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)puVar22 * '\x02');
                    iVar20 = (int)&uStack_d0 + 1;
                  }
                  else {
                    iVar20 = FUN_0c9c1e5c((uint)(puVar22 + 4) & 0xfffffff0);
                    uStack_d0 = (uint)(puVar22 + 4) & 0xfffffff0 | 1;
                    puStack_cc = puVar22;
                    iStack_c8 = iVar20;
                  }
                  uVar32 = func_0x0c596e18(iVar20,puStack_110,puVar22);
                  *(byte *)((int)uVar32 + (int)puVar22) = 0;
                  bVar31 = (int)(uStack_d0 << 0x1f) < 0;
                  iVar20 = (int)((ulonglong)uVar32 >> 0x20);
                  if (bVar31) {
                    iVar20 = iStack_c8;
                  }
                  if (!bVar31) {
                    iVar20 = (int)&uStack_d0 + 1;
                  }
                  puVar29 = (uint *)(**(code **)(*piVar23 + 0x30))(piVar23,iVar20,puVar22);
                  if (puVar29 == puVar22) {
                    if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
                      FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
                    }
                    goto LAB_0c391e8a;
                  }
                  if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
                    FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
                  }
                }
              }
              else if (((int)puVar22 < 1) ||
                      (puVar29 = (uint *)(**(code **)(*piVar23 + 0x30))(piVar23,puVar25,puVar22),
                      puVar29 == puVar22)) {
LAB_0c391e8a:
                iVar20 = (int)puStack_114 - (int)puStack_108;
                if ((iVar20 < 1) ||
                   (iVar2 = (**(code **)(*piVar23 + 0x30))(piVar23,puStack_108,iVar20),
                   iVar20 == iVar2)) {
                  pbVar8[0xc] = 0;
                  pbVar8[0xd] = 0;
                  pbVar8[0xe] = 0;
                  pbVar8[0xf] = 0;
                  goto LAB_0c391c18;
                }
              }
            }
            pbVar8 = (byte *)(*(int *)(auStack_b0[0] - 0xc) + (int)puVar24);
            FUN_0c9b213c(pbVar8,*(uint *)(pbVar8 + 0x10) | 5);
          }
LAB_0c391c18:
          puVar22 = puStack_fc;
          FUN_0c9b27e8(puStack_fc);
          FUN_0c9b2588(puVar22,puVar24);
          puVar22 = puStack_100;
          if ((char)auStack_e4[0] == '\0') goto LAB_0c391ca2;
          pbVar8 = (byte *)(*(int *)(auStack_b0[0] - 0xc) + (int)puVar24);
          bVar31 = (*(uint *)(pbVar8 + 4) & 0xb0) == 0x20;
          if (!bVar31) {
            puStack_104 = (uint *)0x9;
          }
          if (bVar31) {
            puVar27 = (uint *)0x9;
          }
          puStack_108 = (uint *)0x2cc09ea9;
          if (!bVar31) {
            puVar27 = (uint *)0x0;
            puStack_108 = (uint *)0x2cc09ea0;
          }
          piVar23 = *(int **)(pbVar8 + 0x18);
          if (*(uint *)(pbVar8 + 0x4c) == 0xffffffff) {
            FUN_0c9b212c(puStack_100,pbVar8);
            piVar11 = (int *)FUN_0c9b67e0(puVar22,0x20120084);
            uVar21 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
            FUN_0c9b60ec(puVar22);
            *(uint *)(pbVar8 + 0x4c) = uVar21;
          }
          else {
            uVar21 = *(uint *)(pbVar8 + 0x4c) & 0xff;
          }
          if (piVar23 == (int *)0x0) {
LAB_0c391c90:
            pbVar8 = (byte *)(*(int *)(auStack_b0[0] - 0xc) + (int)puVar24);
            FUN_0c9b213c(pbVar8,*(uint *)(pbVar8 + 0x10) | 5);
          }
          else {
            iVar20 = *(int *)(pbVar8 + 0xc);
            if (9 < iVar20) {
              if ((puVar27 == (uint *)0x0) ||
                 (iVar2 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09ea0,9), iVar2 == 9)) {
                puVar22 = (uint *)(iVar20 + -9);
                if ((int)puVar22 < 0xb) {
                  uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)puVar22 * '\x02');
                  iVar20 = (int)&uStack_d0 + 1;
                }
                else {
                  uVar10 = iVar20 + 7U & 0xfffffff0;
                  iVar20 = FUN_0c9c1e5c(uVar10);
                  uStack_d0 = uVar10 | 1;
                  puStack_cc = puVar22;
                  iStack_c8 = iVar20;
                }
                uVar32 = func_0x0c596e18(iVar20,uVar21,puVar22);
                *(byte *)((int)uVar32 + (int)puVar22) = 0;
                bVar31 = (int)(uStack_d0 << 0x1f) < 0;
                iVar20 = (int)((ulonglong)uVar32 >> 0x20);
                if (bVar31) {
                  iVar20 = iStack_c8;
                }
                if (!bVar31) {
                  iVar20 = (int)&uStack_d0 + 1;
                }
                puVar29 = (uint *)(**(code **)(*piVar23 + 0x30))(piVar23,iVar20,puVar22);
                if (puVar22 == puVar29) {
                  if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
                    FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
                  }
                  goto LAB_0c391de6;
                }
                if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
                }
              }
              goto LAB_0c391c90;
            }
            if ((puVar27 != (uint *)0x0) &&
               (iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09ea0,9), iVar20 != 9))
            goto LAB_0c391c90;
LAB_0c391de6:
            if (puStack_104 == (uint *)0x0) {
              pbVar8[0xc] = 0;
              pbVar8[0xd] = 0;
              pbVar8[0xe] = 0;
              pbVar8[0xf] = 0;
            }
            else {
              iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,puStack_108,9);
              if (iVar20 != 9) goto LAB_0c391c90;
              pbVar8[0xc] = 0;
              pbVar8[0xd] = 0;
              pbVar8[0xe] = 0;
              pbVar8[0xf] = 0;
            }
          }
LAB_0c391ca2:
          FUN_0c9b27e8(puStack_fc);
          uVar30 = FUN_0c39d5c8(puStack_e8);
          FUN_0c9b2b60(puVar24,uVar30);
          FUN_0c39529c(puStack_f4);
          puVar24 = puStack_e8;
          puVar5 = puStack_dc;
          break;
        }
        uStack_11c = 0x2cc09f00;
        uStack_120 = 0x2a;
        FUN_0c395238(puStack_f4,0x2cc09ef4,2,0x2cc09ec0);
        FUN_0c9b2588(auStack_e4,puStack_fc);
        if ((char)auStack_e4[0] != '\0') {
          pbVar8 = (byte *)(*(int *)(auStack_b0[0] - 0xc) + (int)puStack_fc);
          bVar31 = (*(uint *)(pbVar8 + 4) & 0xb0) != 0x20;
          iVar20 = 0;
          if (bVar31) {
            iVar20 = 0x11;
          }
          puStack_110 = (uint *)0x2cc09ebd;
          if (bVar31) {
            puStack_110 = (uint *)0x2cc09eac;
          }
          puStack_104 = *(uint **)(pbVar8 + 0x18);
          if (bVar31) {
            puVar24 = (uint *)0x0;
          }
          else {
            puVar24 = (uint *)0x11;
          }
          if (*(uint *)(pbVar8 + 0x4c) == 0xffffffff) {
            puStack_114 = puVar24;
            FUN_0c9b212c(puVar22,pbVar8);
            piVar23 = (int *)FUN_0c9b67e0(puVar22,0x20120084);
            puStack_108 = (uint *)(**(code **)(*piVar23 + 0x1c))(piVar23,0x20);
            FUN_0c9b60ec(puVar22);
            *(uint **)(pbVar8 + 0x4c) = puStack_108;
            puVar24 = puStack_114;
          }
          else {
            puStack_108 = (uint *)(*(uint *)(pbVar8 + 0x4c) & 0xff);
          }
          if (puStack_104 != (uint *)0x0) {
            puStack_114 = *(uint **)(pbVar8 + 0xc);
            if ((int)puStack_114 < 0x12) {
              if ((puVar24 == (uint *)0x0) ||
                 (iVar2 = (**(code **)(*puStack_104 + 0x30))(puStack_104,0x2cc09eac,0x11),
                 iVar2 == 0x11)) {
LAB_0c391884:
                if (iVar20 == 0) {
LAB_0c39199c:
                  *(int *)(pbVar8 + 0xc) = iVar20;
                  goto LAB_0c39154e;
                }
LAB_0c39188a:
                iVar20 = (**(code **)(*puStack_104 + 0x30))(puStack_104,puStack_110,0x11);
                if (iVar20 == 0x11) {
                  pbVar8[0xc] = 0;
                  pbVar8[0xd] = 0;
                  pbVar8[0xe] = 0;
                  pbVar8[0xf] = 0;
                  goto LAB_0c39154e;
                }
              }
            }
            else if ((puVar24 == (uint *)0x0) ||
                    (iVar2 = (**(code **)(*puStack_104 + 0x30))(puStack_104,0x2cc09eac,0x11),
                    iVar2 == 0x11)) {
              puVar24 = (uint *)((int)puStack_114 + -0x11);
              if ((int)puVar24 < 0xb) {
                uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)puVar24 * '\x02');
                iVar2 = (int)&uStack_d0 + 1;
              }
              else {
                puStack_114 = (uint *)((uint)((int)puStack_114 + -1) & 0xfffffff0);
                puStack_118 = puVar24;
                iVar2 = FUN_0c9c1e5c(puStack_114);
                puStack_cc = puStack_118;
                uStack_d0 = (uint)puStack_114 | 1;
                puVar24 = puStack_118;
                iStack_c8 = iVar2;
              }
              puVar5 = puStack_108;
              puStack_108 = puVar24;
              iVar2 = func_0x0c596e18(iVar2,puVar5);
              *(byte *)(iVar2 + (int)puStack_108) = 0;
              iVar15 = uStack_d0 << 0x1f;
              iVar2 = iVar15;
              if (iVar15 < 0) {
                iVar2 = iStack_c8;
              }
              if (iVar15 >= 0) {
                iVar2 = (int)&uStack_d0 + 1;
              }
              puVar24 = (uint *)(**(code **)(*puStack_104 + 0x30))(puStack_104,iVar2);
              if (puStack_108 == puVar24) {
                if (-1 < (int)((uStack_d0 & 0xff) << 0x1f)) goto LAB_0c391884;
                FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
                if (iVar20 != 0) goto LAB_0c39188a;
                goto LAB_0c39199c;
              }
              if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
              }
            }
          }
          pbVar8 = (byte *)(*(int *)(auStack_b0[0] - 0xc) + (int)puStack_fc);
          FUN_0c9b213c(pbVar8,*(uint *)(pbVar8 + 0x10) | 5);
        }
LAB_0c39154e:
        FUN_0c9b27e8(auStack_e4);
        if ((int)((uint)*(byte *)((int)puVar27 + -1) << 0x1f) < 0) {
          uVar21 = *(uint *)((int)puVar27 + 3);
          puStack_104 = *(uint **)((int)puVar27 + 7);
        }
        else {
          uVar21 = (uint)(byte)((byte)*puVar25 >> 1);
          puStack_104 = puVar27;
        }
        FUN_0c9b2588(auStack_e4,puStack_fc);
        if ((char)auStack_e4[0] != '\0') {
          pbVar8 = (byte *)(*(int *)(auStack_b0[0] - 0xc) + (int)puStack_fc);
          puStack_110 = (uint *)((int)puStack_104 + uVar21);
          puStack_108 = puStack_110;
          if ((*(uint *)(pbVar8 + 4) & 0xb0) != 0x20) {
            puStack_108 = puStack_104;
          }
          if (*(uint *)(pbVar8 + 0x4c) == 0xffffffff) {
            puStack_118 = puStack_104;
            puStack_104 = *(uint **)(pbVar8 + 0x18);
            FUN_0c9b212c(puVar22,pbVar8);
            piVar23 = (int *)FUN_0c9b67e0(puVar22,0x20120084);
            puVar5 = (uint *)(**(code **)(*piVar23 + 0x1c))(piVar23,0x20);
            puStack_114 = puVar5;
            FUN_0c9b60ec(puVar22);
            *(uint **)(pbVar8 + 0x4c) = puVar5;
            puVar24 = puStack_118;
            puVar22 = puVar5;
          }
          else {
            puStack_114 = (uint *)(*(uint *)(pbVar8 + 0x4c) & 0xff);
            puVar24 = puStack_104;
            puStack_104 = *(uint **)(pbVar8 + 0x18);
          }
          if (puStack_104 != (uint *)0x0) {
            puVar22 = *(uint **)(pbVar8 + 0xc);
            puVar5 = (uint *)((int)puStack_108 - (int)puVar24);
            if ((int)uVar21 < (int)puVar22) {
              if (((int)puVar5 < 1) ||
                 (puStack_118 = puVar5,
                 puVar24 = (uint *)(**(code **)(*puStack_104 + 0x30))(puStack_104,puVar24),
                 puVar24 == puStack_118)) {
                puVar24 = (uint *)((int)puVar22 - uVar21);
                if ((int)puVar24 < 0xb) {
                  uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)puVar24 * '\x02');
                  iVar20 = (int)&uStack_d0 + 1;
                }
                else {
                  puVar22 = (uint *)((uint)(puVar24 + 4) & 0xfffffff0);
                  iVar20 = FUN_0c9c1e5c(puVar22);
                  uStack_d0 = (uint)puVar22 | 1;
                  puStack_cc = puVar24;
                  iStack_c8 = iVar20;
                }
                uVar32 = func_0x0c596e18(iVar20,puStack_114,puVar24);
                *(byte *)((int)uVar32 + (int)puVar24) = 0;
                bVar31 = (int)(uStack_d0 << 0x1f) < 0;
                iVar20 = (int)((ulonglong)uVar32 >> 0x20);
                if (bVar31) {
                  iVar20 = iStack_c8;
                }
                if (!bVar31) {
                  iVar20 = (int)&uStack_d0 + 1;
                }
                puVar5 = (uint *)(**(code **)(*puStack_104 + 0x30))(puStack_104,iVar20,puVar24);
                if (puVar5 == puVar24) {
                  if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
                    FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
                  }
                  goto LAB_0c3916e2;
                }
                if ((int)((uStack_d0 & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
                }
              }
            }
            else if (((int)puVar5 < 1) ||
                    (puStack_114 = puVar5,
                    puVar24 = (uint *)(**(code **)(*puStack_104 + 0x30))(puStack_104,puVar24),
                    puVar24 == puStack_114)) {
LAB_0c3916e2:
              iVar20 = (int)puStack_110 - (int)puStack_108;
              if ((iVar20 < 1) ||
                 (iVar2 = (**(code **)(*puStack_104 + 0x30))(puStack_104,puStack_108,iVar20),
                 iVar20 == iVar2)) {
                pbVar8[0xc] = 0;
                pbVar8[0xd] = 0;
                pbVar8[0xe] = 0;
                pbVar8[0xf] = 0;
                goto LAB_0c3915e8;
              }
            }
          }
          pbVar8 = (byte *)(*(int *)(auStack_b0[0] - 0xc) + (int)puStack_fc);
          FUN_0c9b213c(pbVar8,*(uint *)(pbVar8 + 0x10) | 5);
        }
LAB_0c3915e8:
        FUN_0c9b27e8(auStack_e4);
        FUN_0c39529c(puStack_f4);
        puVar24 = puStack_e8;
        puStack_e8 = (uint *)0x0;
        if (puVar24 == (uint *)0x0) goto LAB_0c391378;
        piVar23 = (int *)puVar24[5];
        if ((piVar23 != (int *)0x0) && (iVar20 = piVar23[1], piVar23[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)(*piVar23 + 8))(piVar23);
          FUN_0c9c1c5c(piVar23);
        }
        FUN_0c393944(puVar24 + 3);
        if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar24[2],*puVar24 & 0xfffffffe);
        }
        puVar25 = puVar25 + 3;
        FUN_0c9c1eac(puVar24,0x18);
        puVar27 = puVar27 + 3;
        puVar24 = puStack_10c;
        puVar5 = puStack_dc;
        param_2 = puStack_100;
      } while (puVar29 != puVar25);
    }
LAB_0c39164a:
    puVar22 = puVar5;
    if (puVar5 != (uint *)0x0) {
      while (puStack_d8 != puVar5) {
        while (puVar29 = puStack_d8 + -3, -1 < (int)((uint)(byte)*puVar29 << 0x1f)) {
          puVar22 = puStack_dc;
          puStack_d8 = puVar29;
          if (puVar29 == puVar5) goto LAB_0c39167e;
        }
        FUN_0c9c1eac(puStack_d8[-1],*puVar29 & 0xfffffffe);
        puVar22 = puStack_dc;
        puStack_d8 = puVar29;
      }
LAB_0c39167e:
      FUN_0c9c1eac(puVar22,iStack_d4 - (int)puVar22);
    }
    puVar3 = (uint *)FUN_0c9c1e5c(0x14);
    if (puVar3 == (uint *)0x0) {
      *puStack_f8 = 0;
      puVar29 = puStack_ec;
      if (puVar24 != (uint *)0x0) {
        piVar23 = (int *)puVar24[5];
        if ((piVar23 != (int *)0x0) && (iVar20 = piVar23[1], piVar23[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)(*piVar23 + 8))(piVar23);
          FUN_0c9c1c5c(piVar23);
        }
        FUN_0c393944(puVar24 + 3);
        if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar24[2],*puVar24 & 0xfffffffe);
        }
        FUN_0c9c1eac(puVar24,0x18);
        puVar29 = puStack_ec;
      }
      goto LAB_0c39107c;
    }
  }
  else {
    puVar3 = (uint *)FUN_0c9c1e5c(0x14);
    puVar24 = (uint *)0x0;
    if (puVar3 == (uint *)0x0) {
      *puStack_f8 = 0;
      puVar29 = puStack_ec;
      goto LAB_0c39107c;
    }
  }
  puVar22 = puStack_ec;
  uVar21 = 0;
  puStack_ec = (uint *)0x0;
  if (-1 < (int)(uint)(byte)*param_2 << 0x1f) {
    uVar21 = param_2[1];
    uVar10 = param_2[2];
    *puVar3 = *param_2;
    puVar3[1] = uVar21;
    puVar3[2] = uVar10;
    puVar3[3] = (uint)puVar22;
    puVar3[4] = (uint)puVar24;
    *puStack_f8 = puVar3;
    return puStack_f8;
  }
  puVar25 = (uint *)param_2[1];
  puVar27 = (uint *)param_2[2];
  if (puVar25 < (uint *)0xb) {
    puVar4 = (undefined1 *)((int)puVar3 + 1);
    *(char *)puVar3 = (char)((int)puVar25 << 1);
  }
  else {
    puVar13 = (uint *)(uint)(byte)*param_2;
    puVar29 = param_2;
    if ((uint *)0xffffffef < puVar25) {
LAB_0c39209a:
      uVar30 = 0xc39209f;
      uVar32 = FUN_0ca47fd4();
      pbVar8 = (byte *)((ulonglong)uVar32 >> 0x20);
      puVar6 = (undefined4 *)uVar32;
      puVar4 = auStack_150;
      bVar1 = *pbVar8;
      piVar23 = (int *)(uint)bVar1;
      puStack_13c = puVar3;
      puStack_138 = puVar24;
      uStack_134 = uVar21;
      ppuStack_130 = &puStack_118;
      puStack_12c = puVar22;
      puStack_128 = puVar25;
      uStack_124 = uVar30;
      if ((bVar1 & 1) == 0) {
        uVar21 = (uint)(bVar1 >> 1);
        uVar10 = uVar21 + 9;
      }
      else {
        uVar21 = *(uint *)(pbVar8 + 4);
        uVar10 = uVar21 + 9;
        if (0xffffffef < uVar10) {
          uVar30 = 0xc39217d;
          uVar33 = FUN_0ca47fd4();
          puVar24 = puStack_110;
          while( true ) {
            pbVar7 = (byte *)((ulonglong)uVar33 >> 0x20);
            pbVar8 = (byte *)uVar33;
            *(undefined4 *)(puVar4 + -4) = uVar30;
            *(uint **)(puVar4 + -8) = puVar29;
            *(uint **)(puVar4 + -0xc) = puVar27;
            *(uint *)(puVar4 + -0x10) = uVar10;
            *(int *)(puVar4 + -0x14) = (int)uVar32;
            *(uint **)(puVar4 + -0x18) = puVar24;
            *(int *)(puVar4 + -0x1c) = (int)((ulonglong)uVar32 >> 0x20);
            *(uint *)(puVar4 + -0x20) = uVar21;
            *(uint **)(puVar4 + -0x24) = puVar3;
            bVar1 = *pbVar8;
            piVar11 = (int *)(bVar1 & 1);
            if ((bVar1 & 1) == 0) break;
            uVar21 = *(uint *)(pbVar8 + 4);
            uVar10 = uVar21 + 1;
            if (uVar10 < 0xfffffff0) goto joined_r0x0c392264;
            uVar30 = 0xc3922ef;
            puVar22 = puVar13;
            uVar33 = FUN_0ca47fd4();
            pbVar9 = (byte *)((ulonglong)uVar33 >> 0x20);
            iVar20 = (int)uVar33;
            *(undefined4 *)(puVar4 + -0x54) = uVar30;
            *(uint *)(puVar4 + -0x58) = uVar10;
            *(byte **)(puVar4 + -0x5c) = pbVar7;
            *(uint **)(puVar4 + -0x60) = puVar13;
            *(int **)(puVar4 + -100) = piVar23;
            *(undefined1 **)(puVar4 + -0x68) = puVar4 + -0x50;
            *(byte **)(puVar4 + -0x6c) = pbVar8;
            *(uint *)(puVar4 + -0x70) = uVar21;
            *(uint **)(puVar4 + -0x74) = puVar3;
            if ((*(int *)(iVar20 + 0xc) != 0) && (iVar2 = FUN_0c39ad74(), iVar2 != 0)) {
              FUN_0c39ad88(puVar4 + -0x114,*(undefined4 *)(iVar20 + 0xc),iVar2,puVar22);
              iVar15 = *(int *)(puVar4 + -0x114);
              if (iVar15 == 0) goto LAB_0c392514;
              iVar20 = *piVar11;
              *(undefined4 *)(puVar4 + -0x114) = 0;
              *piVar11 = iVar15;
              if (iVar20 == 0) {
                piVar11[1] = *(int *)(iVar2 + 8);
              }
              else {
                FUN_0c9c1eb8();
                iVar20 = *(int *)(puVar4 + -0x114);
                piVar11[1] = *(int *)(iVar2 + 8);
                if (iVar20 != 0) {
                  FUN_0c9c1eb8();
                }
              }
              *(undefined4 *)(puVar4 + -0x144) = 0x2cc26dec;
              *(undefined4 *)(puVar4 + -0x148) = 0x57;
              puVar18 = puVar4 + -0x100;
              puVar14 = puVar4 + -0x128;
              FUN_0c395238(puVar4 + -0x114,0x2cc09ef4,1,0x2cc09ec0);
              FUN_0c9b2588(puVar14,puVar18);
              if (puVar4[-0x128] == '\0') goto LAB_0c39244e;
              puVar26 = puVar18 + *(int *)(*(int *)(puVar4 + -0x100) + -0xc);
              uVar21 = *(uint *)(puVar26 + 0x4c);
              bVar31 = (*(uint *)(puVar26 + 4) & 0xb0) != 0x20;
              piVar23 = *(int **)(puVar26 + 0x18);
              uVar30 = 0x2cc09f1c;
              if (bVar31) {
                uVar12 = 0x17;
              }
              else {
                uVar12 = 0;
                uVar30 = 0x2cc09f33;
              }
              *(undefined4 *)(puVar4 + -0x130) = uVar30;
              if (bVar31) {
                iVar20 = 0;
              }
              else {
                iVar20 = 0x17;
              }
              *(undefined4 *)(puVar4 + -300) = uVar12;
              if (uVar21 == 0xffffffff) {
                *(int *)(puVar4 + -0x138) = iVar20;
                FUN_0c9b212c(puVar4 + -0x120,puVar26);
                piVar11 = (int *)FUN_0c9b67e0(puVar4 + -0x120,0x20120084);
                uVar30 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
                *(undefined4 *)(puVar4 + -0x134) = uVar30;
                FUN_0c9b60ec(puVar4 + -0x120);
                iVar20 = *(int *)(puVar4 + -0x138);
                *(undefined4 *)(puVar26 + 0x4c) = uVar30;
              }
              else {
                *(uint *)(puVar4 + -0x134) = uVar21 & 0xff;
              }
              if (piVar23 == (int *)0x0) {
LAB_0c39243c:
                FUN_0c9b213c(puVar18 + *(int *)(*(int *)(puVar4 + -0x100) + -0xc),
                             *(uint *)(puVar18 + *(int *)(*(int *)(puVar4 + -0x100) + -0xc) + 0x10)
                             | 5);
              }
              else {
                iVar2 = *(int *)(puVar26 + 0xc);
                if (0x17 < iVar2) {
                  if ((iVar20 == 0) ||
                     (iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09f1c,0x17),
                     iVar20 == 0x17)) {
                    iVar20 = iVar2 + -0x17;
                    if (iVar20 < 0xb) {
                      puVar4[-0x120] = (char)iVar20 * '\x02';
                      puVar16 = puVar4 + -0x11f;
                    }
                    else {
                      uVar21 = iVar2 - 7U & 0xfffffff0;
                      *(int *)(puVar4 + -0x138) = iVar20;
                      puVar16 = (undefined1 *)FUN_0c9c1e5c(uVar21);
                      iVar20 = *(int *)(puVar4 + -0x138);
                      *(int *)(puVar4 + -0x11c) = iVar20;
                      *(undefined1 **)(puVar4 + -0x118) = puVar16;
                      *(uint *)(puVar4 + -0x120) = uVar21 | 1;
                    }
                    uVar30 = *(undefined4 *)(puVar4 + -0x134);
                    *(int *)(puVar4 + -0x134) = iVar20;
                    iVar20 = func_0x0c596e18(puVar16,uVar30);
                    iVar2 = *(int *)(puVar4 + -0x134);
                    *(undefined1 *)(iVar20 + iVar2) = 0;
                    *(int *)(puVar4 + -0x134) = iVar2;
                    puVar16 = (undefined1 *)((uint)(byte)puVar4[-0x120] << 0x1f);
                    bVar31 = (int)puVar16 < 0;
                    if (bVar31) {
                      puVar16 = *(undefined1 **)(puVar4 + -0x118);
                    }
                    if (!bVar31) {
                      puVar16 = puVar4 + -0x11f;
                    }
                    iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,puVar16);
                    if (*(int *)(puVar4 + -0x134) == iVar20) {
                      if ((int)((uint)(byte)puVar4[-0x120] << 0x1f) < 0) {
                        FUN_0c9c1eac(*(undefined4 *)(puVar4 + -0x118),
                                     *(uint *)(puVar4 + -0x120) & 0xfffffffe);
                      }
                      goto LAB_0c392824;
                    }
                    if ((int)((uint)(byte)puVar4[-0x120] << 0x1f) < 0) {
                      FUN_0c9c1eac(*(undefined4 *)(puVar4 + -0x118),
                                   *(uint *)(puVar4 + -0x120) & 0xfffffffe);
                    }
                  }
                  goto LAB_0c39243c;
                }
                if ((iVar20 != 0) &&
                   (iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09f1c,0x17), iVar20 != 0x17
                   )) goto LAB_0c39243c;
LAB_0c392824:
                if (*(int *)(puVar4 + -300) == 0) {
                  *(undefined4 *)(puVar26 + 0xc) = 0;
                }
                else {
                  iVar20 = (**(code **)(*piVar23 + 0x30))
                                     (piVar23,*(undefined4 *)(puVar4 + -0x130),0x17);
                  if (iVar20 != 0x17) goto LAB_0c39243c;
                  *(undefined4 *)(puVar26 + 0xc) = 0;
                }
              }
LAB_0c39244e:
              FUN_0c9b27e8(puVar14);
              if ((int)((uint)*pbVar9 << 0x1f) < 0) {
                uVar21 = *(uint *)(pbVar9 + 4);
                pbVar8 = *(byte **)(pbVar9 + 8);
              }
              else {
                pbVar8 = pbVar9 + 1;
                uVar21 = (uint)(*pbVar9 >> 1);
              }
              FUN_0c9b2588(puVar14,puVar18);
              if (puVar4[-0x128] == '\0') goto LAB_0c3924e8;
              iVar20 = *(int *)(*(int *)(puVar4 + -0x100) + -0xc);
              *(byte **)(puVar4 + -0x134) = pbVar8 + uVar21;
              puVar18 = puVar18 + iVar20;
              uVar10 = *(uint *)(puVar18 + 0x4c);
              pbVar7 = pbVar8 + uVar21;
              if ((*(uint *)(puVar18 + 4) & 0xb0) != 0x20) {
                pbVar7 = pbVar8;
              }
              *(byte **)(puVar4 + -300) = pbVar7;
              piVar23 = *(int **)(puVar18 + 0x18);
              if (uVar10 == 0xffffffff) {
                FUN_0c9b212c(puVar4 + -0x120,puVar18);
                piVar11 = (int *)FUN_0c9b67e0(puVar4 + -0x120,0x20120084);
                uVar30 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
                *(undefined4 *)(puVar4 + -0x130) = uVar30;
                FUN_0c9b60ec(puVar4 + -0x120);
                *(undefined4 *)(puVar18 + 0x4c) = *(undefined4 *)(puVar4 + -0x130);
              }
              else {
                *(uint *)(puVar4 + -0x130) = uVar10 & 0xff;
              }
              if (piVar23 == (int *)0x0) goto LAB_0c3924d6;
              iVar2 = *(int *)(puVar18 + 0xc);
              iVar20 = *(int *)(puVar4 + -300) - (int)pbVar8;
              if (iVar2 <= (int)uVar21) {
                if (0 < iVar20) {
                  iVar2 = *piVar23;
                  *(int *)(puVar4 + -0x130) = iVar20;
                  iVar20 = (**(code **)(iVar2 + 0x30))(piVar23,pbVar8);
                  if (iVar20 != *(int *)(puVar4 + -0x130)) goto LAB_0c3924d6;
                }
LAB_0c3927e0:
                iVar20 = *(int *)(puVar4 + -300);
                iVar2 = *(int *)(puVar4 + -0x134) - iVar20;
                goto joined_r0x0c3927e8;
              }
              if (0 < iVar20) {
                iVar15 = *piVar23;
                *(int *)(puVar4 + -0x13c) = iVar2;
                pcVar28 = *(code **)(iVar15 + 0x30);
                *(int *)(puVar4 + -0x138) = iVar20;
                iVar20 = (*pcVar28)(piVar23,pbVar8);
                iVar2 = *(int *)(puVar4 + -0x13c);
                if (iVar20 != *(int *)(puVar4 + -0x138)) goto LAB_0c3924d6;
              }
              iVar2 = iVar2 - uVar21;
              if (iVar2 < 0xb) {
                puVar4[-0x120] = (char)iVar2 * '\x02';
                puVar14 = puVar4 + -0x11f;
              }
              else {
                uVar21 = iVar2 + 0x10U & 0xfffffff0;
                puVar14 = (undefined1 *)FUN_0c9c1e5c(uVar21);
                *(int *)(puVar4 + -0x11c) = iVar2;
                *(undefined1 **)(puVar4 + -0x118) = puVar14;
                *(uint *)(puVar4 + -0x120) = uVar21 | 1;
              }
              uVar32 = func_0x0c596e18(puVar14,*(undefined4 *)(puVar4 + -0x130),iVar2);
              puVar14 = (undefined1 *)((ulonglong)uVar32 >> 0x20);
              *(undefined1 *)((int)uVar32 + iVar2) = 0;
              if ((int)((uint)(byte)puVar4[-0x120] << 0x1f) < 0) {
                puVar14 = *(undefined1 **)(puVar4 + -0x118);
              }
              if ((int)((uint)(byte)puVar4[-0x120] << 0x1f) >= 0) {
                puVar14 = puVar4 + -0x11f;
              }
              iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,puVar14,iVar2);
              uVar21 = (uint)(byte)puVar4[-0x120];
              if (iVar20 == iVar2) {
                if ((int)(uVar21 << 0x1f) < 0) {
                  FUN_0c9c1eac(*(undefined4 *)(puVar4 + -0x118),
                               *(uint *)(puVar4 + -0x120) & 0xfffffffe);
                }
                goto LAB_0c3927e0;
              }
LAB_0c39273a:
              if ((int)(uVar21 << 0x1f) < 0) {
                FUN_0c9c1eac(*(undefined4 *)(puVar4 + -0x118),
                             *(uint *)(puVar4 + -0x120) & 0xfffffffe);
              }
LAB_0c3924d6:
              iVar20 = *(int *)(*(int *)(puVar4 + -0x100) + -0xc) + (int)(puVar4 + -0x100);
              FUN_0c9b213c(iVar20,*(uint *)(iVar20 + 0x10) | 5);
LAB_0c3924e8:
              FUN_0c9b27e8(puVar4 + -0x128);
              FUN_0c39529c(puVar4 + -0x114);
              return (undefined4 *)0x1;
            }
LAB_0c392514:
            if ((*(int *)(iVar20 + 0x10) != 0) &&
               (iVar2 = FUN_0c39d5d8(*(int *)(iVar20 + 0x10),pbVar9), iVar2 != 0)) {
              FUN_0c39d5e8(puVar4 + -0x114,*(undefined4 *)(iVar20 + 0x10),iVar2,puVar22);
              iVar20 = *(int *)(puVar4 + -0x114);
              if (iVar20 != 0) {
                iVar15 = *piVar11;
                *(undefined4 *)(puVar4 + -0x114) = 0;
                *piVar11 = iVar20;
                if (iVar15 == 0) {
                  piVar11[1] = *(int *)(iVar2 + 4);
                }
                else {
                  FUN_0c9c1eb8();
                  iVar20 = *(int *)(puVar4 + -0x114);
                  piVar11[1] = *(int *)(iVar2 + 4);
                  if (iVar20 != 0) {
                    FUN_0c9c1eb8();
                  }
                }
                *(undefined4 *)(puVar4 + -0x144) = 0x2cc26dec;
                *(undefined4 *)(puVar4 + -0x148) = 0x5b;
                puVar18 = puVar4 + -0x100;
                puVar14 = puVar4 + -0x128;
                FUN_0c395238(puVar4 + -0x114,0x2cc09ef4,1,0x2cc09ec0);
                FUN_0c9b2588(puVar14,puVar18);
                if (puVar4[-0x128] == '\0') goto LAB_0c392664;
                puVar26 = puVar18 + *(int *)(*(int *)(puVar4 + -0x100) + -0xc);
                uVar21 = *(uint *)(puVar26 + 0x4c);
                bVar31 = (*(uint *)(puVar26 + 4) & 0xb0) != 0x20;
                piVar23 = *(int **)(puVar26 + 0x18);
                uVar30 = 0x2cc09f34;
                if (bVar31) {
                  uVar12 = 0x17;
                }
                else {
                  uVar12 = 0;
                  uVar30 = 0x2cc09f4b;
                }
                *(undefined4 *)(puVar4 + -0x130) = uVar30;
                *(undefined4 *)(puVar4 + -300) = uVar12;
                if (bVar31) {
                  iVar20 = 0;
                }
                else {
                  iVar20 = 0x17;
                }
                if (uVar21 == 0xffffffff) {
                  *(int *)(puVar4 + -0x138) = iVar20;
                  FUN_0c9b212c(puVar4 + -0x120,puVar26);
                  piVar11 = (int *)FUN_0c9b67e0(puVar4 + -0x120,0x20120084);
                  uVar30 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
                  *(undefined4 *)(puVar4 + -0x134) = uVar30;
                  FUN_0c9b60ec(puVar4 + -0x120);
                  iVar20 = *(int *)(puVar4 + -0x138);
                  *(undefined4 *)(puVar26 + 0x4c) = uVar30;
                }
                else {
                  *(uint *)(puVar4 + -0x134) = uVar21 & 0xff;
                }
                if (piVar23 == (int *)0x0) {
LAB_0c392652:
                  FUN_0c9b213c(puVar18 + *(int *)(*(int *)(puVar4 + -0x100) + -0xc),
                               *(uint *)(puVar18 + *(int *)(*(int *)(puVar4 + -0x100) + -0xc) + 0x10
                                        ) | 5);
                }
                else {
                  iVar2 = *(int *)(puVar26 + 0xc);
                  if (0x17 < iVar2) {
                    if ((iVar20 == 0) ||
                       (iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09f34,0x17),
                       iVar20 == 0x17)) {
                      iVar20 = iVar2 + -0x17;
                      if (iVar20 < 0xb) {
                        puVar4[-0x120] = (char)iVar20 * '\x02';
                        puVar16 = puVar4 + -0x11f;
                      }
                      else {
                        uVar21 = iVar2 - 7U & 0xfffffff0;
                        *(int *)(puVar4 + -0x138) = iVar20;
                        puVar16 = (undefined1 *)FUN_0c9c1e5c(uVar21);
                        iVar20 = *(int *)(puVar4 + -0x138);
                        *(int *)(puVar4 + -0x11c) = iVar20;
                        *(undefined1 **)(puVar4 + -0x118) = puVar16;
                        *(uint *)(puVar4 + -0x120) = uVar21 | 1;
                      }
                      uVar30 = *(undefined4 *)(puVar4 + -0x134);
                      *(int *)(puVar4 + -0x134) = iVar20;
                      iVar20 = func_0x0c596e18(puVar16,uVar30);
                      puVar16 = (undefined1 *)0x0;
                      iVar2 = *(int *)(puVar4 + -0x134);
                      *(undefined1 *)(iVar20 + iVar2) = 0;
                      *(int *)(puVar4 + -0x134) = iVar2;
                      if ((int)((uint)(byte)puVar4[-0x120] << 0x1f) < 0) {
                        puVar16 = *(undefined1 **)(puVar4 + -0x118);
                      }
                      if ((int)((uint)(byte)puVar4[-0x120] << 0x1f) >= 0) {
                        puVar16 = puVar4 + -0x11f;
                      }
                      iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,puVar16);
                      if (*(int *)(puVar4 + -0x134) == iVar20) {
                        if ((int)((uint)(byte)puVar4[-0x120] << 0x1f) < 0) {
                          FUN_0c9c1eac(*(undefined4 *)(puVar4 + -0x118),
                                       *(uint *)(puVar4 + -0x120) & 0xfffffffe);
                        }
                        goto LAB_0c39289c;
                      }
                      if ((int)((uint)(byte)puVar4[-0x120] << 0x1f) < 0) {
                        FUN_0c9c1eac(*(undefined4 *)(puVar4 + -0x118),
                                     *(uint *)(puVar4 + -0x120) & 0xfffffffe);
                      }
                    }
                    goto LAB_0c392652;
                  }
                  if ((iVar20 != 0) &&
                     (iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,0x2cc09f34,0x17),
                     iVar20 != 0x17)) goto LAB_0c392652;
LAB_0c39289c:
                  if (*(int *)(puVar4 + -300) == 0) {
                    *(undefined4 *)(puVar26 + 0xc) = 0;
                  }
                  else {
                    iVar20 = (**(code **)(*piVar23 + 0x30))
                                       (piVar23,*(undefined4 *)(puVar4 + -0x130),0x17);
                    if (iVar20 != 0x17) goto LAB_0c392652;
                    *(undefined4 *)(puVar26 + 0xc) = 0;
                  }
                }
LAB_0c392664:
                FUN_0c9b27e8(puVar14);
                if ((int)((uint)*pbVar9 << 0x1f) < 0) {
                  uVar21 = *(uint *)(pbVar9 + 4);
                  pbVar8 = *(byte **)(pbVar9 + 8);
                }
                else {
                  pbVar8 = pbVar9 + 1;
                  uVar21 = (uint)(*pbVar9 >> 1);
                }
                FUN_0c9b2588(puVar14,puVar18);
                if (puVar4[-0x128] == '\0') goto LAB_0c3924e8;
                iVar20 = *(int *)(*(int *)(puVar4 + -0x100) + -0xc);
                *(byte **)(puVar4 + -0x130) = pbVar8 + uVar21;
                puVar18 = puVar18 + iVar20;
                uVar10 = *(uint *)(puVar18 + 0x4c);
                pbVar7 = pbVar8 + uVar21;
                if ((*(uint *)(puVar18 + 4) & 0xb0) != 0x20) {
                  pbVar7 = pbVar8;
                }
                piVar23 = *(int **)(puVar18 + 0x18);
                *(byte **)(puVar4 + -300) = pbVar7;
                if (uVar10 == 0xffffffff) {
                  FUN_0c9b212c(puVar4 + -0x120,puVar18);
                  piVar11 = (int *)FUN_0c9b67e0(puVar4 + -0x120,0x20120084);
                  uVar30 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
                  *(undefined4 *)(puVar4 + -0x134) = uVar30;
                  FUN_0c9b60ec(puVar4 + -0x120);
                  *(undefined4 *)(puVar18 + 0x4c) = *(undefined4 *)(puVar4 + -0x134);
                }
                else {
                  *(uint *)(puVar4 + -0x134) = uVar10 & 0xff;
                }
                if (piVar23 != (int *)0x0) {
                  iVar2 = *(int *)(puVar18 + 0xc);
                  iVar20 = *(int *)(puVar4 + -300) - (int)pbVar8;
                  if ((int)uVar21 < iVar2) {
                    if (0 < iVar20) {
                      iVar15 = *piVar23;
                      *(int *)(puVar4 + -0x13c) = iVar2;
                      pcVar28 = *(code **)(iVar15 + 0x30);
                      *(int *)(puVar4 + -0x138) = iVar20;
                      iVar20 = (*pcVar28)(piVar23,pbVar8);
                      iVar2 = *(int *)(puVar4 + -0x13c);
                      if (iVar20 != *(int *)(puVar4 + -0x138)) goto LAB_0c3924d6;
                    }
                    iVar2 = iVar2 - uVar21;
                    if (iVar2 < 0xb) {
                      puVar4[-0x120] = (char)iVar2 * '\x02';
                      puVar14 = puVar4 + -0x11f;
                    }
                    else {
                      uVar21 = iVar2 + 0x10U & 0xfffffff0;
                      puVar14 = (undefined1 *)FUN_0c9c1e5c(uVar21);
                      *(uint *)(puVar4 + -0x120) = uVar21 | 1;
                      *(int *)(puVar4 + -0x11c) = iVar2;
                      *(undefined1 **)(puVar4 + -0x118) = puVar14;
                    }
                    iVar20 = func_0x0c596e18(puVar14,*(undefined4 *)(puVar4 + -0x134),iVar2);
                    *(undefined1 *)(iVar20 + iVar2) = 0;
                    puVar14 = (undefined1 *)((uint)(byte)puVar4[-0x120] << 0x1f);
                    bVar31 = (int)puVar14 < 0;
                    if (bVar31) {
                      puVar14 = *(undefined1 **)(puVar4 + -0x118);
                    }
                    if (!bVar31) {
                      puVar14 = puVar4 + -0x11f;
                    }
                    iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,puVar14,iVar2);
                    uVar21 = (uint)(byte)puVar4[-0x120];
                    if (iVar20 != iVar2) goto LAB_0c39273a;
                    if ((int)(uVar21 << 0x1f) < 0) {
                      FUN_0c9c1eac(*(undefined4 *)(puVar4 + -0x118),
                                   *(uint *)(puVar4 + -0x120) & 0xfffffffe);
                    }
                  }
                  else if (0 < iVar20) {
                    iVar2 = *piVar23;
                    *(int *)(puVar4 + -0x134) = iVar20;
                    iVar20 = (**(code **)(iVar2 + 0x30))(piVar23,pbVar8);
                    if (iVar20 != *(int *)(puVar4 + -0x134)) goto LAB_0c3924d6;
                  }
                  iVar20 = *(int *)(puVar4 + -300);
                  iVar2 = *(int *)(puVar4 + -0x130) - iVar20;
joined_r0x0c3927e8:
                  if ((iVar2 < 1) ||
                     (iVar20 = (**(code **)(*piVar23 + 0x30))(piVar23,iVar20,iVar2), iVar2 == iVar20
                     )) {
                    *(undefined4 *)(puVar18 + 0xc) = 0;
                    goto LAB_0c3924e8;
                  }
                }
                goto LAB_0c3924d6;
              }
            }
            puVar3 = *(uint **)(puVar4 + -0x74);
            uVar21 = *(uint *)(puVar4 + -0x70);
            puVar24 = *(uint **)(puVar4 + -0x68);
            uVar32 = CONCAT44(*(undefined4 *)(puVar4 + -0x6c),*(undefined4 *)(puVar4 + -100));
            uVar10 = *(uint *)(puVar4 + -0x60);
            puVar27 = *(uint **)(puVar4 + -0x5c);
            puVar29 = *(uint **)(puVar4 + -0x58);
            uVar30 = *(undefined4 *)(puVar4 + -0x54);
            puVar4 = puVar4 + -0x50;
            piVar23 = piVar11;
            puVar13 = puVar22;
          }
          uVar21 = (uint)(bVar1 >> 1);
          uVar10 = uVar21 + 1;
joined_r0x0c392264:
          if (uVar10 < 0xb) {
            puVar18 = (undefined1 *)0x0;
            *(undefined4 *)(puVar4 + -0x44) = 0;
            *(undefined4 *)(puVar4 + -0x40) = 0;
            *(undefined4 *)(puVar4 + -0x3c) = 0;
            puVar4[-0x44] = (char)((uVar10 & 0x7f) << 1);
          }
          else {
            uVar17 = uVar21 + 0x11 & 0xfffffff0;
            puVar18 = (undefined1 *)FUN_0c9c1e5c(uVar17);
            bVar1 = *pbVar8;
            *(uint *)(puVar4 + -0x44) = uVar17 | 1;
            *(uint *)(puVar4 + -0x40) = uVar10;
            piVar11 = (int *)(bVar1 & 1);
            *(undefined1 **)(puVar4 + -0x3c) = puVar18;
          }
          puVar14 = puVar4 + -0x44;
          if (-1 < (int)((uint)(byte)puVar4[-0x44] << 0x1f)) {
            puVar18 = puVar4 + -0x43;
          }
          if (piVar11 == (int *)0x0) {
            pbVar8 = pbVar8 + 1;
          }
          else {
            pbVar8 = *(byte **)(pbVar8 + 8);
          }
          if (uVar21 != 0) {
            *(undefined1 **)(puVar4 + -0x4c) = puVar14;
            func_0x0c595c58(puVar18,pbVar8,uVar21);
            puVar14 = *(undefined1 **)(puVar4 + -0x4c);
          }
          puVar18[uVar21] = 0x2f;
          puVar18[uVar10] = 0;
          if ((int)((uint)*pbVar7 << 0x1f) < 0) {
            uVar21 = *(uint *)(pbVar7 + 4);
            pbVar8 = *(byte **)(pbVar7 + 8);
          }
          else {
            pbVar8 = pbVar7 + 1;
            uVar21 = (uint)(*pbVar7 >> 1);
          }
          puVar6 = (undefined4 *)FUN_0c9c25bc(puVar14,pbVar8,uVar21);
          uVar30 = puVar6[1];
          uVar12 = puVar6[2];
          puVar19 = (undefined4 *)(puVar4 + -0x38);
          *puVar19 = *puVar6;
          *(undefined4 *)(puVar4 + -0x34) = uVar30;
          *(undefined4 *)(puVar4 + -0x30) = uVar12;
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          FUN_0c39399c(puVar4 + -0x48,puVar19,0);
          if ((int)((uint)(byte)puVar4[-0x38] << 0x1f) < 0) {
            FUN_0c9c1eac(*(undefined4 *)(puVar4 + -0x30),*(uint *)(puVar4 + -0x38) & 0xfffffffe);
          }
          if ((int)((uint)(byte)puVar4[-0x44] << 0x1f) < 0) {
            FUN_0c9c1eac(*(undefined4 *)(puVar4 + -0x3c),*(uint *)(puVar4 + -0x44) & 0xfffffffe);
          }
          iVar20 = FUN_0c393958(puVar4 + -0x48,0);
          if ((iVar20 == 0) && (iVar20 = FUN_0c394b88(puVar4 + -0x48,puVar19), iVar20 != 0)) {
            iVar20 = *(int *)(puVar4 + -0x38);
            piVar23[1] = iVar20;
            iVar20 = FUN_0c9c1e90((byte *)(iVar20 + (int)puVar13));
            iVar2 = *piVar23;
            *piVar23 = iVar20;
            if (iVar2 != 0) {
              FUN_0c9c1eb8();
              iVar20 = *piVar23;
            }
            puVar6 = (undefined4 *)FUN_0c394bb4(puVar4 + -0x48,iVar20,piVar23[1],0);
          }
          else {
            puVar6 = (undefined4 *)0x0;
          }
          FUN_0c393944(puVar4 + -0x48);
          return puVar6;
        }
      }
      if (uVar10 < 0xb) {
        uStack_148 = 0;
        iStack_144 = 0;
        uStack_14c = (uVar10 & 0x7f) << 1;
      }
      else {
        uVar17 = uVar21 + 0x19 & 0xfffffff0;
        iStack_144 = FUN_0c9c1e5c(uVar17);
        piVar23 = (int *)(uint)*pbVar8;
        uStack_14c = uVar17 | 1;
        uStack_148 = uVar10;
      }
      iVar20 = iStack_144;
      if (-1 < (int)(uStack_14c << 0x1f)) {
        iVar20 = (int)&uStack_14c + 1;
      }
      if (((uint)piVar23 & 1) == 0) {
        pbVar7 = pbVar8 + 1;
      }
      else {
        pbVar7 = *(byte **)(pbVar8 + 8);
      }
      if (uVar21 != 0) {
        iVar20 = func_0x0c595c58(iVar20,pbVar7,uVar21);
      }
      *(undefined4 *)(iVar20 + uVar21) = uRam2cc09f10;
      *(undefined4 *)(iVar20 + uVar21 + 4) = uRam2cc09f14;
      *(undefined1 *)(iVar20 + uVar21 + 8) = uRam2cc09f18;
      *(undefined1 *)(iVar20 + uVar10) = 0;
      FUN_0c390e88(puVar6,pbVar8,&uStack_14c);
      if (-1 < (int)(uStack_14c << 0x1f)) {
        return puVar6;
      }
      FUN_0c9c1eac(iStack_144,uStack_14c & 0xfffffffe);
      return puVar6;
    }
    puVar4 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar25 + 4) & 0xfffffff0);
    *puVar3 = (uint)(puVar25 + 4) & 0xfffffff0 | 1;
    puVar3[1] = (uint)puVar25;
    puVar3[2] = (uint)puVar4;
  }
  puVar29 = puStack_ec;
  func_0x0c595c58(puVar4,puVar27,(byte *)((int)puVar25 + 1));
  puVar3[3] = (uint)puVar22;
  puVar3[4] = (uint)puVar24;
  *puStack_f8 = puVar3;
LAB_0c39107c:
  puStack_ec = (uint *)0x0;
  if (puVar29 == (uint *)0x0) {
    return puStack_f8;
  }
  piVar23 = (int *)puVar29[5];
  if ((piVar23 != (int *)0x0) && (iVar20 = piVar23[1], piVar23[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)(*piVar23 + 8))(piVar23);
    FUN_0c9c1c5c(piVar23);
  }
  FUN_0c393944(puVar29 + 3);
  if ((int)((uint)(byte)*puVar29 << 0x1f) < 0) {
    FUN_0c9c1eac(puVar29[2],*puVar29 & 0xfffffffe);
  }
  FUN_0c9c1eac(puVar29,0x18);
  return puStack_f8;
}


