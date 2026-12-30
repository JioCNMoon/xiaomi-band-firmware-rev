// FUN_0c6b92f8 @ 0xc6b92f8  (thumb)

undefined4 * FUN_0c6b92f8(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 uStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  
  uStack_3f = 0;
  uStack_3d = 0;
  uStack_3c = 0;
  FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1cf3);
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  uVar9 = *(undefined4 *)(param_2 + 0x10);
  iVar10 = param_3 * 0x14 + param_2;
  uVar6 = *(undefined4 *)(iVar10 + -8);
  uVar11 = *(undefined4 *)(iVar10 + -4);
  FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1d09,uVar11,uVar6,uVar11,uVar5,uVar9);
  iVar10 = iRam2012cb00;
  uVar12 = 1;
  uVar3 = *(uint *)(param_2 + 0xc);
  iVar17 = *(int *)(param_2 + 0x10);
  iVar4 = param_2 + 0x14;
  for (uVar7 = 1; uVar7 < param_3; uVar7 = uVar7 + 1 & 0xff) {
    uVar15 = *(uint *)(iVar4 + 0xc);
    uVar18 = iVar17 - *(int *)(iVar4 + 0x10);
    if ((uVar18 != uVar3 < uVar15 || uVar18 - (uVar3 < uVar15) < (uint)(43199999 < uVar3 - uVar15))
       && (uVar12 = uVar12 + 1 & 0xff, uVar3 = uVar15, iVar17 = *(int *)(iVar4 + 0x10), uVar12 == 8)
       ) goto LAB_0c6b93a2;
    iVar4 = iVar4 + 0x14;
  }
  if (uVar12 == 7) {
LAB_0c6b93a2:
    uVar3 = 0;
    *(undefined2 *)(iRam2012cb00 + 0x14) = 0;
    do {
      uVar1 = *(ushort *)(iVar10 + 0x14);
      if (param_3 <= (uVar3 & 0xff)) break;
      uVar7 = uVar1 + 1;
      *(short *)(iVar10 + 0x14) = (short)uVar7;
      *(undefined2 *)(iVar10 + (uint)uVar1 * 2 + 0x16) = *(undefined2 *)(uVar3 * 0x14 + param_2 + 8)
      ;
      uVar3 = uVar3 + 1;
    } while ((uVar7 & 0xffff) < 0xf0);
    uVar8 = FUN_0c6b9218(iVar10 + 0x16,*(undefined2 *)(iVar10 + 0x14),param_4);
    iVar10 = iRam2012cb00;
    uVar3 = 0;
    *(undefined2 *)(iRam2012cb00 + 0x14) = 0;
    do {
      uVar1 = *(ushort *)(iVar10 + 0x14);
      if (param_3 <= (uVar3 & 0xff)) break;
      uVar7 = uVar1 + 1;
      *(short *)(iVar10 + 0x14) = (short)uVar7;
      *(undefined2 *)(iVar10 + (uint)uVar1 * 2 + 0x16) = *(undefined2 *)(uVar3 * 0x14 + param_2 + 6)
      ;
      uVar3 = uVar3 + 1;
    } while ((uVar7 & 0xffff) < 0xf0);
    uVar20 = FUN_0c6b9218(iVar10 + 0x16,*(undefined2 *)(iVar10 + 0x14),param_4);
    iVar10 = iRam2012cb00;
    uVar12 = 0;
    lVar2 = (ulonglong)(param_4 + 2) * 86400000;
    uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
    *(undefined2 *)(iRam2012cb00 + 0x14) = 0;
    for (uVar3 = 0; (uVar3 & 0xff) < param_3; uVar3 = uVar3 + 1) {
      iVar17 = uVar3 * 0x14 + param_2;
      uVar18 = (*(int *)(param_2 + 0x10) - *(int *)(iVar17 + 0x10)) -
               (uint)(*(uint *)(param_2 + 0xc) < *(uint *)(iVar17 + 0xc));
      if (uVar18 < uVar7 ||
          uVar7 - uVar18 < (uint)(*(uint *)(param_2 + 0xc) - *(uint *)(iVar17 + 0xc) <= (uint)lVar2)
         ) {
        iVar4 = iVar10 + uVar12 * 2;
        *(undefined2 *)(iVar4 + 0x2d2) = *(undefined2 *)(iVar17 + 8);
        uVar12 = uVar12 + 1 & 0xff;
        *(undefined2 *)(iVar4 + 0x16) = *(undefined2 *)(iVar17 + 6);
        if (0x29 < uVar12) goto LAB_0c6b9496;
      }
    }
    if (6 < uVar12) {
LAB_0c6b9496:
      uVar23 = FUN_0c67ddfc(uVar8);
      uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar24 = _fusion_async_cb((int)uVar23,uVar5,0x66666666,0x3fe66666);
      fVar21 = 0.0;
      bVar13 = 0;
      puVar16 = (ushort *)(iVar10 + 0x2d0);
      uVar3 = 0;
      do {
        uVar7 = uVar3;
        puVar16 = puVar16 + 1;
        uVar1 = *puVar16;
        uVar25 = FUN_0c67ddd8(uVar1);
        uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
        iVar17 = FUN_0c67e3cc((int)uVar25,uVar6,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
        if (iVar17 != 0) {
          uVar26 = _fusion_async_cb((int)uVar23,uVar5,0xcccccccd,0x3ff4cccc);
          iVar17 = FUN_0c67e390((int)uVar25,uVar6,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
          if (iVar17 != 0) {
            fVar21 = fVar21 + (float)uVar1;
            bVar13 = bVar13 + 1;
          }
        }
        uVar3 = uVar7 + 1 & 0xff;
      } while (uVar12 != uVar3);
      if (bVar13 == 0) {
        uVar5 = 0x2ccd1d6a;
      }
      else {
        uVar23 = FUN_0c67ddfc(uVar20);
        uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar3 = 0;
        uVar24 = _fusion_async_cb((int)uVar23,uVar5,0x66666666,0x3fe66666);
        fVar22 = 0.0;
        bVar14 = 0;
        puVar16 = (ushort *)(iVar10 + 0x14);
        do {
          puVar16 = puVar16 + 1;
          uVar1 = *puVar16;
          uVar25 = FUN_0c67ddd8(uVar1);
          uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
          iVar17 = FUN_0c67e3cc((int)uVar25,uVar6,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
          if (iVar17 != 0) {
            uVar26 = _fusion_async_cb((int)uVar23,uVar5,0xcccccccd,0x3ff4cccc);
            iVar17 = FUN_0c67e390((int)uVar25,uVar6,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
            if (iVar17 != 0) {
              fVar22 = fVar22 + (float)uVar1;
              bVar14 = bVar14 + 1;
            }
          }
          bVar19 = uVar7 != uVar3;
          uVar3 = uVar3 + 1 & 0xff;
        } while (bVar19);
        if (bVar14 != 0) {
          fVar22 = fVar22 / (float)bVar14 + 0.5;
          uVar3 = (uint)(0.0 < fVar22) * (int)fVar22;
          fVar21 = fVar21 / (float)bVar13 + 0.5;
          uVar7 = (uint)(0.0 < fVar21) * (int)fVar21;
          uStack_3d = (undefined1)uVar3;
          uStack_3c = (undefined1)(uVar3 >> 8);
          uStack_3f = (undefined2)uVar7;
          uStack_40 = 0x32;
          func_0x0c4c8980(iVar10 + 0x16,0,0x1e0);
          FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1dbc,uVar3 & 0xffff,uVar7 & 0xffff);
          goto LAB_0c6b936a;
        }
        uVar5 = 0x2ccd1d93;
      }
      FUN_0c36f218(2,0x2ccd1a7d,uVar5);
      uStack_40 = 0x34;
      goto LAB_0c6b936a;
    }
    uVar8 = 0x2ccd1d47;
  }
  else {
    uVar8 = 0x2ccd1d21;
  }
  FUN_0c36f218(2,0x2ccd1a7d,uVar8,uVar12,uVar6,uVar11,uVar5,uVar9);
  uStack_40 = 0x33;
LAB_0c6b936a:
  *param_1 = CONCAT13(uStack_3d,CONCAT21(uStack_3f,uStack_40));
  *(undefined1 *)(param_1 + 1) = uStack_3c;
  return param_1;
}


