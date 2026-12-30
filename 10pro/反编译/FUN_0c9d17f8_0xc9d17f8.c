// FUN_0c9d17f8 @ 0xc9d17f8  (thumb)

undefined4 * FUN_0c9d17f8(undefined4 param_1)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  uint *puVar19;
  char cVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  uint *puVar24;
  uint uVar25;
  uint uVar26;
  
  pbVar10 = (byte *)FUN_0c9d08e4(param_1,0x1d,1);
  pbVar11 = (byte *)FUN_0c9d08e4(param_1,0x18,1);
  if (pbVar10 == (byte *)0x0) {
    if (pbVar11 == (byte *)0x0) {
      FUN_0c130d20(3,0x2ccb39a8,0x2cb8991c,0x2cdbea14);
      return (undefined4 *)0x0;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9d1ae4);
    (*pcVar1)();
  }
  if (*pbVar10 == 0) {
    iVar22 = (*pbVar11 + 0x2a) * 4;
    aod_alarm_cb(pbVar10);
LAB_0c9d1834:
    aod_alarm_cb(pbVar11);
  }
  else {
    iVar22 = (*pbVar10 + 0x2a) * 4;
    aod_alarm_cb(pbVar10);
    if (pbVar11 != (byte *)0x0) goto LAB_0c9d1834;
  }
  iVar22 = FUN_0c9d08e4(param_1,0,iVar22);
  if (iVar22 == 0) {
    FUN_0c130d20(3,0x2ccb3b00,0x2cb8991c,0x2cdbe9dc);
    return (undefined4 *)0x0;
  }
  uVar23 = (uint)*(byte *)(iVar22 + 0x1d);
  if ((uVar23 == 0) && (uVar23 = (uint)*(byte *)(iVar22 + 0x18), uVar23 == 0)) {
    puVar13 = (undefined4 *)SQRT1_2(0xac);
    if (puVar13 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2ccb3b30,0x2cb8991c,0x2cdbe9dc);
      aod_alarm_cb(iVar22);
      return (undefined4 *)0x0;
    }
    iVar12 = 0;
  }
  else {
    iVar12 = SQRT1_2(uVar23 << 2);
    if (iVar12 == 0) {
      FUN_0c130d20(3,0x2ccb3a00,0x2cb8991c,0x2cdbe9dc);
      aod_alarm_cb(iVar22);
      return (undefined4 *)0x0;
    }
    func_0x0ca01220(iVar12,iVar22 + 0xa8,uVar23 << 2);
    puVar13 = (undefined4 *)SQRT1_2(0xac);
    if (puVar13 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2ccb3b30,0x2cb8991c,0x2cdbe9dc);
      aod_alarm_cb(iVar22);
      aod_alarm_cb(iVar12);
      return (undefined4 *)0x0;
    }
  }
  func_0x0ca00c08(puVar13,0,0xac);
  uVar9 = uRam2ccb3b2c;
  uVar17 = uRam2ccb3b28;
  if (*(int *)(iVar22 + 0x68) == -1) {
    if ((*(uint *)(iVar22 + 0x6c) & 0xf000000) == 0x6000000) {
      iVar16 = FUN_0c9d08e4(param_1,*(undefined4 *)(iVar22 + 0x74),*(undefined4 *)(iVar22 + 0x78));
      if (iVar16 != 0) {
        uVar17 = FUN_0c9d0a50();
        puVar13[0x2a] = uVar17;
        aod_alarm_cb(iVar16);
      }
    }
    else {
      *puVar13 = uRam2ccb3b24;
      puVar13[1] = uVar17;
      puVar13[2] = uVar9;
    }
  }
  else {
    FUN_0c12a8bc(puVar13,0x40,0x2cb417c4,iVar22 + 0x68);
  }
  FUN_0c12a8bc(puVar13 + 0x10,0x40,0x2cb417c4,iVar22 + 0x28);
  bVar2 = *(byte *)(puVar13 + 0x25);
  puVar13[0x20] = *(undefined4 *)(iVar22 + 4);
  puVar13[0x21] = *(undefined4 *)(iVar22 + 8);
  puVar13[0x22] = *(undefined4 *)(iVar22 + 0xc);
  puVar13[0x23] = *(undefined4 *)(iVar22 + 0x10);
  puVar13[0x24] = *(undefined4 *)(iVar22 + 0x14);
  uVar3 = *(ushort *)(iVar22 + 0x1e);
  bVar4 = (byte)(uVar3 >> 1) & 1;
  *(byte *)(puVar13 + 0x25) = bVar2 & 0xfe | bVar4;
  bVar5 = (byte)((*(ushort *)(iVar22 + 0x1e) >> 2 & 1) << 2);
  *(byte *)(puVar13 + 0x25) = bVar2 & 0xfa | bVar4 | bVar5;
  bVar6 = (byte)((*(ushort *)(iVar22 + 0x1e) >> 3 & 1) << 3);
  *(byte *)(puVar13 + 0x25) = bVar2 & 0xf2 | bVar4 | bVar5 | bVar6;
  bVar7 = (byte)((*(ushort *)(iVar22 + 0x1e) >> 4 & 1) << 4);
  *(byte *)(puVar13 + 0x25) = bVar2 & 0xe2 | bVar4 | bVar5 | bVar6 | bVar7;
  *(byte *)(puVar13 + 0x25) =
       bVar2 & 2 | bVar4 | bVar5 | bVar6 | bVar7 |
       (byte)((((uint)*(ushort *)(iVar22 + 0x1e) << 0x19) >> 0x1e) << 5);
  *(byte *)((int)puVar13 + 0x95) =
       *(byte *)((int)puVar13 + 0x95) & 0xfb | (byte)((*(ushort *)(iVar22 + 0x1e) >> 8 & 1) << 2);
  bVar2 = *(byte *)(iVar22 + 0x1c);
  *(byte *)((int)puVar13 + 0x96) = bVar2;
  *(undefined1 *)(puVar13 + 0x27) = *(undefined1 *)(iVar22 + 0x1d);
  cVar20 = *(char *)(iVar22 + 0x18);
  *(char *)((int)puVar13 + 0x9d) = cVar20;
  if (cVar20 == '\0') {
    puVar13[0x28] = iVar12;
  }
  else {
    puVar13[0x29] = iVar12;
  }
  puVar14 = (uint *)SQRT1_2((uint)bVar2 * 0x41);
  if (*(char *)((int)puVar13 + 0x96) == '\0') {
    puVar13[0x26] = puVar14;
    if ((uVar3 & 1) == 0) goto LAB_0c9d1a38;
  }
  else {
    iVar12 = 0;
    bVar8 = false;
    puVar24 = puVar14;
    do {
      while( true ) {
        puVar15 = (uint *)FUN_0c9d1478(param_1,iVar12);
        if (*puVar15 >> 0x1c == 8) {
          puVar21 = puVar15 + 0x1c;
          puVar19 = puVar24;
          do {
            uVar26 = *puVar21;
            uVar25 = puVar21[1];
            uVar23 = puVar21[2];
            uVar18 = puVar21[3];
            puVar21 = puVar21 + 4;
            *puVar19 = uVar26;
            puVar19[1] = uVar25;
            puVar19[2] = uVar23;
            puVar19[3] = uVar18;
            puVar19 = puVar19 + 4;
          } while (puVar21 != puVar15 + 0x2c);
          cVar20 = (char)puVar15[0x2d];
        }
        else if (iVar12 == 2) {
          cVar20 = ((*(byte *)(puVar13 + 0x25) & 0xc) == 0xc) << 1;
        }
        else if (iVar12 == 1) {
          if ((*(byte *)(puVar13 + 0x25) & 0xc) == 0) {
            cVar20 = '\0';
          }
          else {
            cVar20 = '\x01';
          }
        }
        else {
          cVar20 = '\0';
        }
        *(char *)(puVar24 + 0x10) = cVar20;
        if (puVar15[0x2d] == 0) {
          *(byte *)((int)puVar13 + 0x95) = *(byte *)((int)puVar13 + 0x95) | 1;
        }
        if ((*puVar15 & 0x7f000000) == 0x4000000) {
          bVar8 = true;
        }
        puVar19 = puVar15;
        do {
          if (puVar19[4] != 0) {
            aod_alarm_cb();
            puVar19[4] = 0;
          }
          puVar19 = puVar19 + 2;
        } while (puVar15 + 0x18 != puVar19);
        if (puVar15[0x2f] == 0) break;
        aod_alarm_cb();
        aod_alarm_cb(puVar15);
        iVar12 = iVar12 + 1;
        puVar24 = (uint *)((int)puVar24 + 0x41);
        if ((int)(uint)*(byte *)((int)puVar13 + 0x96) <= iVar12) goto LAB_0c9d1a18;
      }
      aod_alarm_cb(puVar15);
      iVar12 = iVar12 + 1;
      puVar24 = (uint *)((int)puVar24 + 0x41);
    } while (iVar12 < (int)(uint)*(byte *)((int)puVar13 + 0x96));
LAB_0c9d1a18:
    puVar13[0x26] = puVar14;
    if ((uVar3 & 1) == 0) goto LAB_0c9d1a38;
    if (bVar8) {
      *(byte *)((int)puVar13 + 0x95) = *(byte *)((int)puVar13 + 0x95) | 0x10;
      goto LAB_0c9d1a38;
    }
  }
  *(byte *)(puVar13 + 0x25) = *(byte *)(puVar13 + 0x25) | 2;
LAB_0c9d1a38:
  aod_alarm_cb(iVar22);
  return puVar13;
}


