// FUN_0ca0d3f0 @ 0xca0d3f0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0ca0d3f0(byte *param_1,byte *param_2,byte *param_3,uint param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined1 *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  byte *pbVar29;
  int iVar30;
  uint uVar31;
  uint *puVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  char cVar38;
  bool bVar39;
  undefined8 uVar40;
  longlong lVar41;
  int iStack_a4;
  uint uStack_9c;
  uint uStack_94;
  int iStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_64;
  uint uStack_60;
  uint *puStack_5c;
  uint uStack_58;
  ushort uStack_50;
  ushort uStack_4e;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint auStack_38 [5];
  byte bVar4;
  byte bVar5;
  
  pbVar14 = param_1;
  if (param_1 == (byte *)0x0) {
    return 0xb;
  }
  do {
    pbVar18 = pbVar14 + 1;
    bVar2 = *pbVar14;
    if (bVar2 < 0x20) {
      uVar36 = 0;
      uVar21 = 0;
      goto LAB_0ca0d41c;
    }
    pbVar14 = pbVar18;
  } while (bVar2 != 0x3a);
  uVar21 = *param_1 - 0x30;
  uVar36 = uVar21 & 0xff;
  if (9 < uVar36) {
    return 0xb;
  }
  if (pbVar18 != param_1 + 2) {
    return 0xb;
  }
LAB_0ca0d41c:
  puVar22 = *(undefined1 **)(uVar21 * 4 + 0x2012e130);
  if (puVar22 != (undefined1 *)0x0) {
    *puVar22 = 0;
  }
  if (param_2 == (byte *)0x0) {
    param_2 = (byte *)0x2ce2620c;
  }
  iVar11 = FUN_0ca0762c(uVar36);
  if (iVar11 << 0x1f < 0) {
    return 3;
  }
  if (iVar11 << 0x1d < 0) {
    return 10;
  }
  uStack_4c = *(uint *)(param_2 + 4);
  if ((((uStack_4c == 0) && (iVar11 = FUN_0ca07748(uVar36,3,&uStack_4c), iVar11 != 0)) ||
      (0x7fff < uStack_4c - 1)) || ((uStack_4c - 1 & uStack_4c) != 0)) {
    uStack_4c = 1;
  }
  iVar11 = FUN_0ca07748(uVar36,2,&uStack_50);
  if (iVar11 != 0) {
    return 1;
  }
  uVar21 = (uint)uStack_50;
  if (0x7e00 < uVar21 - 0x200) {
    return 1;
  }
  if ((uVar21 - 1 & uVar21) != 0) {
    return 1;
  }
  uVar19 = (uint)param_2[1];
  uVar33 = *(uint *)(param_2 + 8);
  uStack_6c = uVar19;
  if (1 < uVar19 - 1) {
    uStack_6c = 1;
    uStack_60 = uStack_6c;
  }
  if (uVar19 - 1 < 2) {
    uStack_60 = uVar19;
  }
  bVar2 = *param_2;
  if (uVar33 - 1 < 0x8000) {
    if (uVar33 != (uint)(uStack_50 >> 5) * (uVar33 / (uStack_50 >> 5))) {
      uVar33 = 0x200;
    }
  }
  else {
    uVar33 = 0x200;
  }
  uVar19 = *(uint *)(param_2 + 0xc);
  if ((uVar19 < 0x1000001) && ((uVar19 - 1 & uVar19) == 0)) {
    uStack_64 = uVar19 / uVar21;
  }
  else {
    uVar19 = 0;
    uStack_64 = 0;
  }
  uVar23 = param_4 / uVar21;
  if (param_4 < uVar21) {
    return 0x11;
  }
  if (param_3 == (byte *)0x0) {
    pbVar14 = (byte *)FUN_0ca07854(uVar21 * uVar23);
    if (pbVar14 == (byte *)0x0) {
      return 0x11;
    }
    uStack_48 = 0;
    uStack_44 = 0;
    iVar11 = FUN_0ca07748(uVar36,1,&uStack_48);
    if (iVar11 != 0) goto LAB_0ca0d79e;
  }
  else {
    uStack_48 = 0;
    uStack_44 = 0;
    iVar11 = FUN_0ca07748(uVar36,1,&uStack_48);
    pbVar14 = param_3;
    if (iVar11 != 0) {
      return 1;
    }
  }
  uVar12 = bVar2 & 8;
  uVar17 = bVar2 & 0xf;
  if ((bVar2 & 8) == 0) {
    if (uStack_44 == 0 && (0xfffffff < uStack_48) <= uStack_44) {
      if (uStack_44 == 0 && (0x3f < uStack_48) <= uStack_44) goto LAB_0ca0d8ea;
      bVar39 = uStack_48 < 0x3f;
      uStack_48 = uStack_48 - 0x3f;
      uStack_58 = 0x3f;
      uStack_44 = uStack_44 - bVar39;
      puStack_5c = (uint *)uVar12;
      goto LAB_0ca0d8fc;
    }
    uVar13 = 0x4000 / uStack_50;
    uStack_58 = 0x100000 / uStack_50;
    bVar39 = uStack_48 != 0;
    uVar24 = uStack_48 - 1;
    uVar25 = uVar24 - uVar13;
    uStack_48 = uVar25 - uStack_58;
    uStack_44 = (((uStack_44 - 1) + (uint)bVar39) - (uint)(uVar24 < uVar13)) -
                (uint)(uVar25 < uStack_58);
    uVar17 = uVar17 | 0x80;
    puStack_5c = (uint *)0x0;
  }
  else {
    puStack_5c = (uint *)0x0;
    uStack_58 = 0;
LAB_0ca0d8fc:
    if (uStack_44 == 0 && (0x7f < uStack_48) <= uStack_44) goto LAB_0ca0d8ea;
  }
  uStack_80 = uStack_48;
  puVar32 = puStack_5c;
  bVar5 = (byte)(uStack_58 >> 0x10);
  bVar4 = (byte)(uStack_58 >> 8);
  if ((uVar17 & 4) == 0) {
    uVar13 = -uStack_44;
    if (uStack_44 == 0) {
LAB_0ca0d7bc:
      uVar21 = uStack_64;
      if (0x7f < uStack_64) {
        uVar21 = 0x80;
      }
      uVar19 = uVar17 & 2;
      if (uVar19 == 0) {
        if ((uVar17 & 1) == 0) {
          if (param_3 == (byte *)0x0) {
            FUN_0ca07864(pbVar14);
          }
          return 0x13;
        }
      }
      else if ((uVar17 & 1) == 0) {
        iStack_a4 = FUN_0ca07808(uVar13);
        uStack_7c = (uint)uStack_50;
        iStack_a4 = iStack_a4 + uStack_80;
        iStack_90 = uStack_7c - 1;
        iStack_8c = uStack_4c - 1;
        uStack_94 = -uStack_4c;
        uStack_80 = uStack_44;
        uVar13 = uStack_48;
        uVar24 = uVar21;
        if (uStack_64 != 0) goto LAB_0ca0dc20;
        goto LAB_0ca0d99c;
      }
      iStack_a4 = FUN_0ca07808(uVar13);
      uStack_7c = (uint)uStack_50;
      iStack_a4 = iStack_a4 + uStack_80;
      iStack_90 = uStack_7c - 1;
      iStack_8c = uStack_4c - 1;
      uStack_94 = -uStack_4c;
      uStack_80 = uStack_44;
      uVar13 = uStack_48;
LAB_0ca0d806:
      uVar25 = uVar21;
      if (uVar21 == 0) {
        uVar17 = uVar13 >> 0xc;
        if (uVar17 == 0) {
          uVar25 = 1;
        }
        else {
          if (3 < uVar17) {
            if (uVar17 < 0x10) {
              uVar25 = 4;
              uVar17 = uVar13 >> 2;
              goto LAB_0ca0d93c;
            }
            if (uVar17 < 0x40) {
              uVar25 = 8;
            }
            else {
              if (uVar17 < 0x100) {
                uVar25 = 0x10;
                uVar17 = uVar13 >> 4;
                goto LAB_0ca0d93c;
              }
              if (uVar17 < 0x200) {
                uVar25 = 0x20;
                uVar17 = uVar13 >> 5;
                goto LAB_0ca0d93c;
              }
              uVar25 = 0x40;
            }
            uVar17 = uVar13 / uVar25;
            goto LAB_0ca0d93c;
          }
          uVar25 = 2;
        }
      }
LAB_0ca0d80e:
      uVar17 = uVar13 / uVar25;
      if (uVar17 < 0xff6) {
        iVar11 = (uVar17 * 3 + 1 >> 1) + 3;
        uStack_64 = 1;
      }
      else {
LAB_0ca0d93c:
        iVar11 = (uVar17 + 2) * 2;
        uStack_64 = 2;
      }
      uStack_9c = uVar33 << 5;
      uStack_70 = (uint)(iVar11 + iStack_90) / uStack_7c;
      uStack_78 = uStack_9c / uStack_7c;
      uStack_84 = uStack_58 + 1;
      uVar17 = uStack_60 * uStack_70;
      uStack_88 = (uint)puStack_5c;
      uVar31 = uVar17 + uStack_78 + uStack_84;
      iVar11 = (int)puStack_5c + (uint)CARRY4(uStack_78,uStack_84) +
               (uint)CARRY4(uVar17,uStack_78 + uStack_84);
      uVar17 = (uVar31 + iStack_8c & uStack_94) - uVar31;
      uVar24 = uVar17 / uStack_60;
      if (uVar17 == uStack_60 * uVar24) {
        iVar20 = 1;
      }
      else {
        iVar20 = 2;
        uVar24 = (uVar17 - 1) / uStack_60;
        uStack_84 = uStack_58 + 2;
      }
      uStack_70 = uStack_70 + uVar24;
      do {
        uVar24 = ((iVar11 - (int)puStack_5c) - (uint)(uVar31 < uStack_58)) +
                 (uint)CARRY4(uVar25 * 0x10,uVar31 - uStack_58);
        bVar39 = uVar25 * 0x10 + (uVar31 - uStack_58) <= uVar13;
        uVar17 = (uStack_80 - uVar24) - (uint)!bVar39;
        if (uStack_80 <= uVar24 && (uint)bVar39 <= uStack_80 - uVar24) break;
        uVar24 = ((uVar13 - (iVar20 + uStack_78)) - uStack_60 * uStack_70) / uVar25;
        uVar17 = uStack_60;
        if (uStack_64 == 3) {
          if (uVar24 < 0xfff6) {
            if ((uVar21 == 0) && (uVar25 != 1)) {
              uVar21 = uVar25 >> 1;
              uVar24 = uVar21;
              goto LAB_0ca0dc20;
            }
            break;
          }
LAB_0ca0da44:
          func_0x0cbbb510(pbVar14,0,uStack_7c);
          pbVar14[0x10] = (byte)uStack_6c;
          uVar7 = uRam2ccf8680;
          uVar6 = uRam2ccf867c;
          *(uint *)(pbVar14 + 0xb) =
               uStack_50 & 0xff | (uint)(uStack_50 >> 8) << 8 | (uVar25 & 0xff) << 0x10 |
               iVar20 << 0x18;
          uVar8 = uRam2ccf8684;
          *(undefined4 *)pbVar14 = uVar6;
          *(undefined2 *)(pbVar14 + 8) = uVar8;
          bVar3 = bRam2ccf8686;
          *(undefined4 *)(pbVar14 + 4) = uVar7;
          pbVar14[10] = bVar3;
          if (uStack_64 == 3) {
            uVar33 = 0;
          }
          bVar39 = uStack_44 != 0;
          bVar1 = uStack_44 < (0xffff < uStack_48);
          uVar21 = uStack_48;
          if (!bVar39 && !bVar1) {
            uVar21 = (uStack_48 << 0x10) >> 0x18;
            pbVar14[0x14] = (byte)(uStack_48 >> 8);
          }
          if (bVar39 || bVar1) {
            *(uint *)(pbVar14 + 0x20) = uVar21;
          }
          pbVar14[0x15] = 0xf8;
          pbVar14[0x1f] = 0;
          pbVar14[0x18] = 0x3f;
          pbVar14[0x19] = 0;
          pbVar14[0x1a] = 0xff;
          pbVar14[0x1b] = 0;
          pbVar14[0x1d] = bVar4;
          pbVar14[0x1e] = bVar5;
          if (!bVar39 && !bVar1) {
            pbVar14[0x13] = (byte)uStack_48;
          }
          pbVar14[0x11] = (byte)uVar33;
          pbVar14[0xf] = (byte)((uint)iVar20 >> 8);
          pbVar14[0x1c] = (byte)uStack_58;
          pbVar14[0x12] = (byte)(uVar33 >> 8);
          bVar3 = (byte)((uint)iStack_a4 >> 0x18);
          bVar4 = (byte)((uint)iStack_a4 >> 8);
          bVar5 = (byte)((uint)iStack_a4 >> 0x10);
          if (uStack_64 == 3) {
            pbVar14[0x46] = bVar3;
            *(uint *)(pbVar14 + 0x24) = uStack_70;
            pbVar14[0x40] = 0x80;
            pbVar14[0x42] = 0x29;
            pbVar14[0x30] = 1;
            pbVar14[0x31] = 0;
            pbVar14[0x32] = 6;
            pbVar14[0x33] = 0;
            pbVar14[0x43] = (byte)iStack_a4;
            pbVar14[0x44] = bVar4;
            pbVar14[0x45] = bVar5;
            pbVar14[0x1fe] = 0x55;
            uVar9 = uRam2ccf8690;
            uVar7 = uRam2ccf868c;
            uVar6 = uRam2ccf8688;
            pbVar14[0x1ff] = 0xaa;
            *(undefined4 *)(pbVar14 + 0x53) = uRam2ccf8694;
            uVar8 = uRam2ccf8698;
            *(undefined4 *)(pbVar14 + 0x47) = uVar6;
            *(undefined2 *)(pbVar14 + 0x57) = uVar8;
            bVar4 = bRam2ccf869a;
            *(undefined4 *)(pbVar14 + 0x4b) = uVar7;
            *(undefined4 *)(pbVar14 + 0x4f) = uVar9;
            pbVar14[0x59] = bVar4;
            pbVar14[0x2c] = 2;
            pbVar14[0x2d] = 0;
            pbVar14[0x2e] = 0;
            pbVar14[0x2f] = 0;
            iVar11 = FUN_0ca076d0(uVar36,pbVar14,uStack_58,puStack_5c,1);
            if (iVar11 != 0) goto joined_r0x0ca0eaf4;
            FUN_0ca076d0(uVar36,pbVar14,uStack_58 + 6,puStack_5c,1);
            func_0x0cbbb510(pbVar14,0,uStack_50);
            pbVar14[0x1fe] = 0x55;
            pbVar14[0x1ff] = 0xaa;
            pbVar14[0x1ec] = 2;
            pbVar14[0x1ed] = 0;
            pbVar14[0x1ee] = 0;
            pbVar14[0x1ef] = 0;
            *(uint *)(pbVar14 + 0x1e8) = uVar24 - 1;
            pbVar14[0] = 0x52;
            pbVar14[1] = 0x52;
            pbVar14[2] = 0x61;
            pbVar14[3] = 0x41;
            pbVar14[0x1e4] = 0x72;
            pbVar14[0x1e5] = 0x72;
            pbVar14[0x1e6] = 0x41;
            pbVar14[0x1e7] = 0x61;
            FUN_0ca076d0(uVar36,pbVar14,uStack_58 + 7,puStack_5c,1);
            FUN_0ca076d0(uVar36,pbVar14,uStack_58 + 1,puStack_5c,1);
            iVar11 = 0;
          }
          else {
            pbVar14[0x2a] = bVar3;
            pbVar14[0x24] = 0x80;
            pbVar14[0x26] = 0x29;
            pbVar14[0x1fe] = 0x55;
            pbVar14[0x1ff] = 0xaa;
            pbVar14[0x16] = (byte)uStack_70;
            pbVar14[0x27] = (byte)iStack_a4;
            pbVar14[0x28] = bVar4;
            pbVar14[0x29] = bVar5;
            pbVar14[0x17] = (byte)(uStack_70 >> 8);
            uVar9 = uRam2ccf86a8;
            uVar7 = uRam2ccf86a4;
            uVar6 = uRam2ccf869c;
            *(undefined4 *)(pbVar14 + 0x2f) = uRam2ccf86a0;
            uVar8 = uRam2ccf86ac;
            *(undefined4 *)(pbVar14 + 0x2b) = uVar6;
            *(undefined2 *)(pbVar14 + 0x3b) = uVar8;
            bVar4 = bRam2ccf86ae;
            *(undefined4 *)(pbVar14 + 0x33) = uVar7;
            *(undefined4 *)(pbVar14 + 0x37) = uVar9;
            pbVar14[0x3d] = bVar4;
            iVar11 = FUN_0ca076d0(uVar36,pbVar14,uStack_58,puStack_5c,1);
            if (iVar11 != 0) goto joined_r0x0ca0eaf4;
          }
          func_0x0cbbb510(pbVar14,iVar11,uVar23 * uStack_50);
          uVar21 = 0;
          bVar4 = 0;
          if (uStack_64 != 1) {
            bVar4 = 0xff;
          }
          goto LAB_0ca0dbae;
        }
        if (uStack_64 != 2) {
          if (uVar24 < 0xff6) {
            uStack_64 = 1;
            goto LAB_0ca0da44;
          }
          break;
        }
        if (uVar24 < 0xfff6) {
          if (0xff5 < uVar24) goto LAB_0ca0da44;
          if ((uVar21 != 0) || (uVar21 = uVar25 * 2, 0x80 < uVar25 * 2)) break;
          goto LAB_0ca0d806;
        }
        if (uVar21 == 0) {
          uVar25 = uVar25 * 2;
          uVar21 = uVar25;
          if (uVar25 < 0x41) goto LAB_0ca0d806;
          if (uVar19 == 0) goto code_r0x0ca0d95e;
LAB_0ca0d99c:
          uVar21 = uVar13 >> 0x11;
          if (uVar21 == 0) {
            uVar21 = 1;
            uVar24 = 0;
            goto LAB_0ca0dc20;
          }
          if (uVar21 == 1) {
            uVar21 = 2;
            uVar24 = 0;
            goto LAB_0ca0dc20;
          }
          if (uVar21 < 4) {
            uVar21 = 4;
            uVar24 = 0;
            goto LAB_0ca0dc20;
          }
          if (uVar21 < 8) {
            uVar21 = 8;
            uVar24 = 0;
            goto LAB_0ca0dc20;
          }
          if (uVar21 < 0x10) {
            uVar21 = 0x10;
            uVar24 = 0;
            goto LAB_0ca0dc20;
          }
          if (uVar21 < 0x20) {
            uVar21 = 0x20;
            uVar24 = 0;
            goto LAB_0ca0dc20;
          }
          uVar24 = 0;
          uStack_70 = (iStack_90 + ((uVar13 >> 6) + 2) * 4) / uStack_7c;
          uVar21 = 0x40;
        }
        else {
          uVar24 = uVar21;
          if (uVar19 == 0) break;
LAB_0ca0dc20:
          uVar17 = 0xffeffff;
          uStack_70 = (iStack_90 + (uVar13 / uVar21 + 2) * 4) / uStack_7c;
          if (0xffeffff < uVar13 / uVar21 - 0xfff6) break;
        }
        uVar25 = uStack_58 + 0x20;
        uVar31 = uStack_60 * uStack_70 + uVar25;
        uStack_64 = 3;
        uVar17 = (iStack_8c + uVar31 & uStack_94) - uVar31;
        uStack_78 = 0;
        iVar20 = uVar17 + 0x20;
        iVar11 = (int)puStack_5c + (uint)CARRY4(uStack_60 * uStack_70,uVar25);
        uStack_84 = uVar17 + uVar25;
        uStack_88 = (int)puStack_5c + (uint)CARRY4(uVar17,uVar25);
        uVar25 = uVar21;
        uVar21 = uVar24;
      } while( true );
    }
LAB_0ca0d8ea:
    if (param_3 == (byte *)0x0) {
      FUN_0ca07864(pbVar14,uVar17);
    }
    return 0xe;
  }
  uVar13 = uVar17 & 7;
  uVar24 = uStack_44;
  if ((uVar13 == 4) ||
     (uVar24 = uStack_44 - (0x3ffffff >= uStack_48),
     uStack_44 != 0 || uStack_44 < (0x3ffffff < uStack_48))) {
    uVar40 = FUN_0ca07808(uVar13,uVar17,uVar24);
    uStack_80 = uStack_80 + (int)uVar40;
    uVar17 = (uint)((ulonglong)uVar40 >> 0x20);
    if (uStack_44 == 0 && (0xfff < uStack_48) <= uStack_44) goto LAB_0ca0d8ea;
    if (uVar19 < uVar21) {
      if (uStack_44 == 0 && (0x7ffff < uStack_48) <= uStack_44) {
        uStack_64 = 8;
      }
      else if (uStack_44 == 0 && (0x3ffffff < uStack_48) <= uStack_44) {
        uStack_64 = 0x40;
      }
      else {
        uStack_64 = 0x100;
      }
    }
  }
  else {
    if (uStack_64 < 0x81) goto LAB_0ca0d7bc;
    iVar11 = FUN_0ca07808();
    uVar17 = uStack_44 - (0xfff >= uStack_48);
    if (uStack_44 == 0 && (0xfff < uStack_48) <= uStack_44) goto LAB_0ca0d8ea;
    uStack_80 = iVar11 + uStack_80;
  }
  uVar33 = uStack_44;
  uVar21 = uStack_48;
  uStack_74 = (uint)puStack_5c;
  uStack_84 = uStack_58 + 0x20;
  iVar11 = FUN_0ca9dd58(uStack_48,uStack_44,uStack_64,0);
  uVar31 = (uint)uStack_50;
  uVar19 = (uVar31 + iVar11 * 4 + 7) / uVar31;
  uVar17 = uStack_4c / uVar31;
  lVar41 = (ulonglong)(uVar19 * uStack_60 + uStack_84) * (ulonglong)uVar17;
  iVar11 = (int)lVar41;
  uVar13 = iVar11 - 1U & -uVar17;
  uVar24 = -(uint)(uVar17 != 0) &
           uVar17 * ((int)puStack_5c + (uint)CARRY4(uVar19 * uStack_60,uStack_84)) +
           (int)((ulonglong)lVar41 >> 0x20) + -1 + (uint)(iVar11 != 0);
  uVar17 = uVar21 >> 1 | uVar33 << 0x1f;
  uVar25 = (uVar24 - (int)puStack_5c) - (uint)(uVar13 < uStack_58);
  uVar33 = uVar33 >> 1;
  if (((uVar33 < uVar25 || uVar25 - uVar33 < (uint)(uVar17 <= uVar13 - uStack_58)) ||
      (uVar21 = ((uStack_58 + uVar21) - uVar13) / uStack_64, uVar21 < 0x10)) ||
     (0x7ffffffd < uVar21)) goto LAB_0ca0d8ea;
  uVar25 = uVar21 + 7;
  cVar38 = '\0';
  uVar31 = ((uStack_64 * uVar31 - 1) + (uVar25 >> 3)) / (uStack_64 * uVar31);
  uVar33 = 0;
  uVar34 = 0;
  iVar11 = 0;
  uStack_6c = uStack_64 * uVar31 + uVar13;
  uStack_60 = 0;
  uStack_70 = uVar24 + CARRY4(uStack_64 * uVar31,uVar13);
  uVar17 = 0;
  auStack_38[0] = uVar31;
LAB_0ca0d680:
  if (cVar38 == '\0') {
    uVar10 = FUN_0ca0ecf8(uVar17);
    uVar26 = (uint)uVar10;
    uVar35 = uVar17 + 1 & 0xffff;
    if (uVar17 == uVar26) {
      if (uVar17 == 0xffff) {
        uVar33 = 1;
      }
      else {
        uVar33 = 1;
        do {
          uVar35 = uVar17 + uVar33 & 0xffff;
          uVar26 = FUN_0ca0ecf8(uVar35);
          if (uVar35 != uVar26) break;
          uVar33 = uVar33 + 1;
        } while (uVar33 != (0xfffe - uVar17 & 0xffff) + 2);
        if (0x7f < uVar33) {
          cVar38 = '\x02';
          uVar26 = 0xffff;
          uVar35 = uVar17;
          goto LAB_0ca0d69c;
        }
      }
LAB_0ca0d68e:
      uVar33 = uVar33 - 1;
      cVar38 = uVar33 != 0;
      uVar26 = uVar17;
      uVar35 = uVar17 + 1 & 0xffff;
    }
  }
  else {
    if (cVar38 == '\x01') goto LAB_0ca0d68e;
    uVar26 = uVar33 & 0xffff;
    cVar38 = '\0';
    uVar35 = uVar17 + uVar26 & 0xffff;
  }
LAB_0ca0d69c:
  uStack_60 = uStack_60 + 2;
  uVar17 = (uVar26 & 0xff) + (uVar34 >> 1 | uVar34 << 0x1f);
  pbVar14[iVar11] = (byte)uVar26;
  iVar20 = iVar11 + 1;
  uVar34 = ((uVar26 << 8) >> 0x10) + (uVar17 >> 1 | uVar17 * -0x80000000);
  pbVar14[iVar20] = (byte)(uVar26 >> 8);
  if (uVar35 != 0) {
    uVar26 = (uint)uStack_50;
    iVar11 = iVar11 + 2;
    uVar17 = uVar35;
    if (iVar11 == uVar26 * uVar23) {
      uVar26 = (iVar20 + uVar26) / uVar26;
      iVar11 = FUN_0ca076d0(uVar36,pbVar14,uStack_6c,uStack_70,uVar26);
      if (iVar11 != 0) goto joined_r0x0ca0eaf4;
      bVar39 = CARRY4(uVar26,uStack_6c);
      uStack_6c = uVar26 + uStack_6c;
      uStack_70 = uStack_70 + bVar39;
      iVar11 = 0;
    }
    goto LAB_0ca0d680;
  }
  iVar11 = FUN_0ca076d0(uVar36,pbVar14,uStack_6c,uStack_70,
                        (iVar20 + (uint)uStack_50) / (uint)uStack_50);
  if (iVar11 == 0) {
    uVar17 = (uint)uStack_50;
    uVar26 = ((uVar17 - 1) + (uVar25 >> 3)) / uVar17;
    auStack_38[1] = ((uStack_64 * uVar17 - 1) + uStack_60) / (uStack_64 * uVar17);
    auStack_38[2] = 1;
    iVar20 = uVar31 + auStack_38[1];
    iVar11 = iVar20 + 1;
    uVar33 = uVar24;
    uStack_6c = uVar13;
    do {
      func_0x0cbbb510(pbVar14,0,uVar23 * uVar17);
      for (iVar30 = iVar11; iVar30 != 0; iVar30 = iVar30 + -1) {
        uVar17 = iVar11 - iVar30;
        if (uVar23 * uStack_50 < uVar17 >> 3 || uVar23 * uStack_50 - (uVar17 >> 3) == 0)
        goto LAB_0ca0dd76;
        pbVar14[uVar17 >> 3] = (byte)(1 << (uVar17 & 7)) | pbVar14[uVar17 >> 3];
      }
      iVar30 = 0;
LAB_0ca0dd76:
      uVar35 = uVar26;
      if (uVar23 <= uVar26) {
        uVar35 = uVar23;
      }
      iVar11 = FUN_0ca076d0(uVar36,pbVar14,uStack_6c,uVar33,uVar35);
      if (iVar11 != 0) goto joined_r0x0ca0eaf4;
      uVar17 = (uint)uStack_50;
      bVar39 = CARRY4(uVar35,uStack_6c);
      uStack_6c = uVar35 + uStack_6c;
      uVar33 = uVar33 + bVar39;
      uVar26 = uVar26 - uVar35;
      iVar11 = iVar30;
    } while (uVar26 != 0);
    uVar26 = 0;
    uVar33 = 0;
    iVar11 = 0;
    uVar35 = uVar19;
    do {
      func_0x0cbbb510(pbVar14,0,uVar23 * uVar17);
      if (iVar11 == 0) {
        pbVar14[0] = 0xf8;
        pbVar14[1] = 0xff;
        pbVar14[2] = 0xff;
        pbVar14[3] = 0xff;
        iVar11 = 2;
        pbVar14[4] = 0xff;
        pbVar14[5] = 0xff;
        pbVar14[6] = 0xff;
        pbVar14[7] = 0xff;
        uVar17 = 8;
      }
      else {
        uVar17 = 0;
      }
      if (uVar33 != 0) goto joined_r0x0ca0ddcc;
      while (uVar26 < 3) {
        uVar33 = auStack_38[uVar26];
        uVar26 = uVar26 + 1;
        if (uVar33 == 0) goto LAB_0ca0dde2;
joined_r0x0ca0ddcc:
        while( true ) {
          if (uVar23 * uStack_50 <= uVar17) goto LAB_0ca0dde2;
          iVar11 = iVar11 + 1;
          if (uVar33 == 1) break;
          *(int *)(pbVar14 + uVar17) = iVar11;
          uVar33 = uVar33 - 1;
          uVar17 = uVar17 + 4;
        }
        pbVar18 = pbVar14 + uVar17;
        pbVar18[0] = 0xff;
        pbVar18[1] = 0xff;
        pbVar18[2] = 0xff;
        pbVar18[3] = 0xff;
        uVar17 = uVar17 + 4;
      }
      uVar33 = 0;
LAB_0ca0dde2:
      uVar27 = uVar23;
      if (uVar35 <= uVar23) {
        uVar27 = uVar35;
      }
      iVar30 = FUN_0ca076d0(uVar36,pbVar14,uStack_84,uStack_74,uVar27);
      if (iVar30 != 0) goto joined_r0x0ca0eaf4;
      uVar17 = (uint)uStack_50;
      bVar39 = CARRY4(uVar27,uStack_84);
      uStack_84 = uVar27 + uStack_84;
      uStack_74 = uStack_74 + bVar39;
      uVar35 = uVar35 - uVar27;
    } while (uVar35 != 0);
    func_0x0cbbb510(pbVar14,0,uVar23 * uVar17);
    *(uint *)(pbVar14 + 0x44) = uVar34;
    *(uint *)(pbVar14 + 0x58) = uStack_60;
    *(uint *)(pbVar14 + 0x54) = uVar31 + 2;
    *pbVar14 = 0x83;
    pbVar14[0x20] = 0x81;
    pbVar14[0x34] = 2;
    pbVar14[0x35] = 0;
    pbVar14[0x36] = 0;
    pbVar14[0x37] = 0;
    pbVar14[0x40] = 0x82;
    uVar17 = uStack_64 * iVar20 + uVar13;
    iVar11 = uVar24 + CARRY4(uStack_64 * iVar20,uVar13);
    *(uint *)(pbVar14 + 0x38) =
         uVar25 >> 3 & 0xff | (uVar25 >> 0xb & 0xff) << 8 | (uVar25 >> 0x13 & 0xff) << 0x10 |
         (uVar25 >> 0x1b) << 0x18;
    uVar33 = uStack_64;
    do {
      uVar24 = uVar23;
      if (uVar33 <= uVar23) {
        uVar24 = uVar33;
      }
      iVar30 = FUN_0ca076d0(uVar36,pbVar14,uVar17,iVar11,uVar24);
      if (iVar30 != 0) goto joined_r0x0ca0eaf4;
      func_0x0cbbb510(pbVar14,0,uStack_50);
      bVar39 = CARRY4(uVar24,uVar17);
      uVar17 = uVar24 + uVar17;
      iVar11 = iVar11 + (uint)bVar39;
      uVar33 = uVar33 - uVar24;
    } while (uVar33 != 0);
    uStack_64 = uStack_64 >> 1;
    uStack_60 = 2;
    puStack_5c = (uint *)uStack_58;
    while( true ) {
      func_0x0cbbb510(pbVar14,0,uStack_50);
      pbVar14[0x50] = 0x20;
      pbVar14[0x51] = 0;
      pbVar14[0x52] = 0;
      pbVar14[0x53] = 0;
      pbVar14[0x40] = (byte)uStack_58;
      pbVar14[0x43] = 0;
      pbVar14[0x44] = 0;
      pbVar14[0x45] = 0;
      pbVar14[0x46] = 0;
      pbVar14[0x41] = bVar4;
      pbVar14[0x47] = 0;
      pbVar14[0x42] = bVar5;
      pbVar14[0x6c] = 0;
      *(uint *)(pbVar14 + 0x54) = uVar19;
      *(uint *)(pbVar14 + 0x58) = uVar13 - uStack_58;
      *(uint *)(pbVar14 + 0x5c) = uVar21;
      *(int *)(pbVar14 + 0x60) = iVar20 + 2;
      *(uint *)(pbVar14 + 100) = uStack_80;
      pbVar14[0x68] = 0;
      uVar6 = uRam2ccf865c;
      pbVar14[0x69] = 1;
      *(undefined4 *)(pbVar14 + 4) = uRam2ccf8660;
      bVar3 = bRam2ccf8666;
      *(undefined2 *)(pbVar14 + 8) = uRam2ccf8664;
      *(undefined4 *)pbVar14 = uVar6;
      pbVar14[10] = bVar3;
      *(uint *)(pbVar14 + 0x4c) =
           uStack_44 & 0xff | (uStack_44 >> 8 & 0xff) << 8 | (uStack_44 >> 0x10 & 0xff) << 0x10 |
           uStack_44 & 0xff000000;
      *(uint *)(pbVar14 + 0x48) = uStack_48;
      if (uStack_50 >> 1 != 0) {
        pbVar14[0x6c] = 0x20 - (char)LZCOUNT((uint)(uStack_50 >> 1));
      }
      uVar33 = uStack_64;
      if (uStack_64 != 0) {
        uVar33 = 0x20 - LZCOUNT(uStack_64);
      }
      pbVar14[0x6d] = (byte)uVar33;
      pbVar14[0x78] = 0xeb;
      pbVar14[0x79] = 0xfe;
      pbVar14[0x6e] = 1;
      pbVar14[0x6f] = 0x80;
      pbVar14[0x1fe] = 0x55;
      pbVar14[0x1ff] = 0xaa;
      if (uStack_50 == 0) {
        uVar33 = 0;
      }
      else {
        uVar33 = 0;
        uVar23 = 0;
        do {
          if ((1 < uVar23 - 0x6a) && (uVar23 != 0x70)) {
            uVar33 = (uint)pbVar14[uVar23] + (uVar33 >> 1 | uVar33 << 0x1f);
          }
          uVar23 = uVar23 + 1;
        } while (uStack_50 != uVar23);
      }
      iVar11 = FUN_0ca076d0(uVar36,pbVar14,puStack_5c,puVar32,1);
      if (iVar11 != 0) goto joined_r0x0ca0eaf4;
      func_0x0cbbb510(pbVar14,0,uStack_50);
      (pbVar14 + (uStack_50 - 2))[0] = 0x55;
      (pbVar14 + (uStack_50 - 2))[1] = 0xaa;
      iVar11 = (int)puVar32 + (uint)(0xfffffffe < puStack_5c);
      uVar23 = (int)puStack_5c + 1;
      do {
        uVar17 = uVar23;
        iVar30 = iVar11;
        if (uStack_50 != 0) {
          pbVar18 = pbVar14;
          do {
            pbVar29 = pbVar18 + 1;
            uVar33 = (uint)*pbVar18 + (uVar33 >> 1 | uVar33 << 0x1f);
            pbVar18 = pbVar29;
          } while (pbVar14 + uStack_50 != pbVar29);
        }
        uVar23 = uVar17 + 1;
        iVar11 = iVar30 + (uint)(0xfffffffe < uVar17);
        iVar15 = FUN_0ca076d0(uVar36,pbVar14,uVar17,iVar30,1);
        if (iVar15 != 0) goto joined_r0x0ca0eaf4;
      } while ((int)puVar32 + (uint)(0xfffffff6 < puStack_5c) != iVar11 ||
               (int)puStack_5c + 9U != uVar23);
      func_0x0cbbb510(pbVar14,0,uStack_50);
      do {
        iVar15 = iVar11;
        uVar24 = uVar23;
        if (uStack_50 != 0) {
          pbVar18 = pbVar14;
          do {
            pbVar29 = pbVar18 + 1;
            uVar33 = (uint)*pbVar18 + (uVar33 >> 1 | uVar33 << 0x1f);
            pbVar18 = pbVar29;
          } while (pbVar29 != pbVar14 + uStack_50);
        }
        uVar23 = uVar24 + 1;
        iVar11 = iVar15 + (uint)(0xfffffffe < uVar24);
        iVar16 = FUN_0ca076d0(uVar36,pbVar14,uVar24,iVar15,1);
        if (iVar16 != 0) goto joined_r0x0ca0eaf4;
      } while (iVar11 != iVar30 + (uint)(0xfffffffc < uVar17) || uVar23 != uVar17 + 3);
      uVar17 = 0;
      if (uStack_50 != 0) {
        do {
          *(uint *)(pbVar14 + uVar17) = uVar33;
          uVar17 = uVar17 + 4;
        } while (uVar17 < uStack_50);
      }
      puStack_5c = (uint *)(uVar24 + 2);
      puVar32 = (uint *)(iVar15 + (uint)(0xfffffffd < uVar24));
      iVar11 = FUN_0ca076d0(uVar36,pbVar14,uVar23,iVar11,1);
      if (iVar11 != 0) goto joined_r0x0ca0eaf4;
      if (uStack_60 == 1) break;
      uStack_60 = 1;
    }
    iVar11 = 7;
    goto LAB_0ca0df78;
  }
  goto joined_r0x0ca0eaf4;
code_r0x0ca0d95e:
  if (0x80 < uVar25) goto LAB_0ca0d8ea;
  goto LAB_0ca0d80e;
LAB_0ca0dbae:
  do {
    uVar33 = uStack_70;
    if (uStack_64 == 3) {
      pbVar14[0] = 0xf8;
      pbVar14[1] = 0xff;
      pbVar14[2] = 0xff;
      pbVar14[3] = 0xff;
      pbVar14[4] = 0xff;
      pbVar14[5] = 0xff;
      pbVar14[6] = 0xff;
      pbVar14[7] = 0xff;
      pbVar14[8] = 0xff;
      pbVar14[9] = 0xff;
      pbVar14[10] = 0xff;
      pbVar14[0xb] = 0xf;
    }
    else {
      pbVar14[0] = 0xf8;
      pbVar14[1] = 0xff;
      pbVar14[2] = 0xff;
      pbVar14[3] = bVar4;
    }
    do {
      uVar19 = uVar23;
      if (uVar33 <= uVar23) {
        uVar19 = uVar33;
      }
      iVar11 = FUN_0ca076d0(uVar36,pbVar14,uStack_84,uStack_88,uVar19);
      if (iVar11 != 0) goto joined_r0x0ca0eaf4;
      func_0x0cbbb510(pbVar14,0,uStack_50);
      bVar39 = CARRY4(uVar19,uStack_84);
      uStack_84 = uVar19 + uStack_84;
      uStack_88 = uStack_88 + bVar39;
      uVar33 = uVar33 - uVar19;
    } while (uVar33 != 0);
    uVar21 = uVar21 + 1;
  } while (uVar21 != uStack_60);
  if (uStack_64 == 3) {
    uStack_78 = uVar25;
  }
  do {
    uVar21 = uVar23;
    if (uStack_78 <= uVar23) {
      uVar21 = uStack_78;
    }
    iVar11 = FUN_0ca076d0(uVar36,pbVar14,uStack_84,uStack_88,uVar21);
    if (iVar11 != 0) goto joined_r0x0ca0eaf4;
    bVar39 = CARRY4(uVar21,uStack_84);
    uStack_84 = uVar21 + uStack_84;
    uStack_88 = uStack_88 + bVar39;
    uStack_78 = uStack_78 - uVar21;
  } while (uStack_78 != 0);
  if (uStack_64 == 3) {
    iVar11 = 0xc;
  }
  else if (uStack_44 == 0 && (0xffff < uStack_48) <= uStack_44) {
    if (uStack_64 == 2) {
      iVar11 = 4;
    }
    else {
      iVar11 = 1;
    }
  }
  else {
    iVar11 = 6;
  }
LAB_0ca0df78:
  if ((bVar2 & 8) == 0) {
    auStack_38[0] = uStack_48;
    auStack_38[1] = uStack_44;
    auStack_38[2] = 0;
    auStack_38[3] = 0;
    iVar20 = FUN_0ca07748(uVar36,1,&uStack_40);
    if (iVar20 == 0) {
      if (uStack_3c == 0 && (0xfffffff < uStack_40) <= uStack_3c) {
        if (0x7e1f7 < uStack_40) {
          iVar20 = 5;
          uVar21 = 8;
          do {
            iVar20 = iVar20 + -1;
            uVar33 = uVar21 & 0x7f;
            uVar21 = uVar33 * 2;
            if (iVar20 == 0) break;
          } while (0xfc3e < uStack_40 / uVar21);
          if (uVar33 == 0) {
            uVar21 = 0xff;
          }
          func_0x0cbbb510(pbVar14,0,0x8000);
LAB_0ca0dfe6:
          puVar32 = (uint *)(pbVar14 + 0x1bf);
          uVar33 = 0x3f;
          puStack_5c = auStack_38;
          do {
            uVar19 = *puStack_5c;
            if (uVar19 < 0x65) {
              if (uVar19 != 100) {
                uVar19 = (uStack_40 / 100) * uVar19;
                if (uVar33 + uVar19 <= uStack_40) {
                  uVar23 = uVar33 + uVar19;
                  if (uVar19 != 0) goto LAB_0ca0e026;
                  goto LAB_0ca0e0ea;
                }
              }
LAB_0ca0eb24:
              uVar19 = uStack_40 - uVar33;
              uVar23 = uStack_40;
            }
            else {
              uVar23 = uVar33 + uVar19;
              if ((uStack_40 < uVar23) || (CARRY4(uVar33,uVar19))) goto LAB_0ca0eb24;
            }
LAB_0ca0e026:
            uVar12 = (uVar33 / 0x3f) / uVar21;
            puVar32[2] = uVar33 >> 8 & 0xff | (uVar33 >> 0x10 & 0xff) << 8 |
                         (uVar33 >> 0x18) << 0x10 | uVar19 << 0x18;
            *(byte *)(puVar32 + 3) = (byte)(uVar19 >> 8);
            *(byte *)((int)puVar32 + 0xe) = (byte)(uVar19 >> 0x18);
            uVar17 = (uVar23 - 1) / 0x3f;
            *(byte *)((int)puVar32 + 0xd) = (byte)(uVar19 >> 0x10);
            *puVar32 = uVar33 / 0x3f - uVar21 * uVar12 & 0xff |
                       (uVar33 % 0x3f + 1 | uVar12 >> 2 & 0xc0) << 8 | (uVar12 & 0xff) << 0x10 |
                       iVar11 << 0x18;
            uVar19 = uVar17 / uVar21;
            puVar32[1] = uVar17 - uVar21 * uVar19 & 0xff |
                         ((uVar23 - 1) % 0x3f + 1 | uVar19 >> 2 & 0xc0) << 8 |
                         (uVar19 & 0xff) << 0x10 | uVar33 << 0x18;
            if (((puVar32 == (uint *)(pbVar14 + 0x1ef)) || (uVar23 == 0)) ||
               (puVar32 = puVar32 + 4, uVar33 = uVar23, puStack_5c = puStack_5c + 2,
               uStack_40 <= uVar23)) goto LAB_0ca0e0ea;
          } while( true );
        }
        func_0x0cbbb510(pbVar14,uVar12,0x8000);
        if (0x3f < uStack_40) {
          uVar21 = 8;
          goto LAB_0ca0dfe6;
        }
LAB_0ca0e0ea:
        pbVar14[0x1fe] = 0x55;
        pbVar14[0x1ff] = 0xaa;
        iVar11 = FUN_0ca076d0(uVar36,pbVar14,0,0,1);
joined_r0x0ca0e86e:
        if (iVar11 == 0) goto LAB_0ca0e108;
      }
      else {
        iVar11 = FUN_0ca07748(uVar36,2,&uStack_4e,uStack_3c - (0xfffffff >= uStack_40));
        uStack_58 = uStack_40;
        if (((iVar11 == 0) && (uVar21 = (uint)uStack_4e, uVar21 - 0x200 < 0x7e01)) &&
           ((uVar21 - 1 & uVar21) == 0)) {
          iVar11 = FUN_0ca07808();
          uVar34 = (uint)uStack_4e;
          uVar24 = 0x4000 / uVar34;
          uVar23 = 0x100000 / uVar34;
          uVar17 = uStack_40 - uVar24;
          iVar20 = uStack_3c - (uStack_40 < uVar24);
          uStack_58 = uStack_58 + iVar11;
          uVar24 = uVar24 + 2;
          uVar25 = uVar17 - 1;
          uStack_64 = 0xffffffff;
          uVar13 = iVar20 + -1 + (uint)(uVar17 != 0);
          uVar31 = 1;
          uStack_6c = uVar12;
          uVar21 = uVar24;
          uVar33 = uVar12;
          uVar19 = uVar12;
          do {
            if (uVar19 == uVar34 * (uVar19 / uVar34)) {
              func_0x0cbbb510(pbVar14,0,uVar34);
              uVar34 = (uint)uStack_4e;
            }
            if (uVar31 == 0 && uVar33 == 0) {
LAB_0ca0e5da:
              uVar31 = 0;
              uVar33 = uVar31;
            }
            else {
              uVar26 = uVar23 - 1;
              iVar11 = (uVar23 != 0) - 1;
              bVar39 = CARRY4(uVar26,uVar21);
              uVar35 = uStack_6c + 1;
              uVar31 = auStack_38[uStack_6c * 2];
              uVar33 = auStack_38[uStack_6c * 2 + 1];
              uVar21 = uVar26 + uVar21 & -uVar23;
              uVar12 = iVar11 + uVar12 + bVar39 & -(uint)(uVar23 != 0);
              uStack_6c = uVar35;
              if (uVar33 == 0 && (100 < uVar31) <= uVar33) {
                lVar41 = (ulonglong)(uVar25 - uVar24) * (ulonglong)uVar31;
                lVar41 = FUN_0ca9dd58((int)lVar41,
                                      (int)((ulonglong)lVar41 >> 0x20) +
                                      uVar31 * (uVar13 - (uVar25 < uVar24)) +
                                      (uVar25 - uVar24) * uVar33,100,0);
                lVar41 = lVar41 + CONCAT44(iVar11,uVar26);
                uVar31 = -uVar23 & (uint)lVar41;
                uVar33 = -(uint)(uVar23 != 0) & (uint)((ulonglong)lVar41 >> 0x20);
                uVar26 = uVar12 + uVar33 + CARRY4(uVar21,uVar31);
                if (uVar26 < uVar13 || uVar13 - uVar26 < (uint)(uVar21 + uVar31 <= uVar25)) {
                  if (uVar31 != 0 || uVar33 != 0) goto LAB_0ca0e89c;
                  goto LAB_0ca0e598;
                }
LAB_0ca0e888:
                if (uVar13 < uVar12 || uVar12 - uVar13 < (uint)(uVar25 <= uVar21))
                goto LAB_0ca0e5da;
                uVar31 = uVar25 - uVar21;
                uVar33 = (uVar13 - uVar12) - (uint)(uVar25 < uVar21);
              }
              else {
                uVar26 = uVar12 + uVar33 + CARRY4(uVar21,uVar31);
                if (uVar13 <= uVar26 && (uint)(uVar21 + uVar31 <= uVar25) <= uVar13 - uVar26)
                goto LAB_0ca0e888;
              }
LAB_0ca0e89c:
              uVar9 = uRam2ccf86bc;
              uVar7 = uRam2ccf86b8;
              uVar6 = uRam2ccf86b4;
              if (uStack_58 == 0) {
                uStack_58 = 1;
              }
              iVar11 = uVar19 - uVar34 * (uVar19 / uVar34);
              *(undefined4 *)(pbVar14 + iVar11) = uRam2ccf86b0;
              *(undefined4 *)(pbVar14 + iVar11 + 0xc) = uVar9;
              *(undefined4 *)(pbVar14 + iVar11 + 4) = uVar6;
              *(undefined4 *)(pbVar14 + iVar11 + 8) = uVar7;
              pbVar18 = pbVar14 + iVar11 + 0x10;
              do {
                uVar34 = ((int)(uStack_58 << 0x1f) >> 0x1f & 0xa3000000U ^ uStack_58 >> 1) >> 1;
                uVar26 = ((int)(uStack_58 << 0x1e) >> 0x1f & 0xa3000000U ^ uVar34) >> 1;
                uVar35 = ((int)((uStack_58 >> 1) << 0x1e) >> 0x1f & 0xa3000000U ^ uVar26) >> 1;
                uVar34 = ((int)(uVar34 << 0x1e) >> 0x1f & 0xa3000000U ^ uVar35) >> 1;
                uVar26 = ((int)(uVar26 << 0x1e) >> 0x1f & 0xa3000000U ^ uVar34) >> 1;
                uVar34 = ((int)(uVar34 << 0x1e) >> 0x1f & 0xa3000000U ^
                         ((int)(uVar35 << 0x1e) >> 0x1f & 0xa3000000U ^ uVar26) >> 1) >> 1;
                uStack_58 = (int)(uVar26 << 0x1e) >> 0x1f & 0xa3000000U ^ uVar34;
                pbVar29 = pbVar18 + 1;
                *pbVar18 = (byte)uVar34;
                pbVar18 = pbVar29;
              } while (pbVar29 != pbVar14 + iVar11 + 0x10 + 0x10);
              *(uint *)(pbVar14 + iVar11 + 0x20) = uVar21;
              bVar39 = CARRY4(uVar21,uVar31);
              uVar21 = uVar21 + uVar31;
              uVar27 = uVar12 >> 8;
              uVar35 = uVar12 >> 0x10;
              uVar26 = uVar12 & 0xff;
              uVar34 = uVar12 & 0xff000000;
              uVar12 = uVar12 + uVar33 + bVar39;
              *(uint *)(pbVar14 + iVar11 + 0x24) =
                   uVar26 | (uVar27 & 0xff) << 8 | (uVar35 & 0xff) << 0x10 | uVar34;
              *(uint *)(pbVar14 + iVar11 + 0x28) = uVar21 - 1;
              uVar26 = uVar12 - (uVar21 == 0);
              uVar34 = (uint)uStack_4e;
              *(uint *)(pbVar14 + iVar11 + 0x2c) =
                   uVar26 & 0xff | (uVar26 >> 8 & 0xff) << 8 | (uVar26 >> 0x10 & 0xff) << 0x10 |
                   uVar26 & 0xff000000;
            }
LAB_0ca0e598:
            uVar26 = uVar19 + 0x80;
            if (uVar26 == uVar34 * (uVar26 / uVar34)) {
              for (pbVar18 = pbVar14; pbVar18 != pbVar14 + uVar34; pbVar18 = pbVar18 + 1) {
                uVar37 = (uint)*pbVar18;
                uVar35 = (uVar37 << 0x1e) >> 0x1f ^ uStack_64 >> 1;
                uVar27 = (uVar37 << 0x1d) >> 0x1f ^
                         (uVar35 ^ (int)((uStack_64 ^ uVar37 & 1) << 0x1f) >> 0x1f & 0xedb88320U) >>
                         1;
                uVar35 = (uVar37 << 0x1c) >> 0x1f ^
                         ((int)(uVar35 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar27) >> 1;
                uVar27 = (uVar37 << 0x1b) >> 0x1f ^
                         ((int)(uVar27 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar35) >> 1;
                uVar28 = (uVar37 << 0x1a) >> 0x1f ^
                         (uVar27 ^ (int)(uVar35 << 0x1f) >> 0x1f & 0xedb88320U) >> 1;
                uVar35 = (uVar37 << 0x19) >> 0x1f ^
                         (uVar28 ^ (int)(uVar27 << 0x1f) >> 0x1f & 0xedb88320U) >> 1;
                uVar27 = ((int)(uVar28 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar35) >> 1 ^
                         (uint)(*pbVar18 >> 7);
                uStack_64 = (int)(uVar27 << 0x1f) >> 0x1f & 0xedb88320U ^
                            ((int)(uVar35 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar27) >> 1;
              }
              iVar11 = FUN_0ca076d0(uVar36,pbVar14,uVar19 / uVar34 + 2,0,1);
              if ((iVar11 != 0) ||
                 (iVar11 = FUN_0ca076d0(uVar36,pbVar14,uVar19 / uStack_4e + uVar25,
                                        uVar13 + CARRY4(uVar19 / uStack_4e,uVar25),1), iVar11 != 0))
              goto joined_r0x0ca0eaf4;
              uVar34 = (uint)uStack_4e;
            }
            uVar19 = uVar26;
          } while (uVar26 != 0x4000);
          func_0x0cbbb510(pbVar14,0,uVar34);
          pbVar14[0x18] = 1;
          pbVar14[0x19] = 0;
          pbVar14[0x1a] = 0;
          pbVar14[0x1b] = 0;
          *(uint *)(pbVar14 + 0x58) = ~uStack_64;
          pbVar14[0x50] = 0x80;
          pbVar14[0x51] = 0;
          pbVar14[0x52] = 0;
          pbVar14[0x53] = 0;
          pbVar14[0x54] = 0x80;
          pbVar14[0x55] = 0;
          pbVar14[0x56] = 0;
          pbVar14[0x57] = 0;
          pbVar14[0x48] = 2;
          uVar9 = uRam2ce262c8;
          uVar7 = uRam2ce262c4;
          uVar6 = uRam2ce262c0;
          pbVar14[0x49] = 0;
          pbVar14[0x4a] = 0;
          pbVar14[0x4b] = 0;
          *(undefined4 *)pbVar14 = uRam2ce262bc;
          *(undefined4 *)(pbVar14 + 4) = uVar6;
          *(undefined4 *)(pbVar14 + 0xc) = uVar9;
          *(undefined4 *)(pbVar14 + 8) = uVar7;
          pbVar14[0x28] = (byte)uVar24;
          *(uint *)(pbVar14 + 0x20) = uStack_40 - 1;
          uVar33 = (uStack_3c - 1) + (uint)(uStack_40 != 0);
          *(uint *)(pbVar14 + 0x30) = uVar17 - 2;
          uVar21 = iVar20 + -1 + (uint)(1 < uVar17);
          if (uStack_58 == 0) {
            uStack_58 = 1;
          }
          pbVar14[0x1c] = 0;
          pbVar14[0x1d] = 0;
          pbVar14[0x1e] = 0;
          pbVar14[0x1f] = 0;
          pbVar14[0x2a] = 0;
          pbVar14[0x2b] = 0;
          pbVar14[0x2c] = 0;
          pbVar14[0x2d] = 0;
          pbVar14[0x2e] = 0;
          pbVar14[0x2f] = 0;
          pbVar14[0x29] = (byte)(uVar24 >> 8);
          *(uint *)(pbVar14 + 0x24) =
               uVar33 & 0xff | (uVar33 >> 8 & 0xff) << 8 | (uVar33 >> 0x10 & 0xff) << 0x10 |
               uVar33 & 0xff000000;
          *(uint *)(pbVar14 + 0x34) =
               uVar21 & 0xff | (uVar21 >> 8 & 0xff) << 8 | (uVar21 >> 0x10 & 0xff) << 0x10 |
               uVar21 & 0xff000000;
          pbVar18 = pbVar14 + 0x38;
          do {
            iVar11 = 8;
            do {
              iVar11 = iVar11 + -1;
              uVar21 = uStack_58 >> 1;
              uStack_58 = (int)(uStack_58 << 0x1f) >> 0x1f & 0xa3000000U ^ uVar21;
            } while (iVar11 != 0);
            pbVar29 = pbVar18 + 1;
            *pbVar18 = (byte)uVar21;
            pbVar18 = pbVar29;
          } while (pbVar29 != pbVar14 + 0x48);
          pbVar29 = pbVar14 + -1;
          uVar21 = 0xffffffff;
          pbVar18 = pbVar29;
          do {
            pbVar18 = pbVar18 + 1;
            uVar33 = (uint)*pbVar18;
            uVar19 = (uVar33 << 0x1e) >> 0x1f ^ uVar21 >> 1;
            uVar21 = (uVar33 << 0x1d) >> 0x1f ^
                     ((int)((uVar33 & 1 ^ uVar21) << 0x1f) >> 0x1f & 0xedb88320U ^ uVar19) >> 1;
            uVar19 = (uVar33 << 0x1c) >> 0x1f ^
                     ((int)(uVar19 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar21) >> 1;
            uVar21 = (uVar33 << 0x1b) >> 0x1f ^
                     (uVar19 ^ (int)(uVar21 << 0x1f) >> 0x1f & 0xedb88320U) >> 1;
            uVar19 = (uVar33 << 0x1a) >> 0x1f ^
                     ((int)(uVar19 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar21) >> 1;
            uVar33 = (uVar33 << 0x19) >> 0x1f ^
                     ((int)(uVar21 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar19) >> 1;
            uVar21 = ((int)(uVar19 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar33) >> 1 ^
                     (uint)(*pbVar18 >> 7);
            uVar21 = (int)(uVar21 << 0x1f) >> 0x1f & 0xedb88320U ^
                     ((int)(uVar33 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar21) >> 1;
          } while (pbVar18 != pbVar14 + 0x5b);
          *(uint *)(pbVar14 + 0x10) = ~uVar21;
          iVar11 = FUN_0ca076d0(uVar36,pbVar14,1,0,1);
          if (iVar11 == 0) {
            pbVar14[0x24] = 0;
            pbVar14[0x25] = 0;
            pbVar14[0x26] = 0;
            pbVar14[0x27] = 0;
            pbVar14[0x10] = 0;
            pbVar14[0x11] = 0;
            pbVar14[0x12] = 0;
            pbVar14[0x13] = 0;
            uVar21 = 0xffffffff;
            *(uint *)(pbVar14 + 0x48) = uVar25;
            uVar33 = (uStack_3c - 1) + (uint)(uStack_40 != 0);
            pbVar14[0x20] = 1;
            pbVar14[0x21] = 0;
            pbVar14[0x22] = 0;
            pbVar14[0x23] = 0;
            *(uint *)(pbVar14 + 0x4c) =
                 uVar13 & 0xff | (uVar13 >> 8 & 0xff) << 8 | (uVar13 >> 0x10 & 0xff) << 0x10 |
                 uVar13 & 0xff000000;
            *(uint *)(pbVar14 + 0x1c) =
                 uVar33 & 0xff | (uVar33 >> 8 & 0xff) << 8 | (uVar33 >> 0x10 & 0xff) << 0x10 |
                 uVar33 & 0xff000000;
            *(uint *)(pbVar14 + 0x18) = uStack_40 - 1;
            do {
              iVar11 = 8;
              uVar19 = 1;
              pbVar29 = pbVar29 + 1;
              do {
                if ((uVar19 & *pbVar29) != 0) {
                  uVar21 = uVar21 ^ 1;
                }
                iVar11 = iVar11 + -1;
                uVar19 = (uVar19 & 0x7f) << 1;
                uVar21 = (int)(uVar21 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar21 >> 1;
              } while (iVar11 != 0);
            } while (pbVar29 != pbVar14 + 0x5b);
            *(uint *)(pbVar14 + 0x10) = ~uVar21;
            iVar11 = FUN_0ca076d0(uVar36,pbVar14,uStack_40 - 1,uVar33,1);
            if (iVar11 == 0) {
              func_0x0cbbb510(pbVar14,0,uStack_4e);
              pbVar14[0x1fe] = 0x55;
              uVar9 = uRam2ce262d8;
              uVar7 = uRam2ce262d4;
              uVar6 = uRam2ce262d0;
              pbVar14[0x1ff] = 0xaa;
              *(undefined4 *)(pbVar14 + 0x1be) = uRam2ce262cc;
              *(undefined4 *)(pbVar14 + 0x1c2) = uVar6;
              *(undefined4 *)(pbVar14 + 0x1c6) = uVar7;
              *(undefined4 *)(pbVar14 + 0x1ca) = uVar9;
              iVar11 = FUN_0ca076d0(uVar36,pbVar14,0,0,1);
              goto joined_r0x0ca0e86e;
            }
          }
        }
      }
    }
  }
  else {
LAB_0ca0e108:
    iVar11 = FUN_0ca07748(uVar36,0);
    if (iVar11 == 0) {
      if (param_3 == (byte *)0x0) {
        FUN_0ca07864(pbVar14);
        return 0;
      }
      return 0;
    }
  }
joined_r0x0ca0eaf4:
  if (param_3 != (byte *)0x0) {
    return 1;
  }
LAB_0ca0d79e:
  FUN_0ca07864(pbVar14);
  return 1;
}


