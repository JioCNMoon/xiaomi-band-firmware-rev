// FUN_0c15dee8 @ 0xc15dee8  (thumb)

uint * FUN_0c15dee8(uint *param_1,undefined4 param_2,byte *param_3)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined *puVar12;
  ushort uVar13;
  int *piVar14;
  int extraout_r1;
  int extraout_r1_00;
  int iVar15;
  char *pcVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  uint *puVar19;
  uint *puVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined4 uVar26;
  bool bVar27;
  undefined8 uVar28;
  longlong lVar29;
  undefined1 uStack_ac;
  undefined4 uStack_ab;
  short sStack_a7;
  uint auStack_a5 [2];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined1 *puStack_90;
  int iStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  byte *pbStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint *puStack_40;
  byte *pbStack_3c;
  
  pbVar21 = param_3;
  uVar8 = func_0x0c4c85b0(param_2);
  bVar2 = *param_3;
  if ((bVar2 & 1) == 0) {
    uVar25 = (uint)(bVar2 >> 1);
    uVar23 = uVar8 + (bVar2 >> 1);
  }
  else {
    uVar25 = *(uint *)(param_3 + 4);
    uVar23 = uVar25 + uVar8;
    if (0xffffffef < uVar23) {
      uVar28 = heapcheck();
      piVar14 = (int *)((ulonglong)uVar28 >> 0x20);
      pbVar18 = (byte *)uVar28;
      pbStack_50 = (byte *)0x0;
      uStack_48 = 0x69;
      uStack_4c = 0x6f747308;
      if ((int)((uint)*pbVar18 << 0x1f) < 0) {
        pbVar18 = *(byte **)(pbVar18 + 8);
      }
      else {
        pbVar18 = pbVar18 + 1;
      }
      puStack_40 = param_1;
      pbStack_3c = param_3;
      piVar9 = (int *)FUN_0c1245bc();
      iVar24 = *piVar9;
      puVar10 = (undefined4 *)FUN_0c1245bc();
      *puVar10 = 0;
      puVar11 = (uint *)sgateway(pbVar18,&pbStack_50,pbVar21);
      piVar9 = (int *)FUN_0c1245bc();
      iVar15 = *piVar9;
      *piVar9 = iVar24;
      if (iVar15 == 0x22) {
        FUN_0c15cd68(&uStack_4c);
      }
      else if (pbVar18 != pbStack_50) {
        if (piVar14 != (int *)0x0) {
          *piVar14 = (int)pbStack_50 - (int)pbVar18;
        }
        return puVar11;
      }
      uVar28 = FUN_0c15ce08(&uStack_4c);
      piVar14 = (int *)((ulonglong)uVar28 >> 0x20);
      pbVar21 = (byte *)uVar28;
      *(char *)(piVar14 + 3) = (char)uVar28;
      pbStack_80 = (byte *)0x0;
      uStack_7c = 0x6f747308;
      uStack_78 = 100;
      if ((int)((uint)*pbVar21 << 0x1f) < 0) {
        pbVar21 = *(byte **)(pbVar21 + 8);
      }
      else {
        pbVar21 = pbVar21 + 1;
      }
      puVar11 = (uint *)FUN_0c1245bc();
      uVar23 = *puVar11;
      puVar10 = (undefined4 *)FUN_0c1245bc();
      *puVar10 = 0;
      FUN_0c12cfe4(pbVar21,&pbStack_80);
      puVar11 = (uint *)FUN_0c1245bc();
      uVar25 = *puVar11;
      *puVar11 = uVar23;
      if (uVar25 == 0x22) {
        FUN_0c15cd68(&uStack_7c);
      }
      else if (pbVar21 != pbStack_80) {
        if (piVar14 != (int *)0x0) {
          *piVar14 = (int)pbStack_80 - (int)pbVar21;
        }
        return puVar11;
      }
      uVar26 = 0xc15e0a5;
      lVar29 = FUN_0c15ce08(&uStack_7c);
      uVar25 = (uint)((ulonglong)lVar29 >> 0x20);
      puVar11 = (uint *)lVar29;
      *(char *)(uVar25 + 0xc) = (char)lVar29;
      uStack_9c = *(undefined4 *)(uVar23 + 0x74);
      if (lVar29 < 0) {
        uVar25 = -uVar25;
        puVar20 = &uStack_ab;
        uStack_ac = 0x2d;
      }
      else {
        puVar20 = (uint *)&uStack_ac;
      }
      uStack_98 = piVar14;
      uStack_94 = uVar23;
      iStack_8c = iVar24;
      uStack_88 = uVar8;
      uStack_84 = uVar26;
      if (uVar25 < 1000000) {
        uVar23 = 9999;
        if (uVar25 < 10000) {
          if (99 < uVar25) {
            iVar15 = 100;
            bVar27 = 999 < uVar25;
            uVar23 = uVar25 / 100;
            puStack_90 = (undefined1 *)&pbStack_80;
            goto LAB_0c15e278;
          }
          if (uVar25 < 10) {
            uVar25 = uVar25 + 0x30;
            puVar19 = (uint *)((int)puVar20 + 1);
            *(char *)puVar20 = (char)uVar25;
            puStack_90 = (undefined1 *)&pbStack_80;
          }
          else {
            uVar23 = 0x2ccca01c;
            uVar13 = *(ushort *)(uVar25 * 2 + 0x2ccca01c);
            uVar25 = (uint)uVar13;
            puVar19 = (uint *)((int)puVar20 + 2);
            *(ushort *)puVar20 = uVar13;
            puStack_90 = (undefined1 *)&pbStack_80;
          }
        }
        else {
          uVar23 = uVar25 / 10000;
          uVar8 = uVar25 % 10000;
          uVar13 = *(ushort *)((uVar8 / 100) * 2 + 0x2ccca01c);
          uVar3 = *(ushort *)((uVar8 % 100) * 2 + 0x2ccca01c);
          uVar8 = uVar8 * 0x51eb851f;
          if (uVar25 < 100000) {
            uVar23 = uVar23 + 0x30;
            *(char *)puVar20 = (char)uVar23;
            *(ushort *)((int)puVar20 + 1) = uVar13;
            *(ushort *)((int)puVar20 + 3) = uVar3;
            puVar19 = (uint *)((int)puVar20 + 5);
            puStack_90 = (undefined1 *)&pbStack_80;
          }
          else {
            uVar7 = *(ushort *)(uVar23 * 2 + 0x2ccca01c);
            uVar25 = (uint)uVar7;
            *(ushort *)((int)puVar20 + 2) = uVar13;
            *(ushort *)puVar20 = uVar7;
            *(ushort *)(puVar20 + 1) = uVar3;
            puVar19 = (uint *)((int)puVar20 + 6);
            puStack_90 = (undefined1 *)&pbStack_80;
          }
        }
      }
      else if (uVar25 < 100000000) {
        uVar23 = (uVar25 % 1000000) % 10000;
        uVar4 = *(undefined2 *)((uVar23 / 100) * 2 + 0x2ccca01c);
        uVar5 = *(undefined2 *)((uVar23 % 100) * 2 + 0x2ccca01c);
        uVar23 = 10000000;
        uVar6 = *(undefined2 *)(((uVar25 % 1000000) / 10000) * 2 + 0x2ccca01c);
        if (uVar25 < 10000000) {
          *(undefined2 *)((int)puVar20 + 1) = uVar6;
          *(char *)puVar20 = (char)(uVar25 / 1000000) + '0';
          *(undefined2 *)((int)puVar20 + 3) = uVar4;
          *(undefined2 *)((int)puVar20 + 5) = uVar5;
          puVar19 = (uint *)((int)puVar20 + 7);
          puStack_90 = (undefined1 *)&pbStack_80;
        }
        else {
          uVar25 = CONCAT22(uVar6,*(undefined2 *)((uVar25 / 1000000) * 2 + 0x2ccca01c));
          uVar23 = CONCAT22(uVar5,uVar4);
          puVar19 = puVar20 + 2;
          *puVar20 = uVar25;
          puVar20[1] = uVar23;
          puStack_90 = (undefined1 *)&pbStack_80;
        }
      }
      else {
        uVar8 = (uVar25 % 100000000) % 1000000;
        uVar23 = uVar8 % 10000;
        uVar13 = *(ushort *)((uVar8 / 10000) * 2 + 0x2ccca01c);
        uVar8 = (uint)uVar13;
        uVar4 = *(undefined2 *)(((uVar25 % 100000000) / 1000000) * 2 + 0x2ccca01c);
        uVar5 = *(undefined2 *)((uVar23 / 100) * 2 + 0x2ccca01c);
        uVar3 = *(ushort *)((uVar23 % 100) * 2 + 0x2ccca01c);
        uVar23 = (uint)uVar3;
        if (uVar25 < 1000000000) {
          *(char *)puVar20 = (char)(uVar25 / 100000000) + '0';
          uVar25 = CONCAT22(uVar13,uVar4);
          *(uint *)((int)puVar20 + 1) = uVar25;
          puVar19 = (uint *)((int)puVar20 + 9);
          *(uint *)((int)puVar20 + 5) = CONCAT22(uVar3,uVar5);
          puStack_90 = (undefined1 *)&pbStack_80;
        }
        else {
          *(ushort *)(puVar20 + 2) = uVar3;
          uVar25 = CONCAT22(uVar4,*(undefined2 *)((uVar25 / 100000000) * 2 + 0x2ccca01c));
          uVar23 = CONCAT22(uVar5,uVar13);
          puVar19 = (uint *)((int)puVar20 + 10);
          *puVar20 = uVar25;
          puVar20[1] = uVar23;
          puStack_90 = (undefined1 *)&pbStack_80;
        }
      }
      while( true ) {
        puVar20 = (uint *)((int)puVar19 - (int)&uStack_ac);
        if (puVar20 < (uint *)0xfffffff0) {
          if (puVar20 < (uint *)0xb) {
            pcVar16 = (char *)((int)puVar11 + 1);
            *(char *)puVar11 = (char)puVar20 * '\x02';
          }
          else {
            pcVar16 = (char *)FUN_0c689664((uint)(puVar20 + 4) & 0xfffffff0);
            *puVar11 = (uint)(puVar20 + 4) & 0xfffffff0 | 1;
            puVar11[1] = (uint)puVar20;
            puVar11[2] = (uint)pcVar16;
          }
          if (puVar19 != (uint *)&uStack_ac) {
            iVar24 = (int)puVar19 - (int)&uStack_ac;
            iVar15 = func_0x0c4c8db0(pcVar16,&uStack_ac,iVar24);
            pcVar16 = (char *)(iVar15 + iVar24);
          }
          *pcVar16 = '\0';
          return puVar11;
        }
        heapcheck();
        bVar27 = ((int)uVar25 >> 0x1c & 1U) != 0;
        iVar15 = (int)uVar25 >> 0x1d;
        if (iVar15 == 0) break;
LAB_0c15e278:
        uVar13 = *(ushort *)((uVar25 - iVar15 * uVar23) * 2 + 0x2ccca01c);
        if (bVar27) {
          uVar3 = *(ushort *)(uVar23 * 2 + 0x2ccca01c);
          uVar25 = (uint)uVar3;
          *(ushort *)((int)puVar20 + 2) = uVar13;
          *(ushort *)puVar20 = uVar3;
          puVar19 = puVar20 + 1;
        }
        else {
          uVar23 = uVar23 + 0x30;
          *(char *)puVar20 = (char)uVar23;
          *(ushort *)((int)puVar20 + 1) = uVar13;
          puVar19 = (uint *)((int)puVar20 + 3);
        }
      }
      *(short *)(uVar25 + 0x28) = (short)extraout_r1;
      *(uint *)((int)puVar20 + extraout_r1) = uVar25;
      puVar12 = &UNK_0c15e380;
      uVar13 = 0;
      do {
        puVar19 = (uint *)((int)puVar20 + 3);
        while( true ) {
          puVar20 = (uint *)((int)puVar19 - (int)&uStack_ac);
          if (puVar20 < (uint *)0xfffffff0) {
            if (puVar20 < (uint *)0xb) {
              pcVar16 = (char *)((int)puVar11 + 1);
              *(char *)puVar11 = (char)puVar20 * '\x02';
            }
            else {
              pcVar16 = (char *)FUN_0c689664((uint)(puVar20 + 4) & 0xfffffff0);
              *puVar11 = (uint)(puVar20 + 4) & 0xfffffff0 | 1;
              puVar11[1] = (uint)puVar20;
              puVar11[2] = (uint)pcVar16;
            }
            if (puVar19 != (uint *)&uStack_ac) {
              iVar24 = (int)puVar19 - (int)&uStack_ac;
              iVar15 = func_0x0c4c8db0(pcVar16,&uStack_ac,iVar24);
              pcVar16 = (char *)(iVar15 + iVar24);
            }
            *pcVar16 = '\0';
            return puVar11;
          }
          heapcheck(puVar12,uVar13);
          if ((int)uVar25 >> 0x1d == 0) {
            *(short *)(uVar25 + 0x28) = (short)extraout_r1_00;
            *(uint *)((int)puVar20 + extraout_r1_00) = uVar25;
            uStack_ab._2_2_ = (undefined2)uVar8;
            sStack_a7 = (short)((int)uVar25 >> 0x1d);
            uVar8 = (int)auStack_a5 + -(int)puVar11;
            if (uVar8 < 0xfffffff0) {
              if (uVar8 < 0xb) {
                puVar17 = (undefined1 *)((int)puVar20 + 1);
                *(char *)puVar20 = (char)uVar8 * '\x02';
              }
              else {
                puVar17 = (undefined1 *)FUN_0c689664();
                *puVar20 = (int)&uStack_98 + -(int)puVar11 + 3 & 0xfffffff0U | 1;
                puVar20[1] = uVar8;
                puVar20[2] = (uint)puVar17;
              }
              if (auStack_a5 != puVar11) {
                iVar24 = (int)auStack_a5 - (int)puVar11;
                iVar15 = func_0x0c4c8db0(puVar17,puVar11,iVar24);
                puVar17 = (undefined1 *)(iVar15 + iVar24);
              }
              *puVar17 = 0;
              return puVar20;
            }
            heapcheck(0);
            *(char *)((int)auStack_a5 + extraout_r1_00) = (char)lVar29;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0x83,0xc15eb94);
            (*pcVar1)();
          }
          puVar12 = (undefined *)0x2ccca01c;
          uVar13 = *(ushort *)((uVar25 - ((int)uVar25 >> 0x1d) * uVar23) * 2 + 0x2ccca01c);
          if (((int)uVar25 >> 0x1c & 1U) == 0) break;
          uVar3 = *(ushort *)(uVar23 * 2 + 0x2ccca01c);
          uVar25 = (uint)uVar3;
          *(ushort *)((int)puVar20 + 2) = uVar13;
          *(ushort *)puVar20 = uVar3;
          puVar19 = puVar20 + 1;
        }
        uVar23 = uVar23 + 0x30;
        *(char *)puVar20 = (char)uVar23;
        *(ushort *)((int)puVar20 + 1) = uVar13;
      } while( true );
    }
  }
  if (uVar23 < 0xb) {
    pbVar21 = (byte *)0x0;
    *param_1 = 0;
    *(byte *)param_1 = (byte)((uVar23 & 0x7f) << 1);
    param_1[1] = 0;
    param_1[2] = 0;
    if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
      pbVar21 = (byte *)((int)param_1 + 1);
    }
  }
  else {
    uVar22 = uVar23 + 0x10 & 0xfffffff0;
    pbVar21 = (byte *)FUN_0c689664(uVar22);
    *param_1 = uVar22 | 1;
    param_1[1] = uVar23;
    param_1[2] = (uint)pbVar21;
    if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
      pbVar21 = (byte *)((int)param_1 + 1);
    }
  }
  if (uVar8 != 0) {
    func_0x0c4c7d80(pbVar21,param_2,uVar8);
  }
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    param_3 = *(byte **)(param_3 + 8);
  }
  else {
    param_3 = param_3 + 1;
  }
  if (uVar25 == 0) {
    pbVar21[uVar23] = 0;
    return param_1;
  }
  func_0x0c4c7d80(pbVar21 + uVar8,param_3,uVar25);
  pbVar21[uVar23] = 0;
  return param_1;
}


