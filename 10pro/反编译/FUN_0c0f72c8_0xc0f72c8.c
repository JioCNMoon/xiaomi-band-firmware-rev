// FUN_0c0f72c8 @ 0xc0f72c8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c0f72c8(byte *param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint unaff_r10;
  uint uVar33;
  uint uVar34;
  char cVar35;
  bool bVar36;
  undefined8 uVar37;
  longlong lVar38;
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
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_64;
  uint uStack_60;
  uint *puStack_5c;
  byte *pbStack_58;
  ushort uStack_50;
  ushort uStack_4e;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint auStack_38 [5];
  byte bVar3;
  byte bVar4;
  
  pbVar18 = param_1;
  if (param_1 == (byte *)0x0) {
    return 0xb;
  }
  do {
    pbVar19 = pbVar18 + 1;
    bVar1 = *pbVar18;
    if (bVar1 < 0x20) {
      uVar33 = 0;
      uVar20 = 0;
      goto LAB_0c0f72f4;
    }
    pbVar18 = pbVar19;
  } while (bVar1 != 0x3a);
  uVar20 = *param_1 - 0x30;
  uVar33 = uVar20 & 0xff;
  if (9 < uVar33) {
    return 0xb;
  }
  if (pbVar19 != param_1 + 2) {
    return 0xb;
  }
LAB_0c0f72f4:
  puVar21 = *(undefined1 **)(uVar20 * 4 + 0x200eef78);
  if (puVar21 != (undefined1 *)0x0) {
    *puVar21 = 0;
  }
  if (param_2 == (byte *)0x0) {
    param_2 = (byte *)0x2ccbee44;
  }
  iVar10 = FUN_0c0f17f8(uVar33);
  if (iVar10 << 0x1f < 0) {
    return 3;
  }
  if (iVar10 << 0x1d < 0) {
    return 10;
  }
  uStack_4c = *(uint *)(param_2 + 4);
  if ((((uStack_4c == 0) && (iVar10 = FUN_0c0f1904(uVar33,3,&uStack_4c), iVar10 != 0)) ||
      (0x7fff < uStack_4c - 1)) || ((uStack_4c - 1 & uStack_4c) != 0)) {
    uStack_4c = 1;
  }
  iVar10 = FUN_0c0f1904(uVar33,2,&uStack_50);
  if (iVar10 != 0) {
    return 1;
  }
  uVar20 = (uint)uStack_50;
  if (0x7e00 < uVar20 - 0x200) {
    return 1;
  }
  if ((uVar20 - 1 & uVar20) != 0) {
    return 1;
  }
  uStack_6c = (uint)param_2[1];
  uVar29 = *(uint *)(param_2 + 8);
  if (1 < uStack_6c - 1) {
    unaff_r10 = 1;
  }
  if (1 < uStack_6c - 1) {
    uStack_6c = unaff_r10;
  }
  bVar1 = *param_2;
  if (uVar29 - 1 < 0x8000) {
    if (uVar29 != (uint)(uStack_50 >> 5) * (uVar29 / (uStack_50 >> 5))) {
      uVar29 = 0x200;
    }
  }
  else {
    uVar29 = 0x200;
  }
  uVar32 = *(uint *)(param_2 + 0xc);
  if ((uVar32 < 0x1000001) && ((uVar32 - 1 & uVar32) == 0)) {
    uStack_64 = uVar32 / uVar20;
  }
  else {
    uVar32 = 0;
    uStack_64 = 0;
  }
  uVar22 = param_4 / uVar20;
  if (param_4 < uVar20) {
    return 0x11;
  }
  if (param_3 != (byte *)0x0) {
    uStack_48 = 0;
    uStack_44 = 0;
    iVar10 = FUN_0c0f1904(uVar33,1,&uStack_48);
    pbStack_58 = param_3;
    if (iVar10 != 0) {
      return 1;
    }
LAB_0c0f73ee:
    uVar11 = bVar1 & 8;
    uVar15 = bVar1 & 0xf;
    if ((bVar1 & 8) == 0) {
      if (uStack_44 == 0 && (0xfffffff < uStack_48) <= uStack_44) {
        if (uStack_44 == 0 && (0x3f < uStack_48) <= uStack_44) goto LAB_0c0f77c8;
        bVar36 = uStack_48 < 0x3f;
        uStack_48 = uStack_48 - 0x3f;
        puStack_5c = (uint *)0x3f;
        uStack_44 = uStack_44 - bVar36;
        uStack_60 = uVar11;
        goto LAB_0c0f77da;
      }
      uVar12 = 0x4000 / uStack_50;
      puStack_5c = (uint *)(0x100000 / uStack_50);
      bVar36 = uStack_48 != 0;
      uVar23 = uStack_48 - 1;
      uVar24 = uVar23 - uVar12;
      uStack_48 = uVar24 - (int)puStack_5c;
      uStack_44 = (((uStack_44 - 1) + (uint)bVar36) - (uint)(uVar23 < uVar12)) -
                  (uint)(uVar24 < puStack_5c);
      uVar15 = uVar15 | 0x80;
      uStack_60 = 0;
    }
    else {
      uStack_60 = 0;
      puStack_5c = (uint *)0x0;
LAB_0c0f77da:
      if (uStack_44 == 0 && (0x7f < uStack_48) <= uStack_44) goto LAB_0c0f77c8;
    }
    uStack_84 = uStack_48;
    uVar12 = uStack_60;
    bVar4 = (byte)((uint)puStack_5c >> 0x10);
    bVar3 = (byte)((uint)puStack_5c >> 8);
    if ((uVar15 & 4) == 0) {
      uVar23 = -uStack_44;
      if (uStack_44 == 0) {
LAB_0c0f769c:
        uVar20 = uStack_64;
        if (0x7f < uStack_64) {
          uVar20 = 0x80;
        }
        uVar32 = uVar15 & 2;
        if (uVar32 == 0) {
          if ((uVar15 & 1) == 0) {
            if (param_3 == (byte *)0x0) {
              FUN_0c0f1a14(pbStack_58);
            }
            return 0x13;
          }
        }
        else if ((uVar15 & 1) == 0) {
          iStack_a4 = FUN_0c0f19bc(uVar23);
          uStack_7c = (uint)uStack_50;
          iStack_a4 = iStack_a4 + uStack_84;
          iStack_90 = uStack_7c - 1;
          iStack_8c = uStack_4c - 1;
          uStack_94 = -uStack_4c;
          uStack_88 = uStack_44;
          uVar12 = uStack_48;
          uVar23 = uVar20;
          if (uStack_64 != 0) goto LAB_0c0f7ad6;
          goto LAB_0c0f787a;
        }
        iStack_a4 = FUN_0c0f19bc(uVar23);
        uStack_7c = (uint)uStack_50;
        iStack_a4 = iStack_a4 + uStack_84;
        iStack_90 = uStack_7c - 1;
        iStack_8c = uStack_4c - 1;
        uStack_94 = -uStack_4c;
        uStack_88 = uStack_44;
        uVar12 = uStack_48;
LAB_0c0f76e6:
        uVar24 = uVar20;
        if (uVar20 == 0) {
          uVar15 = uVar12 >> 0xc;
          if (uVar15 == 0) {
            uVar24 = 1;
          }
          else {
            if (3 < uVar15) {
              if (uVar15 < 0x10) {
                uVar24 = 4;
                uVar15 = uVar12 >> 2;
                goto LAB_0c0f781a;
              }
              if (uVar15 < 0x40) {
                uVar24 = 8;
              }
              else {
                if (uVar15 < 0x100) {
                  uVar24 = 0x10;
                  uVar15 = uVar12 >> 4;
                  goto LAB_0c0f781a;
                }
                if (uVar15 < 0x200) {
                  uVar24 = 0x20;
                  uVar15 = uVar12 >> 5;
                  goto LAB_0c0f781a;
                }
                uVar24 = 0x40;
              }
              uVar15 = uVar12 / uVar24;
              goto LAB_0c0f781a;
            }
            uVar24 = 2;
          }
        }
LAB_0c0f76ee:
        uVar15 = uVar12 / uVar24;
        if (uVar15 < 0xff6) {
          iVar10 = (uVar15 * 3 + 1 >> 1) + 3;
          uStack_64 = 1;
        }
        else {
LAB_0c0f781a:
          iVar10 = (uVar15 + 2) * 2;
          uStack_64 = 2;
        }
        uStack_9c = uVar29 << 5;
        uStack_70 = (uint)(iVar10 + iStack_90) / uStack_7c;
        uStack_78 = uStack_9c / uStack_7c;
        uStack_80 = (int)puStack_5c + 1;
        uVar15 = uStack_6c * uStack_70;
        uVar25 = uStack_78 + uStack_80 + uVar15;
        uStack_84 = uStack_60;
        uVar23 = (uVar25 + iStack_8c & uStack_94) - uVar25;
        uVar28 = uVar23 / uStack_6c;
        iVar10 = uStack_60 + CARRY4(uStack_78,uStack_80) +
                 (uint)CARRY4(uStack_78 + uStack_80,uVar15);
        if (uVar23 == uStack_6c * uVar28) {
          iVar16 = 1;
        }
        else {
          iVar16 = 2;
          uVar28 = (uVar23 - 1) / uStack_6c;
          uStack_80 = (int)puStack_5c + 2;
        }
        uStack_70 = uStack_70 + uVar28;
        do {
          uVar23 = ((iVar10 - uStack_60) - (uint)(uVar25 < puStack_5c)) +
                   (uint)CARRY4(uVar24 * 0x10,uVar25 - (int)puStack_5c);
          bVar36 = uVar24 * 0x10 + (uVar25 - (int)puStack_5c) <= uVar12;
          uVar15 = (uStack_88 - uVar23) - (uint)!bVar36;
          if (uStack_88 <= uVar23 && (uint)bVar36 <= uStack_88 - uVar23) break;
          uVar23 = ((uVar12 - (iVar16 + uStack_78)) - uStack_6c * uStack_70) / uVar24;
          if (uStack_64 == 3) {
            if (uVar23 < 0xfff6) {
              if ((uVar20 == 0) && (uVar24 != 1)) {
                uVar20 = uVar24 >> 1;
                uVar23 = uVar20;
                goto LAB_0c0f7ad6;
              }
              break;
            }
LAB_0c0f791c:
            func_0x0c4c8980(pbStack_58,0,uStack_7c);
            pbStack_58[0x10] = (byte)uStack_6c;
            uVar6 = uRam2cb25884;
            uVar5 = uRam2cb25880;
            if (uStack_64 == 3) {
              uVar29 = 0;
            }
            *(uint *)(pbStack_58 + 0xb) =
                 uStack_50 & 0xff | (uint)(uStack_50 >> 8) << 8 | (uVar24 & 0xff) << 0x10 |
                 iVar16 << 0x18;
            uVar7 = uRam2cb25888;
            *(undefined4 *)(pbStack_58 + 4) = uVar6;
            *(undefined2 *)(pbStack_58 + 8) = uVar7;
            bVar2 = bRam2cb2588a;
            *(undefined4 *)pbStack_58 = uVar5;
            pbStack_58[10] = bVar2;
            pbStack_58[0x11] = (byte)uVar29;
            pbStack_58[0xf] = (byte)((uint)iVar16 >> 8);
            pbStack_58[0x12] = (byte)(uVar29 >> 8);
            if (uStack_44 == 0 && (0xffff < uStack_48) <= uStack_44) {
              pbStack_58[0x13] = (byte)uStack_48;
              pbStack_58[0x14] = (byte)(uStack_48 >> 8);
            }
            else {
              *(uint *)(pbStack_58 + 0x20) = uStack_48;
            }
            pbStack_58[0x15] = 0xf8;
            pbStack_58[0x1f] = 0;
            pbStack_58[0x18] = 0x3f;
            pbStack_58[0x19] = 0;
            pbStack_58[0x1a] = 0xff;
            pbStack_58[0x1b] = 0;
            pbStack_58[0x1d] = bVar3;
            pbStack_58[0x1e] = bVar4;
            pbStack_58[0x1c] = (byte)puStack_5c;
            bVar2 = (byte)((uint)iStack_a4 >> 0x18);
            bVar3 = (byte)((uint)iStack_a4 >> 8);
            bVar4 = (byte)((uint)iStack_a4 >> 0x10);
            if (uStack_64 == 3) {
              pbStack_58[0x46] = bVar2;
              pbStack_58[0x45] = bVar4;
              *(uint *)(pbStack_58 + 0x24) = uStack_70;
              pbStack_58[0x40] = 0x80;
              pbStack_58[0x42] = 0x29;
              pbStack_58[0x43] = (byte)iStack_a4;
              pbStack_58[0x44] = bVar3;
              pbStack_58[0x30] = 1;
              pbStack_58[0x31] = 0;
              pbStack_58[0x32] = 6;
              pbStack_58[0x33] = 0;
              pbStack_58[0x1fe] = 0x55;
              uVar8 = uRam2cb25894;
              uVar6 = uRam2cb25890;
              uVar5 = uRam2cb2588c;
              pbStack_58[0x1ff] = 0xaa;
              *(undefined4 *)(pbStack_58 + 0x53) = uRam2cb25898;
              uVar7 = uRam2cb2589c;
              *(undefined4 *)(pbStack_58 + 0x47) = uVar5;
              *(undefined2 *)(pbStack_58 + 0x57) = uVar7;
              bVar3 = bRam2cb2589e;
              *(undefined4 *)(pbStack_58 + 0x4b) = uVar6;
              *(undefined4 *)(pbStack_58 + 0x4f) = uVar8;
              pbStack_58[0x59] = bVar3;
              pbStack_58[0x2c] = 2;
              pbStack_58[0x2d] = 0;
              pbStack_58[0x2e] = 0;
              pbStack_58[0x2f] = 0;
              iVar10 = FUN_0c0f1894(uVar33,pbStack_58,puStack_5c,uStack_60,1);
              if (iVar10 != 0) goto joined_r0x0c0f8472;
              FUN_0c0f1894(uVar33,pbStack_58,(int)puStack_5c + 6,uStack_60,1);
              func_0x0c4c8980(pbStack_58,0,uStack_50);
              pbStack_58[0x1ec] = 2;
              pbStack_58[0x1ed] = 0;
              pbStack_58[0x1ee] = 0;
              pbStack_58[0x1ef] = 0;
              pbStack_58[0x1fe] = 0x55;
              pbStack_58[0x1ff] = 0xaa;
              *(uint *)(pbStack_58 + 0x1e8) = uVar23 - 1;
              pbStack_58[0] = 0x52;
              pbStack_58[1] = 0x52;
              pbStack_58[2] = 0x61;
              pbStack_58[3] = 0x41;
              pbStack_58[0x1e4] = 0x72;
              pbStack_58[0x1e5] = 0x72;
              pbStack_58[0x1e6] = 0x41;
              pbStack_58[0x1e7] = 0x61;
              FUN_0c0f1894(uVar33,pbStack_58,(int)puStack_5c + 7,uStack_60,1);
              FUN_0c0f1894(uVar33,pbStack_58,(int)puStack_5c + 1,uStack_60,1);
              func_0x0c4c8980(pbStack_58,0,uVar22 * uStack_50);
            }
            else {
              pbStack_58[0x2a] = bVar2;
              pbStack_58[0x24] = 0x80;
              pbStack_58[0x26] = 0x29;
              pbStack_58[0x1fe] = 0x55;
              pbStack_58[0x1ff] = 0xaa;
              pbStack_58[0x16] = (byte)uStack_70;
              pbStack_58[0x27] = (byte)iStack_a4;
              pbStack_58[0x28] = bVar3;
              pbStack_58[0x29] = bVar4;
              pbStack_58[0x17] = (byte)(uStack_70 >> 8);
              uVar8 = uRam2cb258ac;
              uVar6 = uRam2cb258a8;
              uVar5 = uRam2cb258a0;
              *(undefined4 *)(pbStack_58 + 0x2f) = uRam2cb258a4;
              uVar7 = uRam2cb258b0;
              *(undefined4 *)(pbStack_58 + 0x2b) = uVar5;
              *(undefined2 *)(pbStack_58 + 0x3b) = uVar7;
              bVar3 = bRam2cb258b2;
              *(undefined4 *)(pbStack_58 + 0x33) = uVar6;
              *(undefined4 *)(pbStack_58 + 0x37) = uVar8;
              pbStack_58[0x3d] = bVar3;
              iVar10 = FUN_0c0f1894(uVar33,pbStack_58,puStack_5c,uStack_60,1);
              if (iVar10 != 0) goto joined_r0x0c0f8472;
              func_0x0c4c8980(pbStack_58,0,uVar22 * uStack_50);
            }
            uVar20 = 0;
            bVar3 = 0;
            if (uStack_64 != 1) {
              bVar3 = 0xff;
            }
            goto LAB_0c0f7a64;
          }
          if (uStack_64 != 2) {
            if (uVar23 < 0xff6) {
              uStack_64 = 1;
              goto LAB_0c0f791c;
            }
            break;
          }
          if (uVar23 < 0xfff6) {
            if (0xff5 < uVar23) goto LAB_0c0f791c;
            if ((uVar20 != 0) || (uVar20 = uVar24 * 2, 0x80 < uVar24 * 2)) break;
            goto LAB_0c0f76e6;
          }
          if (uVar20 == 0) {
            uVar24 = uVar24 * 2;
            uVar20 = uVar24;
            if (uVar24 < 0x41) goto LAB_0c0f76e6;
            if (uVar32 == 0) goto code_r0x0c0f783c;
LAB_0c0f787a:
            uVar20 = uVar12 >> 0x11;
            if (uVar20 == 0) {
              uVar20 = 1;
              uVar23 = 0;
              goto LAB_0c0f7ad6;
            }
            if (uVar20 == 1) {
              uVar20 = 2;
              uVar23 = 0;
              goto LAB_0c0f7ad6;
            }
            if (uVar20 < 4) {
              uVar20 = 4;
              uVar23 = 0;
              goto LAB_0c0f7ad6;
            }
            if (uVar20 < 8) {
              uVar20 = 8;
              uVar23 = 0;
              goto LAB_0c0f7ad6;
            }
            if (uVar20 < 0x10) {
              uVar20 = 0x10;
              uVar23 = 0;
              goto LAB_0c0f7ad6;
            }
            if (uVar20 < 0x20) {
              uVar20 = 0x20;
              uVar23 = 0;
              goto LAB_0c0f7ad6;
            }
            uVar23 = 0;
            uStack_70 = (iStack_90 + ((uVar12 >> 6) + 2) * 4) / uStack_7c;
            uVar20 = 0x40;
          }
          else {
            uVar23 = uVar20;
            if (uVar32 == 0) break;
LAB_0c0f7ad6:
            uVar15 = 0xffeffff;
            uStack_70 = (iStack_90 + (uVar12 / uVar20 + 2) * 4) / uStack_7c;
            if (0xffeffff < uVar12 / uVar20 - 0xfff6) break;
          }
          uVar24 = (int)puStack_5c + 0x20;
          uVar25 = uStack_70 * uStack_6c + uVar24;
          uStack_64 = 3;
          uVar15 = (iStack_8c + uVar25 & uStack_94) - uVar25;
          uStack_78 = 0;
          iVar16 = uVar15 + 0x20;
          iVar10 = uStack_60 + CARRY4(uStack_70 * uStack_6c,uVar24);
          uStack_80 = uVar15 + uVar24;
          uStack_84 = uStack_60 + CARRY4(uVar15,uVar24);
          uVar24 = uVar20;
          uVar20 = uVar23;
        } while( true );
      }
LAB_0c0f77c8:
      if (param_3 == (byte *)0x0) {
        FUN_0c0f1a14(pbStack_58,uVar15);
      }
      return 0xe;
    }
    uVar23 = uVar15 & 7;
    uVar24 = uStack_44;
    if ((uVar23 == 4) ||
       (uVar24 = uStack_44 - (0x3ffffff >= uStack_48),
       uStack_44 != 0 || uStack_44 < (0x3ffffff < uStack_48))) {
      uVar37 = FUN_0c0f19bc(uVar23,uVar15,uVar24);
      uVar15 = (uint)((ulonglong)uVar37 >> 0x20);
      uStack_84 = uStack_84 + (int)uVar37;
      if (uStack_44 == 0 && (0xfff < uStack_48) <= uStack_44) goto LAB_0c0f77c8;
      if (uVar32 < uVar20) {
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
      if (uStack_64 < 0x81) goto LAB_0c0f769c;
      iVar10 = FUN_0c0f19bc();
      uVar15 = uStack_44 - (0xfff >= uStack_48);
      if (uStack_44 == 0 && (0xfff < uStack_48) <= uStack_44) goto LAB_0c0f77c8;
      uStack_84 = iVar10 + uStack_84;
    }
    uVar29 = uStack_44;
    uVar20 = uStack_48;
    uStack_78 = uStack_60;
    uStack_88 = (int)puStack_5c + 0x20;
    iVar10 = FUN_0c67e7f8(uStack_48,uStack_44,uStack_64,0);
    uVar28 = (uint)uStack_50;
    uVar32 = (uVar28 + iVar10 * 4 + 7) / uVar28;
    uVar15 = uStack_4c / uVar28;
    lVar38 = (ulonglong)(uStack_6c * uVar32 + uStack_88) * (ulonglong)uVar15;
    iVar10 = (int)lVar38;
    uVar23 = iVar10 - 1U & -uVar15;
    uVar24 = -(uint)(uVar15 != 0) &
             uVar15 * (uStack_60 + CARRY4(uStack_6c * uVar32,uStack_88)) +
             (int)((ulonglong)lVar38 >> 0x20) + -1 + (uint)(iVar10 != 0);
    uVar15 = uVar20 >> 1 | uVar29 << 0x1f;
    uVar25 = (uVar24 - uStack_60) - (uint)(uVar23 < puStack_5c);
    uVar29 = uVar29 >> 1;
    if (((uVar29 < uVar25 || uVar25 - uVar29 < (uint)(uVar15 <= uVar23 - (int)puStack_5c)) ||
        (uVar20 = (((int)puStack_5c + uVar20) - uVar23) / uStack_64, uVar20 < 0x10)) ||
       (0x7ffffffd < uVar20)) goto LAB_0c0f77c8;
    uVar25 = uVar20 + 7;
    cVar35 = '\0';
    uVar28 = ((uStack_64 * uVar28 - 1) + (uVar25 >> 3)) / (uStack_64 * uVar28);
    uVar29 = 0;
    uVar30 = 0;
    iVar10 = 0;
    uStack_70 = uStack_64 * uVar28 + uVar23;
    iStack_74 = uVar24 + CARRY4(uStack_64 * uVar28,uVar23);
    uStack_6c = 0;
    uVar15 = 0;
    auStack_38[0] = uVar28;
LAB_0c0f755c:
    if (cVar35 == '\0') {
      uVar9 = FUN_0c0f8ba0(uVar15);
      uVar26 = (uint)uVar9;
      uVar31 = uVar15 + 1 & 0xffff;
      if (uVar15 == uVar26) {
        if (uVar15 == 0xffff) {
          uVar29 = 1;
        }
        else {
          uVar29 = 1;
          do {
            uVar31 = uVar15 + uVar29 & 0xffff;
            uVar26 = FUN_0c0f8ba0(uVar31);
            if (uVar31 != uVar26) break;
            uVar29 = uVar29 + 1;
          } while (uVar29 != (0xfffe - uVar15 & 0xffff) + 2);
          if (0x7f < uVar29) {
            cVar35 = '\x02';
            uVar26 = 0xffff;
            uVar31 = uVar15;
            goto LAB_0c0f7578;
          }
        }
LAB_0c0f756a:
        uVar29 = uVar29 - 1;
        cVar35 = uVar29 != 0;
        uVar26 = uVar15;
        uVar31 = uVar15 + 1 & 0xffff;
      }
    }
    else {
      if (cVar35 == '\x01') goto LAB_0c0f756a;
      uVar26 = uVar29 & 0xffff;
      cVar35 = '\0';
      uVar31 = uVar15 + uVar26 & 0xffff;
    }
LAB_0c0f7578:
    iVar16 = iVar10 + 1;
    uStack_6c = uStack_6c + 2;
    uVar15 = (uVar26 & 0xff) + (uVar30 >> 1 | uVar30 << 0x1f);
    pbStack_58[iVar10] = (byte)uVar26;
    uVar30 = ((uVar26 << 8) >> 0x10) + (uVar15 >> 1 | uVar15 * -0x80000000);
    pbStack_58[iVar16] = (byte)(uVar26 >> 8);
    if (uVar31 != 0) {
      uVar26 = (uint)uStack_50;
      iVar10 = iVar10 + 2;
      uVar15 = uVar31;
      if (iVar10 == uVar26 * uVar22) {
        uVar26 = (iVar16 + uVar26) / uVar26;
        iVar10 = FUN_0c0f1894(uVar33,pbStack_58,uStack_70,iStack_74,uVar26);
        if (iVar10 != 0) goto joined_r0x0c0f8472;
        bVar36 = CARRY4(uVar26,uStack_70);
        uStack_70 = uVar26 + uStack_70;
        iStack_74 = iStack_74 + (uint)bVar36;
        iVar10 = 0;
      }
      goto LAB_0c0f755c;
    }
    iVar10 = FUN_0c0f1894(uVar33,pbStack_58,uStack_70,iStack_74,
                          (iVar16 + (uint)uStack_50) / (uint)uStack_50);
    if (iVar10 == 0) {
      uVar15 = (uint)uStack_50;
      uVar26 = ((uVar15 - 1) + (uVar25 >> 3)) / uVar15;
      auStack_38[1] = ((uStack_64 * uVar15 - 1) + uStack_6c) / (uStack_64 * uVar15);
      auStack_38[2] = 1;
      iVar16 = uVar28 + auStack_38[1];
      iVar10 = iVar16 + 1;
      uVar29 = uVar24;
      uStack_70 = uVar23;
      do {
        func_0x0c4c8980(pbStack_58,0,uVar22 * uVar15);
        for (iVar27 = iVar10; iVar27 != 0; iVar27 = iVar27 + -1) {
          uVar15 = iVar10 - iVar27;
          if (uVar22 * uStack_50 < uVar15 >> 3 || uVar22 * uStack_50 - (uVar15 >> 3) == 0)
          goto LAB_0c0f7c1a;
          pbStack_58[uVar15 >> 3] = (byte)(1 << (uVar15 & 7)) | pbStack_58[uVar15 >> 3];
        }
        iVar27 = 0;
LAB_0c0f7c1a:
        uVar31 = uVar26;
        if (uVar22 <= uVar26) {
          uVar31 = uVar22;
        }
        iVar10 = FUN_0c0f1894(uVar33,pbStack_58,uStack_70,uVar29,uVar31);
        if (iVar10 != 0) goto joined_r0x0c0f8472;
        uVar15 = (uint)uStack_50;
        bVar36 = CARRY4(uVar31,uStack_70);
        uStack_70 = uVar31 + uStack_70;
        uVar29 = uVar29 + bVar36;
        uVar26 = uVar26 - uVar31;
        iVar10 = iVar27;
      } while (uVar26 != 0);
      uVar26 = 0;
      uVar29 = 0;
      iVar10 = 0;
      uVar31 = uVar32;
      do {
        func_0x0c4c8980(pbStack_58,0,uVar22 * uVar15);
        if (iVar10 == 0) {
          pbStack_58[0] = 0xf8;
          pbStack_58[1] = 0xff;
          pbStack_58[2] = 0xff;
          pbStack_58[3] = 0xff;
          iVar10 = 2;
          pbStack_58[4] = 0xff;
          pbStack_58[5] = 0xff;
          pbStack_58[6] = 0xff;
          pbStack_58[7] = 0xff;
          uVar15 = 8;
        }
        else {
          uVar15 = 0;
        }
        if (uVar29 != 0) goto joined_r0x0c0f7c92;
        while (uVar26 < 3) {
          uVar29 = auStack_38[uVar26];
          uVar26 = uVar26 + 1;
          if (uVar29 == 0) goto LAB_0c0f7ca8;
joined_r0x0c0f7c92:
          while( true ) {
            if (uVar22 * uStack_50 <= uVar15) goto LAB_0c0f7ca8;
            iVar10 = iVar10 + 1;
            if (uVar29 == 1) break;
            *(int *)(pbStack_58 + uVar15) = iVar10;
            uVar29 = uVar29 - 1;
            uVar15 = uVar15 + 4;
          }
          pbVar18 = pbStack_58 + uVar15;
          pbVar18[0] = 0xff;
          pbVar18[1] = 0xff;
          pbVar18[2] = 0xff;
          pbVar18[3] = 0xff;
          uVar15 = uVar15 + 4;
        }
        uVar29 = 0;
LAB_0c0f7ca8:
        uVar15 = uVar22;
        if (uVar31 <= uVar22) {
          uVar15 = uVar31;
        }
        iVar27 = FUN_0c0f1894(uVar33,pbStack_58,uStack_88,uStack_78,uVar15);
        if (iVar27 != 0) break;
        bVar36 = CARRY4(uVar15,uStack_88);
        uStack_88 = uVar15 + uStack_88;
        uStack_78 = uStack_78 + bVar36;
        uVar31 = uVar31 - uVar15;
        if (uVar31 == 0) goto LAB_0c0f7f68;
        uVar15 = (uint)uStack_50;
      } while( true );
    }
    goto joined_r0x0c0f8472;
  }
  pbStack_58 = (byte *)FUN_0c0f1a08(uVar20 * uVar22);
  if (pbStack_58 == (byte *)0x0) {
    return 0x11;
  }
  uStack_48 = 0;
  uStack_44 = 0;
  iVar10 = FUN_0c0f1904(uVar33,1,&uStack_48);
  if (iVar10 == 0) goto LAB_0c0f73ee;
  goto LAB_0c0f767e;
LAB_0c0f7a64:
  do {
    uVar29 = uStack_70;
    if (uStack_64 == 3) {
      pbStack_58[0] = 0xf8;
      pbStack_58[1] = 0xff;
      pbStack_58[2] = 0xff;
      pbStack_58[3] = 0xff;
      pbStack_58[4] = 0xff;
      pbStack_58[5] = 0xff;
      pbStack_58[6] = 0xff;
      pbStack_58[7] = 0xff;
      pbStack_58[8] = 0xff;
      pbStack_58[9] = 0xff;
      pbStack_58[10] = 0xff;
      pbStack_58[0xb] = 0xf;
    }
    else {
      pbStack_58[0] = 0xf8;
      pbStack_58[1] = 0xff;
      pbStack_58[2] = 0xff;
      pbStack_58[3] = bVar3;
    }
    do {
      uVar32 = uVar22;
      if (uVar29 <= uVar22) {
        uVar32 = uVar29;
      }
      iVar10 = FUN_0c0f1894(uVar33,pbStack_58,uStack_80,uStack_84,uVar32);
      if (iVar10 != 0) goto joined_r0x0c0f8472;
      func_0x0c4c8980(pbStack_58,0,uStack_50);
      bVar36 = CARRY4(uVar32,uStack_80);
      uStack_80 = uVar32 + uStack_80;
      uStack_84 = uStack_84 + bVar36;
      uVar29 = uVar29 - uVar32;
    } while (uVar29 != 0);
    uVar20 = uVar20 + 1;
  } while (uVar20 != uStack_6c);
  if (uStack_64 == 3) {
    uStack_78 = uVar24;
  }
  do {
    uVar20 = uVar22;
    if (uStack_78 <= uVar22) {
      uVar20 = uStack_78;
    }
    iVar10 = FUN_0c0f1894(uVar33,pbStack_58,uStack_80,uStack_84,uVar20);
    if (iVar10 != 0) goto joined_r0x0c0f8472;
    bVar36 = CARRY4(uVar20,uStack_80);
    uStack_80 = uVar20 + uStack_80;
    uStack_84 = uStack_84 + bVar36;
    uStack_78 = uStack_78 - uVar20;
  } while (uStack_78 != 0);
  if (uStack_64 == 3) {
    iVar10 = 0xc;
  }
  else if (uStack_44 == 0 && (0xffff < uStack_48) <= uStack_44) {
    if (uStack_64 == 2) {
      iVar10 = 4;
    }
    else {
      iVar10 = 1;
    }
  }
  else {
    iVar10 = 6;
  }
  goto LAB_0c0f826c;
code_r0x0c0f783c:
  if (0x80 < uVar24) goto LAB_0c0f77c8;
  goto LAB_0c0f76ee;
LAB_0c0f8622:
  func_0x0c4c8980(pbStack_58,0,uStack_4e);
  pbStack_58[0x18] = 1;
  pbStack_58[0x19] = 0;
  pbStack_58[0x1a] = 0;
  pbStack_58[0x1b] = 0;
  *(uint *)(pbStack_58 + 0x58) = ~uStack_70;
  pbStack_58[0x28] = (byte)uVar23;
  pbStack_58[0x29] = (byte)(uVar23 >> 8);
  pbStack_58[0x50] = 0x80;
  pbStack_58[0x51] = 0;
  pbStack_58[0x52] = 0;
  pbStack_58[0x53] = 0;
  pbStack_58[0x54] = 0x80;
  pbStack_58[0x55] = 0;
  pbStack_58[0x56] = 0;
  pbStack_58[0x57] = 0;
  pbStack_58[0x48] = 2;
  uVar8 = uRam2ccbef00;
  uVar6 = uRam2ccbeefc;
  uVar5 = uRam2ccbeef8;
  pbStack_58[0x49] = 0;
  pbStack_58[0x4a] = 0;
  pbStack_58[0x4b] = 0;
  *(undefined4 *)pbStack_58 = uRam2ccbeef4;
  *(undefined4 *)(pbStack_58 + 4) = uVar5;
  *(undefined4 *)(pbStack_58 + 0xc) = uVar8;
  *(undefined4 *)(pbStack_58 + 8) = uVar6;
  *(uint *)(pbStack_58 + 0x20) = uStack_40 - 1;
  pbStack_58[0x1c] = 0;
  pbStack_58[0x1d] = 0;
  pbStack_58[0x1e] = 0;
  pbStack_58[0x1f] = 0;
  uVar32 = (uStack_3c - 1) + (uint)(uStack_40 != 0);
  pbStack_58[0x2a] = 0;
  pbStack_58[0x2b] = 0;
  pbStack_58[0x2c] = 0;
  pbStack_58[0x2d] = 0;
  pbStack_58[0x2e] = 0;
  pbStack_58[0x2f] = 0;
  *(uint *)(pbStack_58 + 0x30) = uVar25 - 2;
  uVar29 = iVar10 + -1 + (uint)(1 < uVar25);
  if (uVar20 == 0) {
    uVar20 = 1;
  }
  *(uint *)(pbStack_58 + 0x24) =
       uVar32 & 0xff | (uVar32 >> 8 & 0xff) << 8 | (uVar32 >> 0x10 & 0xff) << 0x10 |
       uVar32 & 0xff000000;
  *(uint *)(pbStack_58 + 0x34) =
       uVar29 & 0xff | (uVar29 >> 8 & 0xff) << 8 | (uVar29 >> 0x10 & 0xff) << 0x10 |
       uVar29 & 0xff000000;
  pbVar18 = pbStack_58 + 0x38;
  do {
    iVar10 = 8;
    do {
      iVar10 = iVar10 + -1;
      uVar29 = uVar20 >> 1;
      uVar20 = (int)(uVar20 << 0x1f) >> 0x1f & 0xa3000000U ^ uVar29;
    } while (iVar10 != 0);
    pbVar19 = pbVar18 + 1;
    *pbVar18 = (byte)uVar29;
    pbVar18 = pbVar19;
  } while (pbVar19 != pbStack_58 + 0x48);
  uVar20 = 0xffffffff;
  pbVar19 = pbStack_58 + -1;
  pbVar18 = pbVar19;
  do {
    pbVar18 = pbVar18 + 1;
    uVar29 = (uint)*pbVar18;
    uVar32 = (uVar29 << 0x1e) >> 0x1f ^ uVar20 >> 1;
    uVar20 = (uVar29 << 0x1d) >> 0x1f ^
             ((int)((uVar29 & 1 ^ uVar20) << 0x1f) >> 0x1f & 0xedb88320U ^ uVar32) >> 1;
    uVar32 = (uVar29 << 0x1c) >> 0x1f ^ ((int)(uVar32 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar20) >> 1;
    uVar20 = (uVar29 << 0x1b) >> 0x1f ^ (uVar32 ^ (int)(uVar20 << 0x1f) >> 0x1f & 0xedb88320U) >> 1;
    uVar32 = (uVar29 << 0x1a) >> 0x1f ^ ((int)(uVar32 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar20) >> 1;
    uVar29 = (uVar29 << 0x19) >> 0x1f ^ ((int)(uVar20 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar32) >> 1;
    uVar20 = ((int)(uVar32 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar29) >> 1 ^ (uint)(*pbVar18 >> 7);
    uVar20 = (int)(uVar20 << 0x1f) >> 0x1f & 0xedb88320U ^
             ((int)(uVar29 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar20) >> 1;
  } while (pbVar18 != pbStack_58 + 0x5b);
  *(uint *)(pbStack_58 + 0x10) = ~uVar20;
  iVar10 = FUN_0c0f1894(uVar33,pbStack_58,1,0,1);
  if (iVar10 == 0) {
    pbStack_58[0x24] = 0;
    pbStack_58[0x25] = 0;
    pbStack_58[0x26] = 0;
    pbStack_58[0x27] = 0;
    pbStack_58[0x10] = 0;
    pbStack_58[0x11] = 0;
    pbStack_58[0x12] = 0;
    pbStack_58[0x13] = 0;
    uVar20 = 0xffffffff;
    pbStack_58[0x20] = 1;
    pbStack_58[0x21] = 0;
    pbStack_58[0x22] = 0;
    pbStack_58[0x23] = 0;
    *(uint *)(pbStack_58 + 0x48) = uVar24;
    *(uint *)(pbStack_58 + 0x18) = uStack_40 - 1;
    uVar29 = (uStack_3c - 1) + (uint)(uStack_40 != 0);
    *(uint *)(pbStack_58 + 0x4c) =
         uVar12 & 0xff | (uVar12 >> 8 & 0xff) << 8 | (uVar12 >> 0x10 & 0xff) << 0x10 |
         uVar12 & 0xff000000;
    *(uint *)(pbStack_58 + 0x1c) =
         uVar29 & 0xff | (uVar29 >> 8 & 0xff) << 8 | (uVar29 >> 0x10 & 0xff) << 0x10 |
         uVar29 & 0xff000000;
    do {
      iVar10 = 8;
      uVar32 = 1;
      pbVar19 = pbVar19 + 1;
      do {
        if ((*pbVar19 & uVar32) != 0) {
          uVar20 = uVar20 ^ 1;
        }
        iVar10 = iVar10 + -1;
        uVar32 = (uVar32 & 0x7f) << 1;
        uVar20 = (int)(uVar20 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar20 >> 1;
      } while (iVar10 != 0);
    } while (pbVar19 != pbStack_58 + 0x5b);
    *(uint *)(pbStack_58 + 0x10) = ~uVar20;
    iVar10 = FUN_0c0f1894(uVar33,pbStack_58,uStack_40 - 1,uVar29,1);
    if (iVar10 != 0) goto joined_r0x0c0f8472;
    func_0x0c4c8980(pbStack_58,0,uStack_4e);
    pbStack_58[0x1fe] = 0x55;
    uVar8 = uRam2ccbef10;
    uVar6 = uRam2ccbef0c;
    uVar5 = uRam2ccbef08;
    pbStack_58[0x1ff] = 0xaa;
    *(undefined4 *)(pbStack_58 + 0x1be) = uRam2ccbef04;
    *(undefined4 *)(pbStack_58 + 0x1c2) = uVar5;
    *(undefined4 *)(pbStack_58 + 0x1c6) = uVar6;
    *(undefined4 *)(pbStack_58 + 0x1ca) = uVar8;
    iVar10 = FUN_0c0f1894(uVar33,pbStack_58,0,0,1);
    if (iVar10 != 0) goto joined_r0x0c0f8472;
    goto LAB_0c0f83ea;
  }
  goto joined_r0x0c0f8472;
LAB_0c0f7f68:
  func_0x0c4c8980(pbStack_58,0,uVar22 * uStack_50);
  *(uint *)(pbStack_58 + 0x44) = uVar30;
  *(uint *)(pbStack_58 + 0x58) = uStack_6c;
  *(uint *)(pbStack_58 + 0x54) = uVar28 + 2;
  *pbStack_58 = 0x83;
  pbStack_58[0x20] = 0x81;
  pbStack_58[0x34] = 2;
  pbStack_58[0x35] = 0;
  pbStack_58[0x36] = 0;
  pbStack_58[0x37] = 0;
  pbStack_58[0x40] = 0x82;
  uVar15 = uStack_64 * iVar16 + uVar23;
  iVar10 = uVar24 + CARRY4(uStack_64 * iVar16,uVar23);
  *(uint *)(pbStack_58 + 0x38) =
       uVar25 >> 3 & 0xff | (uVar25 >> 0xb & 0xff) << 8 | (uVar25 >> 0x13 & 0xff) << 0x10 |
       (uVar25 >> 0x1b) << 0x18;
  uVar29 = uStack_64;
  do {
    uVar24 = uVar22;
    if (uVar29 <= uVar22) {
      uVar24 = uVar29;
    }
    iVar27 = FUN_0c0f1894(uVar33,pbStack_58,uVar15,iVar10,uVar24);
    if (iVar27 != 0) goto joined_r0x0c0f8472;
    func_0x0c4c8980(pbStack_58,0,uStack_50);
    bVar36 = CARRY4(uVar24,uVar15);
    uVar15 = uVar24 + uVar15;
    iVar10 = iVar10 + (uint)bVar36;
    uVar29 = uVar29 - uVar24;
  } while (uVar29 != 0);
  uVar29 = uStack_64 >> 1;
  uStack_64 = 2;
  uStack_60 = (uint)puStack_5c;
  while( true ) {
    func_0x0c4c8980(pbStack_58,0,uStack_50);
    pbStack_58[0x50] = 0x20;
    pbStack_58[0x51] = 0;
    pbStack_58[0x52] = 0;
    pbStack_58[0x53] = 0;
    pbStack_58[0x40] = (byte)puStack_5c;
    pbStack_58[0x43] = 0;
    pbStack_58[0x44] = 0;
    pbStack_58[0x45] = 0;
    pbStack_58[0x46] = 0;
    pbStack_58[0x41] = bVar3;
    pbStack_58[0x47] = 0;
    pbStack_58[0x42] = bVar4;
    pbStack_58[0x6c] = 0;
    *(uint *)(pbStack_58 + 0x54) = uVar32;
    *(uint *)(pbStack_58 + 0x58) = uVar23 - (int)puStack_5c;
    *(uint *)(pbStack_58 + 0x5c) = uVar20;
    *(int *)(pbStack_58 + 0x60) = iVar16 + 2;
    *(uint *)(pbStack_58 + 100) = uStack_84;
    pbStack_58[0x68] = 0;
    uVar5 = uRam2cb25854;
    pbStack_58[0x69] = 1;
    *(undefined4 *)(pbStack_58 + 4) = uRam2cb25858;
    bVar2 = bRam2cb2585e;
    *(undefined2 *)(pbStack_58 + 8) = uRam2cb2585c;
    *(undefined4 *)pbStack_58 = uVar5;
    pbStack_58[10] = bVar2;
    *(uint *)(pbStack_58 + 0x4c) =
         uStack_44 & 0xff | (uStack_44 >> 8 & 0xff) << 8 | (uStack_44 >> 0x10 & 0xff) << 0x10 |
         uStack_44 & 0xff000000;
    *(uint *)(pbStack_58 + 0x48) = uStack_48;
    if (uStack_50 >> 1 != 0) {
      pbStack_58[0x6c] = 0x20 - (char)LZCOUNT((uint)(uStack_50 >> 1));
    }
    uVar22 = uVar29;
    if (uVar29 != 0) {
      uVar22 = 0x20 - LZCOUNT(uVar29);
    }
    pbStack_58[0x6d] = (byte)uVar22;
    pbStack_58[0x78] = 0xeb;
    pbStack_58[0x79] = 0xfe;
    pbStack_58[0x6e] = 1;
    pbStack_58[0x6f] = 0x80;
    pbStack_58[0x1fe] = 0x55;
    pbStack_58[0x1ff] = 0xaa;
    if (uStack_50 == 0) {
      uVar22 = 0;
    }
    else {
      uVar22 = 0;
      uVar15 = 0;
      do {
        if ((1 < uVar15 - 0x6a) && (uVar15 != 0x70)) {
          uVar22 = (uint)pbStack_58[uVar15] + (uVar22 >> 1 | uVar22 << 0x1f);
        }
        uVar15 = uVar15 + 1;
      } while (uStack_50 != uVar15);
    }
    iVar10 = FUN_0c0f1894(uVar33,pbStack_58,uStack_60,uVar12,1);
    if (iVar10 != 0) goto joined_r0x0c0f8472;
    func_0x0c4c8980(pbStack_58,0,uStack_50);
    (pbStack_58 + (uStack_50 - 2))[0] = 0x55;
    (pbStack_58 + (uStack_50 - 2))[1] = 0xaa;
    iVar10 = uVar12 + (0xfffffffe < uStack_60);
    uVar15 = uStack_60 + 1;
    do {
      uVar24 = uVar15;
      iVar27 = iVar10;
      if (uStack_50 != 0) {
        pbVar18 = pbStack_58;
        do {
          pbVar19 = pbVar18 + 1;
          uVar22 = (uint)*pbVar18 + (uVar22 >> 1 | uVar22 << 0x1f);
          pbVar18 = pbVar19;
        } while (pbStack_58 + uStack_50 != pbVar19);
      }
      uVar15 = uVar24 + 1;
      iVar10 = iVar27 + (uint)(0xfffffffe < uVar24);
      iVar13 = FUN_0c0f1894(uVar33,pbStack_58,uVar24,iVar27,1);
      if (iVar13 != 0) goto joined_r0x0c0f8472;
    } while (uVar12 + (0xfffffff6 < uStack_60) != iVar10 || uStack_60 + 9 != uVar15);
    func_0x0c4c8980(pbStack_58,0,uStack_50);
    do {
      iVar13 = iVar10;
      uVar12 = uVar15;
      if (uStack_50 != 0) {
        pbVar18 = pbStack_58;
        do {
          pbVar19 = pbVar18 + 1;
          uVar22 = (uint)*pbVar18 + (uVar22 >> 1 | uVar22 << 0x1f);
          pbVar18 = pbVar19;
        } while (pbVar19 != pbStack_58 + uStack_50);
      }
      uVar15 = uVar12 + 1;
      iVar10 = iVar13 + (uint)(0xfffffffe < uVar12);
      iVar14 = FUN_0c0f1894(uVar33,pbStack_58,uVar12,iVar13,1);
      if (iVar14 != 0) goto joined_r0x0c0f8472;
    } while (iVar10 != iVar27 + (uint)(0xfffffffc < uVar24) || uVar15 != uVar24 + 3);
    uVar24 = 0;
    if (uStack_50 != 0) {
      do {
        *(uint *)(pbStack_58 + uVar24) = uVar22;
        uVar24 = uVar24 + 4;
      } while (uVar24 < uStack_50);
    }
    uStack_60 = uVar12 + 2;
    uVar12 = iVar13 + (uint)(0xfffffffd < uVar12);
    iVar10 = FUN_0c0f1894(uVar33,pbStack_58,uVar15,iVar10,1);
    if (iVar10 != 0) goto joined_r0x0c0f8472;
    if (uStack_64 == 1) break;
    uStack_64 = 1;
  }
  iVar10 = 7;
LAB_0c0f826c:
  if ((bVar1 & 8) == 0) {
    auStack_38[0] = uStack_48;
    auStack_38[1] = uStack_44;
    auStack_38[2] = 0;
    auStack_38[3] = 0;
    iVar16 = FUN_0c0f1904(uVar33,1,&uStack_40);
    if (iVar16 == 0) {
      if (uStack_3c == 0 && (0xfffffff < uStack_40) <= uStack_3c) {
        if (0x7e1f7 < uStack_40) {
          iVar16 = 5;
          uVar20 = 8;
          do {
            iVar16 = iVar16 + -1;
            uVar29 = uVar20 & 0x7f;
            uVar20 = uVar29 * 2;
            if (iVar16 == 0) break;
          } while (0xfc3e < uStack_40 / uVar20);
          if (uVar29 == 0) {
            uVar20 = 0xff;
          }
          func_0x0c4c8980(pbStack_58,0,0x8000);
LAB_0c0f82da:
          puVar17 = (uint *)(pbStack_58 + 0x1bf);
          uVar29 = 0x3f;
          puStack_5c = auStack_38;
          do {
            uVar32 = *puStack_5c;
            if (uVar32 < 0x65) {
              if (uVar32 != 100) {
                uVar32 = (uStack_40 / 100) * uVar32;
                if (uVar32 + uVar29 <= uStack_40) {
                  uVar22 = uVar32 + uVar29;
                  if (uVar32 != 0) goto LAB_0c0f8316;
                  goto LAB_0c0f83cc;
                }
              }
LAB_0c0f8610:
              uVar32 = uStack_40 - uVar29;
              uVar22 = uStack_40;
            }
            else {
              uVar22 = uVar32 + uVar29;
              if ((uStack_40 < uVar22) || (CARRY4(uVar32,uVar29))) goto LAB_0c0f8610;
            }
LAB_0c0f8316:
            puVar17[2] = uVar29 >> 8 & 0xff | (uVar29 >> 0x10 & 0xff) << 8 |
                         (uVar29 >> 0x18) << 0x10 | uVar32 << 0x18;
            *(byte *)(puVar17 + 3) = (byte)(uVar32 >> 8);
            *(byte *)((int)puVar17 + 0xd) = (byte)(uVar32 >> 0x10);
            uVar15 = (uVar29 / 0x3f) / uVar20;
            *(byte *)((int)puVar17 + 0xe) = (byte)(uVar32 >> 0x18);
            uVar11 = (uVar22 - 1) / 0x3f;
            uVar32 = uVar11 / uVar20;
            *puVar17 = uVar29 / 0x3f - uVar20 * uVar15 & 0xff |
                       (uVar29 % 0x3f + 1 | uVar15 >> 2 & 0xc0) << 8 | (uVar15 & 0xff) << 0x10 |
                       iVar10 << 0x18;
            puVar17[1] = uVar11 - uVar20 * uVar32 & 0xff |
                         ((uVar22 - 1) % 0x3f + 1 | uVar32 >> 2 & 0xc0) << 8 |
                         (uVar32 & 0xff) << 0x10 | uVar29 << 0x18;
            if (((puVar17 == (uint *)(pbStack_58 + 0x1ef)) || (uVar22 == 0)) ||
               (puVar17 = puVar17 + 4, uVar29 = uVar22, puStack_5c = puStack_5c + 2,
               uStack_40 <= uVar22)) goto LAB_0c0f83cc;
          } while( true );
        }
        func_0x0c4c8980(pbStack_58,uVar11,0x8000);
        if (0x3f < uStack_40) {
          uVar20 = 8;
          goto LAB_0c0f82da;
        }
LAB_0c0f83cc:
        pbStack_58[0x1fe] = 0x55;
        pbStack_58[0x1ff] = 0xaa;
        iVar10 = FUN_0c0f1894(uVar33,pbStack_58,0,0,1);
        if (iVar10 == 0) goto LAB_0c0f83ea;
      }
      else {
        iVar10 = FUN_0c0f1904(uVar33,2,&uStack_4e,uStack_3c - (0xfffffff >= uStack_40));
        uVar20 = uStack_40;
        if (((iVar10 == 0) && (uVar29 = (uint)uStack_4e, uVar29 - 0x200 < 0x7e01)) &&
           ((uVar29 - 1 & uVar29) == 0)) {
          iVar10 = FUN_0c0f19bc();
          uStack_70 = 0xffffffff;
          uStack_64 = (uint)uStack_4e;
          uVar20 = uVar20 + iVar10;
          uVar23 = 0x4000 / uStack_64;
          uVar15 = 0x100000 / uStack_64;
          uVar25 = uStack_40 - uVar23;
          iVar10 = uStack_3c - (uStack_40 < uVar23);
          uVar23 = uVar23 + 2;
          uVar24 = uVar25 - 1;
          uVar12 = iVar10 + -1 + (uint)(uVar25 != 0);
          uVar29 = 1;
          uStack_78 = uVar11;
          uVar32 = uVar23;
          uVar22 = uVar11;
          uStack_6c = uVar11;
          do {
            iVar16 = uStack_6c - uStack_64 * (uStack_6c / uStack_64);
            if (iVar16 == 0) {
              func_0x0c4c8980(pbStack_58,0,uStack_64);
            }
            if (uVar29 == 0 && uVar11 == 0) {
LAB_0c0f85f6:
              uVar29 = 0;
              uVar11 = 0;
            }
            else {
              uVar28 = uVar15 - 1;
              iVar27 = (uVar15 != 0) - 1;
              uVar30 = uStack_78 + 1;
              uVar29 = auStack_38[uStack_78 * 2];
              uVar11 = auStack_38[uStack_78 * 2 + 1];
              uVar22 = iVar27 + uVar22 + CARRY4(uVar28,uVar32) & -(uint)(uVar15 != 0);
              uVar32 = uVar28 + uVar32 & -uVar15;
              uStack_78 = uVar30;
              if (uVar11 == 0 && (100 < uVar29) <= uVar11) {
                lVar38 = (ulonglong)(uVar24 - uVar23) * (ulonglong)uVar29;
                lVar38 = FUN_0c67e7f8((int)lVar38,
                                      (int)((ulonglong)lVar38 >> 0x20) +
                                      uVar29 * (uVar12 - (uVar24 < uVar23)) +
                                      (uVar24 - uVar23) * uVar11,100,0);
                lVar38 = lVar38 + CONCAT44(iVar27,uVar28);
                uVar29 = -uVar15 & (uint)lVar38;
                uVar11 = -(uint)(uVar15 != 0) & (uint)((ulonglong)lVar38 >> 0x20);
                uVar28 = uVar22 + uVar11 + CARRY4(uVar32,uVar29);
                if (uVar28 < uVar12 || uVar12 - uVar28 < (uint)(uVar32 + uVar29 <= uVar24)) {
                  if (uVar29 != 0 || uVar11 != 0) goto LAB_0c0f8a00;
                  goto LAB_0c0f85ac;
                }
LAB_0c0f8afa:
                if (uVar12 < uVar22 || uVar22 - uVar12 < (uint)(uVar24 <= uVar32))
                goto LAB_0c0f85f6;
                uVar29 = uVar24 - uVar32;
                uVar11 = (uVar12 - uVar22) - (uint)(uVar24 < uVar32);
              }
              else {
                uVar28 = uVar22 + uVar11 + CARRY4(uVar32,uVar29);
                if (uVar12 <= uVar28 && (uint)(uVar32 + uVar29 <= uVar24) <= uVar12 - uVar28)
                goto LAB_0c0f8afa;
              }
LAB_0c0f8a00:
              uVar8 = uRam2cb258c0;
              uVar6 = uRam2cb258bc;
              uVar5 = uRam2cb258b8;
              if (uVar20 == 0) {
                uVar20 = 1;
              }
              *(undefined4 *)(pbStack_58 + iVar16) = uRam2cb258b4;
              *(undefined4 *)(pbStack_58 + iVar16 + 4) = uVar5;
              *(undefined4 *)(pbStack_58 + iVar16 + 8) = uVar6;
              *(undefined4 *)(pbStack_58 + iVar16 + 0xc) = uVar8;
              pbVar18 = pbStack_58 + iVar16 + 0x10;
              do {
                uVar28 = ((int)(uVar20 << 0x1f) >> 0x1f & 0xa3000000U ^ uVar20 >> 1) >> 1;
                uVar30 = ((int)(uVar20 << 0x1e) >> 0x1f & 0xa3000000U ^ uVar28) >> 1;
                uVar20 = ((int)((uVar20 >> 1) << 0x1e) >> 0x1f & 0xa3000000U ^ uVar30) >> 1;
                uVar28 = ((int)(uVar28 << 0x1e) >> 0x1f & 0xa3000000U ^ uVar20) >> 1;
                uVar30 = ((int)(uVar30 << 0x1e) >> 0x1f & 0xa3000000U ^ uVar28) >> 1;
                uVar28 = ((int)(uVar28 << 0x1e) >> 0x1f & 0xa3000000U ^
                         ((int)(uVar20 << 0x1e) >> 0x1f & 0xa3000000U ^ uVar30) >> 1) >> 1;
                uVar20 = (int)(uVar30 << 0x1e) >> 0x1f & 0xa3000000U ^ uVar28;
                pbVar19 = pbVar18 + 1;
                *pbVar18 = (byte)uVar28;
                pbVar18 = pbVar19;
              } while (pbVar19 != pbStack_58 + iVar16 + 0x10 + 0x10);
              *(uint *)(pbStack_58 + iVar16 + 0x20) = uVar32;
              bVar36 = CARRY4(uVar32,uVar29);
              uVar32 = uVar32 + uVar29;
              uVar31 = uVar22 >> 8;
              uVar26 = uVar22 >> 0x10;
              uVar30 = uVar22 & 0xff;
              uVar28 = uVar22 & 0xff000000;
              uVar22 = uVar22 + uVar11 + bVar36;
              *(uint *)(pbStack_58 + iVar16 + 0x24) =
                   uVar30 | (uVar31 & 0xff) << 8 | (uVar26 & 0xff) << 0x10 | uVar28;
              *(uint *)(pbStack_58 + iVar16 + 0x28) = uVar32 - 1;
              uVar28 = uVar22 - (uVar32 == 0);
              *(uint *)(pbStack_58 + iVar16 + 0x2c) =
                   uVar28 & 0xff | (uVar28 >> 8 & 0xff) << 8 | (uVar28 >> 0x10 & 0xff) << 0x10 |
                   uVar28 & 0xff000000;
            }
LAB_0c0f85ac:
            uVar28 = uStack_6c + 0x80;
            if (uVar28 == uStack_64 * (uVar28 / uStack_64)) {
              for (pbVar18 = pbStack_58; pbVar18 != pbStack_58 + uStack_64; pbVar18 = pbVar18 + 1) {
                uVar34 = (uint)*pbVar18;
                uVar30 = (uVar34 << 0x1e) >> 0x1f ^ uStack_70 >> 1;
                uVar26 = (uVar34 << 0x1d) >> 0x1f ^
                         (uVar30 ^ (int)((uStack_70 ^ uVar34 & 1) << 0x1f) >> 0x1f & 0xedb88320U) >>
                         1;
                uVar30 = (uVar34 << 0x1c) >> 0x1f ^
                         ((int)(uVar30 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar26) >> 1;
                uVar26 = (uVar34 << 0x1b) >> 0x1f ^
                         ((int)(uVar26 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar30) >> 1;
                uVar31 = (uVar34 << 0x1a) >> 0x1f ^
                         (uVar26 ^ (int)(uVar30 << 0x1f) >> 0x1f & 0xedb88320U) >> 1;
                uVar30 = (uVar34 << 0x19) >> 0x1f ^
                         (uVar31 ^ (int)(uVar26 << 0x1f) >> 0x1f & 0xedb88320U) >> 1;
                uVar26 = ((int)(uVar31 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar30) >> 1 ^
                         (uint)(*pbVar18 >> 7);
                uStack_70 = (int)(uVar26 << 0x1f) >> 0x1f & 0xedb88320U ^
                            ((int)(uVar30 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar26) >> 1;
              }
              iVar16 = FUN_0c0f1894(uVar33,pbStack_58,uStack_6c / uStack_64 + 2,0,1);
              if ((iVar16 != 0) ||
                 (iVar16 = FUN_0c0f1894(uVar33,pbStack_58,uStack_6c / uStack_4e + uVar24,
                                        uVar12 + CARRY4(uStack_6c / uStack_4e,uVar24),1),
                 iVar16 != 0)) break;
            }
            if (uVar28 == 0x4000) goto LAB_0c0f8622;
            uStack_64 = (uint)uStack_4e;
            uStack_6c = uVar28;
          } while( true );
        }
      }
    }
  }
  else {
LAB_0c0f83ea:
    iVar10 = FUN_0c0f1904(uVar33,0);
    if (iVar10 == 0) {
      if (param_3 == (byte *)0x0) {
        FUN_0c0f1a14(pbStack_58);
        return 0;
      }
      return 0;
    }
  }
joined_r0x0c0f8472:
  if (param_3 == (byte *)0x0) {
LAB_0c0f767e:
    FUN_0c0f1a14(pbStack_58);
  }
  return 1;
}


