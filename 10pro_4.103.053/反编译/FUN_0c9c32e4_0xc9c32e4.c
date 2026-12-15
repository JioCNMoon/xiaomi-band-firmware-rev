// FUN_0c9c32e4 @ 0xc9c32e4  (thumb)

uint * FUN_0c9c32e4(uint *param_1,undefined4 param_2,byte *param_3)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  ushort uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  char *pcVar17;
  undefined1 *puVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint *puVar21;
  uint *puVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  bool bVar30;
  undefined8 uVar31;
  longlong lVar32;
  undefined1 uStack_dc;
  undefined4 uStack_db;
  short sStack_d7;
  uint auStack_d5 [2];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  byte *pbStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  byte *pbStack_80;
  undefined1 uStack_7c;
  undefined3 uStack_7b;
  undefined1 uStack_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  uint uStack_6c;
  int *piStack_68;
  uint *puStack_64;
  undefined1 *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint *puStack_40;
  byte *pbStack_3c;
  
  pbVar23 = param_3;
  iVar9 = func_0x0cbbb1f8(param_2);
  bVar2 = *param_3;
  if ((bVar2 & 1) == 0) {
    uVar27 = (uint)(bVar2 >> 1);
    uVar25 = iVar9 + (uint)(bVar2 >> 1);
  }
  else {
    uVar27 = *(uint *)(param_3 + 4);
    uVar25 = uVar27 + iVar9;
    if (0xffffffef < uVar25) {
      uVar31 = FUN_0ca47fd4();
      piVar13 = (int *)((ulonglong)uVar31 >> 0x20);
      pbVar19 = (byte *)uVar31;
      pbStack_50 = (byte *)0x0;
      uStack_48 = 0x69;
      uStack_4c = 0x6f747308;
      if ((int)((uint)*pbVar19 << 0x1f) < 0) {
        pbVar19 = *(byte **)(pbVar19 + 8);
      }
      else {
        pbVar19 = pbVar19 + 1;
      }
      puStack_40 = param_1;
      pbStack_3c = param_3;
      piVar10 = (int *)FUN_0ca40254();
      iVar26 = *piVar10;
      puVar11 = (undefined4 *)FUN_0ca40254();
      *puVar11 = 0;
      puVar12 = (uint *)FUN_0ca48520(pbVar19,&pbStack_50);
      piVar10 = (int *)FUN_0ca40254();
      iVar15 = *piVar10;
      *piVar10 = iVar26;
      if (iVar15 == 0x22) {
        FUN_0c9c205c(&uStack_4c);
      }
      else if (pbVar19 != pbStack_50) {
        if (piVar13 != (int *)0x0) {
          *piVar13 = (int)pbStack_50 - (int)pbVar19;
        }
        return puVar12;
      }
      uVar28 = 0xc9c3425;
      uVar31 = FUN_0c9c20fc(&uStack_4c);
      piVar10 = (int *)((ulonglong)uVar31 >> 0x20);
      pbVar19 = (byte *)uVar31;
      *(char *)(piVar10 + 3) = (char)uVar31;
      uStack_6c = puVar12[0x1d];
      uStack_76 = 0;
      pbStack_80 = (byte *)0x0;
      if ((int)((uint)*pbVar19 << 0x1f) < 0) {
        pbVar19 = *(byte **)(pbVar19 + 8);
      }
      else {
        pbVar19 = pbVar19 + 1;
      }
      uStack_77 = uRam2ccf50a0;
      _uStack_7c = CONCAT31((int3)uRam2ccf509c,10);
      uStack_78 = (undefined1)((uint)uRam2ccf509c >> 0x18);
      piStack_68 = piVar13;
      puStack_64 = puVar12;
      puStack_60 = (undefined1 *)&pbStack_50;
      iStack_5c = iVar26;
      iStack_58 = iVar9;
      uStack_54 = uVar28;
      puVar12 = (uint *)FUN_0ca40254();
      uVar27 = *puVar12;
      puVar11 = (undefined4 *)FUN_0ca40254();
      *puVar11 = 0;
      uVar31 = FUN_0ca48584(pbVar19,&pbStack_80);
      uVar28 = (undefined4)((ulonglong)uVar31 >> 0x20);
      puVar12 = (uint *)FUN_0ca40254();
      pbVar16 = (byte *)*puVar12;
      *puVar12 = uVar27;
      if (pbVar16 == (byte *)0x22) {
        FUN_0c9c205c(&uStack_7c);
      }
      else {
        pbVar16 = pbStack_80;
        if (pbVar19 != pbStack_80) {
          if (piVar10 != (int *)0x0) {
            *piVar10 = (int)pbStack_80 - (int)pbVar19;
          }
          return (uint *)uVar31;
        }
      }
      uVar31 = FUN_0c9c20fc(&uStack_7c);
      piVar13 = (int *)((ulonglong)uVar31 >> 0x20);
      pbVar20 = (byte *)uVar31;
      *(byte **)(pbVar16 + (int)pbVar23) = pbVar19;
      pbStack_b0 = (byte *)0x0;
      uStack_ac = 0x6f747308;
      uStack_a8 = 100;
      if ((int)((uint)*pbVar20 << 0x1f) < 0) {
        pbVar20 = *(byte **)(pbVar20 + 8);
      }
      else {
        pbVar20 = pbVar20 + 1;
      }
      puVar12 = (uint *)FUN_0ca40254();
      uVar24 = *puVar12;
      puVar11 = (undefined4 *)FUN_0ca40254();
      *puVar11 = 0;
      FUN_0ca495e4(pbVar20,&pbStack_b0);
      puVar12 = (uint *)FUN_0ca40254();
      uVar25 = *puVar12;
      *puVar12 = uVar24;
      if (uVar25 == 0x22) {
        FUN_0c9c205c(&uStack_ac);
      }
      else if (pbVar20 != pbStack_b0) {
        if (piVar13 != (int *)0x0) {
          *piVar13 = (int)pbStack_b0 - (int)pbVar20;
        }
        return puVar12;
      }
      uVar29 = 0xc9c3529;
      lVar32 = FUN_0c9c20fc(&uStack_ac);
      uVar25 = (uint)((ulonglong)lVar32 >> 0x20);
      puVar12 = (uint *)lVar32;
      *(char *)(uVar25 + 0xc) = (char)lVar32;
      uStack_cc = *(undefined4 *)(uVar24 + 0x74);
      if (lVar32 < 0) {
        uVar25 = -uVar25;
        puVar22 = &uStack_db;
        uStack_dc = 0x2d;
      }
      else {
        puVar22 = (uint *)&uStack_dc;
      }
      uStack_c8 = piVar13;
      uStack_c4 = uVar24;
      uStack_bc = uVar28;
      uStack_b8 = uVar27;
      uStack_b4 = uVar29;
      if (uVar25 < 1000000) {
        uVar24 = 9999;
        if (uVar25 < 10000) {
          if (99 < uVar25) {
            iVar9 = 100;
            bVar30 = 999 < uVar25;
            uVar24 = uVar25 / 100;
            puStack_c0 = (undefined1 *)&pbStack_b0;
            goto LAB_0c9c36fc;
          }
          if (uVar25 < 10) {
            uVar25 = uVar25 + 0x30;
            puVar21 = (uint *)((int)puVar22 + 1);
            *(char *)puVar22 = (char)uVar25;
            puStack_c0 = (undefined1 *)&pbStack_b0;
          }
          else {
            uVar24 = 0x2ce1291c;
            uVar3 = *(ushort *)(uVar25 * 2 + 0x2ce1291c);
            uVar25 = (uint)uVar3;
            puVar21 = (uint *)((int)puVar22 + 2);
            *(ushort *)puVar22 = uVar3;
            puStack_c0 = (undefined1 *)&pbStack_b0;
          }
        }
        else {
          uVar24 = uVar25 / 10000;
          uVar27 = uVar25 % 10000;
          uVar3 = *(ushort *)((uVar27 / 100) * 2 + 0x2ce1291c);
          uVar4 = *(ushort *)((uVar27 % 100) * 2 + 0x2ce1291c);
          uVar27 = uVar27 * 0x51eb851f;
          if (uVar25 < 100000) {
            uVar24 = uVar24 + 0x30;
            *(char *)puVar22 = (char)uVar24;
            *(ushort *)((int)puVar22 + 1) = uVar3;
            *(ushort *)((int)puVar22 + 3) = uVar4;
            puVar21 = (uint *)((int)puVar22 + 5);
            puStack_c0 = (undefined1 *)&pbStack_b0;
          }
          else {
            uVar8 = *(ushort *)(uVar24 * 2 + 0x2ce1291c);
            uVar25 = (uint)uVar8;
            *(ushort *)((int)puVar22 + 2) = uVar3;
            *(ushort *)puVar22 = uVar8;
            *(ushort *)(puVar22 + 1) = uVar4;
            puVar21 = (uint *)((int)puVar22 + 6);
            puStack_c0 = (undefined1 *)&pbStack_b0;
          }
        }
      }
      else if (uVar25 < 100000000) {
        uVar24 = (uVar25 % 1000000) % 10000;
        uVar5 = *(undefined2 *)((uVar24 / 100) * 2 + 0x2ce1291c);
        uVar6 = *(undefined2 *)((uVar24 % 100) * 2 + 0x2ce1291c);
        uVar24 = 10000000;
        uVar7 = *(undefined2 *)(((uVar25 % 1000000) / 10000) * 2 + 0x2ce1291c);
        if (uVar25 < 10000000) {
          *(undefined2 *)((int)puVar22 + 1) = uVar7;
          *(char *)puVar22 = (char)(uVar25 / 1000000) + '0';
          *(undefined2 *)((int)puVar22 + 3) = uVar5;
          *(undefined2 *)((int)puVar22 + 5) = uVar6;
          puVar21 = (uint *)((int)puVar22 + 7);
          puStack_c0 = (undefined1 *)&pbStack_b0;
        }
        else {
          uVar25 = CONCAT22(uVar7,*(undefined2 *)((uVar25 / 1000000) * 2 + 0x2ce1291c));
          uVar24 = CONCAT22(uVar6,uVar5);
          puVar21 = puVar22 + 2;
          *puVar22 = uVar25;
          puVar22[1] = uVar24;
          puStack_c0 = (undefined1 *)&pbStack_b0;
        }
      }
      else {
        uVar27 = (uVar25 % 100000000) % 1000000;
        uVar24 = uVar27 % 10000;
        uVar3 = *(ushort *)((uVar27 / 10000) * 2 + 0x2ce1291c);
        uVar27 = (uint)uVar3;
        uVar5 = *(undefined2 *)(((uVar25 % 100000000) / 1000000) * 2 + 0x2ce1291c);
        uVar6 = *(undefined2 *)((uVar24 / 100) * 2 + 0x2ce1291c);
        uVar4 = *(ushort *)((uVar24 % 100) * 2 + 0x2ce1291c);
        uVar24 = (uint)uVar4;
        if (uVar25 < 1000000000) {
          *(char *)puVar22 = (char)(uVar25 / 100000000) + '0';
          uVar25 = CONCAT22(uVar3,uVar5);
          *(uint *)((int)puVar22 + 1) = uVar25;
          puVar21 = (uint *)((int)puVar22 + 9);
          *(uint *)((int)puVar22 + 5) = CONCAT22(uVar4,uVar6);
          puStack_c0 = (undefined1 *)&pbStack_b0;
        }
        else {
          *(ushort *)(puVar22 + 2) = uVar4;
          uVar25 = CONCAT22(uVar5,*(undefined2 *)((uVar25 / 100000000) * 2 + 0x2ce1291c));
          uVar24 = CONCAT22(uVar6,uVar3);
          puVar21 = (uint *)((int)puVar22 + 10);
          *puVar22 = uVar25;
          puVar22[1] = uVar24;
          puStack_c0 = (undefined1 *)&pbStack_b0;
        }
      }
      while( true ) {
        puVar22 = (uint *)((int)puVar21 - (int)&uStack_dc);
        if (puVar22 < (uint *)0xfffffff0) {
          if (puVar22 < (uint *)0xb) {
            pcVar17 = (char *)((int)puVar12 + 1);
            *(char *)puVar12 = (char)puVar22 * '\x02';
          }
          else {
            pcVar17 = (char *)FUN_0c9c1e5c((uint)(puVar22 + 4) & 0xfffffff0);
            *puVar12 = (uint)(puVar22 + 4) & 0xfffffff0 | 1;
            puVar12[1] = (uint)puVar22;
            puVar12[2] = (uint)pcVar17;
          }
          if (puVar21 != (uint *)&uStack_dc) {
            iVar15 = (int)puVar21 - (int)&uStack_dc;
            iVar9 = func_0x0cbbb388(pcVar17,&uStack_dc,iVar15);
            pcVar17 = (char *)(iVar9 + iVar15);
          }
          *pcVar17 = '\0';
          return puVar12;
        }
        uVar31 = FUN_0ca47fd4();
        iVar15 = (int)uVar31;
        bVar30 = ((int)uVar25 >> 0x1c & 1U) != 0;
        iVar9 = (int)uVar25 >> 0x1d;
        if (iVar9 == 0) break;
LAB_0c9c36fc:
        uVar3 = *(ushort *)((uVar25 - iVar9 * uVar24) * 2 + 0x2ce1291c);
        if (bVar30) {
          uVar4 = *(ushort *)(uVar24 * 2 + 0x2ce1291c);
          uVar25 = (uint)uVar4;
          *(ushort *)((int)puVar22 + 2) = uVar3;
          *(ushort *)puVar22 = uVar4;
          puVar21 = puVar22 + 1;
        }
        else {
          uVar24 = uVar24 + 0x30;
          *(char *)puVar22 = (char)uVar24;
          *(ushort *)((int)puVar22 + 1) = uVar3;
          puVar21 = (uint *)((int)puVar22 + 3);
        }
      }
      *(short *)(uVar25 + 0x28) = (short)((ulonglong)uVar31 >> 0x20);
      *(uint *)((int)puVar22 + (int)((ulonglong)uVar31 >> 0x20)) = uVar25;
      uVar14 = iVar15 >> 0x20;
      do {
        puVar21 = (uint *)((int)puVar22 + 3);
        while( true ) {
          puVar22 = (uint *)((int)puVar21 - (int)&uStack_dc);
          if (puVar22 < (uint *)0xfffffff0) {
            if (puVar22 < (uint *)0xb) {
              pcVar17 = (char *)((int)puVar12 + 1);
              *(char *)puVar12 = (char)puVar22 * '\x02';
            }
            else {
              pcVar17 = (char *)FUN_0c9c1e5c((uint)(puVar22 + 4) & 0xfffffff0);
              *puVar12 = (uint)(puVar22 + 4) & 0xfffffff0 | 1;
              puVar12[1] = (uint)puVar22;
              puVar12[2] = (uint)pcVar17;
            }
            if (puVar21 != (uint *)&uStack_dc) {
              iVar15 = (int)puVar21 - (int)&uStack_dc;
              iVar9 = func_0x0cbbb388(pcVar17,&uStack_dc,iVar15);
              pcVar17 = (char *)(iVar9 + iVar15);
            }
            *pcVar17 = '\0';
            return puVar12;
          }
          uVar31 = FUN_0ca47fd4(iVar15,uVar14);
          iVar9 = (int)((ulonglong)uVar31 >> 0x20);
          if ((int)uVar25 >> 0x1d == 0) {
            *(short *)(uVar25 + 0x28) = (short)((ulonglong)uVar31 >> 0x20);
            *(uint *)((int)puVar22 + iVar9) = uVar25;
            *(int *)(int)uVar31 = (int)uVar31;
            uStack_dc = (undefined1)uVar24;
            uStack_db._2_2_ = (undefined2)uVar27;
            sStack_d7 = (short)((int)uVar25 >> 0x1d);
            uVar27 = (int)auStack_d5 + -(int)puVar12;
            if (uVar27 < 0xfffffff0) {
              if (uVar27 < 0xb) {
                puVar18 = (undefined1 *)((int)puVar22 + 1);
                *(char *)puVar22 = (char)uVar27 * '\x02';
              }
              else {
                puVar18 = (undefined1 *)FUN_0c9c1e5c();
                *puVar22 = (int)&uStack_c8 + -(int)puVar12 + 3 & 0xfffffff0U | 1;
                puVar22[1] = uVar27;
                puVar22[2] = (uint)puVar18;
              }
              if (auStack_d5 != puVar12) {
                iVar15 = (int)auStack_d5 - (int)puVar12;
                iVar9 = func_0x0cbbb388(puVar18,puVar12,iVar15);
                puVar18 = (undefined1 *)(iVar9 + iVar15);
              }
              *puVar18 = 0;
              return puVar22;
            }
            FUN_0ca47fd4();
            *(char *)((int)auStack_d5 + iVar9) = (char)lVar32;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0x83,0xc9c401c);
            (*pcVar1)();
          }
          iVar15 = 0x2ce1291c;
          uVar3 = *(ushort *)((uVar25 - ((int)uVar25 >> 0x1d) * uVar24) * 2 + 0x2ce1291c);
          uVar14 = (uint)uVar3;
          if (((int)uVar25 >> 0x1c & 1U) == 0) break;
          uVar4 = *(ushort *)(uVar24 * 2 + 0x2ce1291c);
          uVar25 = (uint)uVar4;
          *(ushort *)((int)puVar22 + 2) = uVar3;
          *(ushort *)puVar22 = uVar4;
          puVar21 = puVar22 + 1;
        }
        uVar24 = uVar24 + 0x30;
        *(char *)puVar22 = (char)uVar24;
        *(ushort *)((int)puVar22 + 1) = uVar3;
      } while( true );
    }
  }
  if (uVar25 < 0xb) {
    pbVar23 = (byte *)0x0;
    *param_1 = 0;
    *(byte *)param_1 = (byte)((uVar25 & 0x7f) << 1);
    param_1[1] = 0;
    param_1[2] = 0;
    if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
      pbVar23 = (byte *)((int)param_1 + 1);
    }
  }
  else {
    uVar24 = uVar25 + 0x10 & 0xfffffff0;
    pbVar23 = (byte *)FUN_0c9c1e5c(uVar24);
    *param_1 = uVar24 | 1;
    param_1[1] = uVar25;
    param_1[2] = (uint)pbVar23;
    if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
      pbVar23 = (byte *)((int)param_1 + 1);
    }
  }
  if (iVar9 != 0) {
    func_0x0cbbb490(pbVar23,param_2,iVar9);
  }
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    param_3 = *(byte **)(param_3 + 8);
  }
  else {
    param_3 = param_3 + 1;
  }
  if (uVar27 == 0) {
    pbVar23[uVar25] = 0;
    return param_1;
  }
  func_0x0cbbb490(pbVar23 + iVar9,param_3,uVar27);
  pbVar23[uVar25] = 0;
  return param_1;
}


