// FUN_0c9d440c @ 0xc9d440c  (thumb)

undefined4 * FUN_0c9d440c(undefined4 param_1)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint *puVar17;
  char cVar18;
  uint *puVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  
  pbVar8 = (byte *)FUN_0c9d08e4(param_1,0x1d,1);
  pbVar9 = (byte *)FUN_0c9d08e4(param_1,0x18,1);
  if (pbVar8 == (byte *)0x0) {
    if (pbVar9 == (byte *)0x0) {
      FUN_0c130d20(3,0x2ccb39a8,0x2cb8991c,0x2cdbeb48);
      return (undefined4 *)0x0;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9d4680);
    (*pcVar1)();
  }
  if (*pbVar8 == 0) {
    iVar20 = (*pbVar9 + 0x2a) * 4;
    aod_alarm_cb(pbVar8);
LAB_0c9d445e:
    aod_alarm_cb(pbVar9);
  }
  else {
    iVar20 = (*pbVar8 + 0x2a) * 4;
    aod_alarm_cb(pbVar8);
    if (pbVar9 != (byte *)0x0) goto LAB_0c9d445e;
  }
  iVar20 = FUN_0c9d08e4(param_1,0,iVar20);
  if (iVar20 == 0) {
    FUN_0c130d20(3,0x2ccb3b00,0x2cb8991c,0x2cdbeb08);
  }
  else {
    uVar16 = (uint)*(byte *)(iVar20 + 0x1d);
    if ((uVar16 == 0) && (uVar16 = (uint)*(byte *)(iVar20 + 0x18), uVar16 == 0)) {
      puVar11 = (undefined4 *)SQRT1_2(0xac);
      iVar10 = 0;
      if (puVar11 != (undefined4 *)0x0) {
LAB_0c9d44ac:
        func_0x0ca00c08(puVar11,0,0xac);
        uVar7 = uRam2ccb3b2c;
        uVar15 = uRam2ccb3b28;
        if (*(int *)(iVar20 + 0x68) == -1) {
          if ((*(uint *)(iVar20 + 0x6c) & 0xf000000) == 0x6000000) {
            iVar14 = FUN_0c9d08e4(param_1,*(undefined4 *)(iVar20 + 0x74),
                                  *(undefined4 *)(iVar20 + 0x78));
            if (iVar14 != 0) {
              uVar15 = FUN_0c9d3e00();
              puVar11[0x2a] = uVar15;
              aod_alarm_cb(iVar14);
            }
          }
          else {
            *puVar11 = uRam2ccb3b24;
            puVar11[1] = uVar15;
            puVar11[2] = uVar7;
          }
        }
        else {
          FUN_0c12a8bc(puVar11,0x40,0x2cb417c4,iVar20 + 0x68);
        }
        FUN_0c12a8bc(puVar11 + 0x10,0x40,0x2cb417c4,iVar20 + 0x28);
        puVar11[0x20] = *(undefined4 *)(iVar20 + 4);
        puVar11[0x21] = *(undefined4 *)(iVar20 + 8);
        puVar11[0x22] = *(undefined4 *)(iVar20 + 0xc);
        puVar11[0x23] = *(undefined4 *)(iVar20 + 0x10);
        puVar11[0x24] = *(undefined4 *)(iVar20 + 0x14);
        *(byte *)(puVar11 + 0x25) =
             *(byte *)(puVar11 + 0x25) & 0xfd | (byte)((*(ushort *)(iVar20 + 0x1e) & 1) << 1);
        bVar2 = *(byte *)(puVar11 + 0x25);
        bVar3 = (byte)(*(ushort *)(iVar20 + 0x1e) >> 1) & 1;
        *(byte *)(puVar11 + 0x25) = bVar2 & 0xfe | bVar3;
        bVar4 = (byte)((*(ushort *)(iVar20 + 0x1e) >> 2 & 1) << 2);
        *(byte *)(puVar11 + 0x25) = bVar2 & 0xfa | bVar3 | bVar4;
        bVar5 = (byte)((*(ushort *)(iVar20 + 0x1e) >> 3 & 1) << 3);
        *(byte *)(puVar11 + 0x25) = bVar2 & 0xf2 | bVar3 | bVar4 | bVar5;
        bVar6 = (byte)((*(ushort *)(iVar20 + 0x1e) >> 4 & 1) << 4);
        *(byte *)(puVar11 + 0x25) = bVar2 & 0xe2 | bVar3 | bVar4 | bVar5 | bVar6;
        *(byte *)(puVar11 + 0x25) =
             bVar2 & 2 | bVar3 | bVar4 | bVar5 | bVar6 |
             (byte)((((uint)*(ushort *)(iVar20 + 0x1e) << 0x19) >> 0x1e) << 5);
        bVar2 = *(byte *)(iVar20 + 0x1c);
        *(byte *)((int)puVar11 + 0x96) = bVar2;
        *(undefined1 *)(puVar11 + 0x27) = *(undefined1 *)(iVar20 + 0x1d);
        cVar18 = *(char *)(iVar20 + 0x18);
        *(char *)((int)puVar11 + 0x9d) = cVar18;
        if (cVar18 == '\0') {
          puVar11[0x28] = iVar10;
        }
        else {
          puVar11[0x29] = iVar10;
        }
        puVar12 = (uint *)SQRT1_2((uint)bVar2 * 0x41);
        if (*(char *)((int)puVar11 + 0x96) != '\0') {
          iVar10 = 0;
          puVar21 = puVar12;
          do {
            puVar13 = (uint *)FUN_0c9d406c(param_1,iVar10);
            if (*puVar13 >> 0x1c == 8) {
              puVar19 = puVar13 + 0x1c;
              puVar17 = puVar21;
              do {
                uVar22 = *puVar19;
                uVar24 = puVar19[1];
                uVar23 = puVar19[2];
                uVar16 = puVar19[3];
                puVar19 = puVar19 + 4;
                *puVar17 = uVar22;
                puVar17[1] = uVar24;
                puVar17[2] = uVar23;
                puVar17[3] = uVar16;
                puVar17 = puVar17 + 4;
              } while (puVar19 != puVar13 + 0x2c);
              cVar18 = (char)puVar13[0x2d];
            }
            else if (iVar10 == 2) {
              cVar18 = ((*(byte *)(puVar11 + 0x25) & 0xc) == 0xc) << 1;
            }
            else if (iVar10 == 1) {
              if ((*(byte *)(puVar11 + 0x25) & 0xc) == 0) {
                cVar18 = '\0';
              }
              else {
                cVar18 = '\x01';
              }
            }
            else {
              cVar18 = '\0';
            }
            *(char *)(puVar21 + 0x10) = cVar18;
            FUN_0c9d3cb4();
            iVar10 = iVar10 + 1;
            puVar21 = (uint *)((int)puVar21 + 0x41);
          } while (iVar10 < (int)(uint)*(byte *)((int)puVar11 + 0x96));
        }
        puVar11[0x26] = puVar12;
        aod_alarm_cb(iVar20);
        return puVar11;
      }
      FUN_0c130d20(3,0x2ccb3b30,0x2cb8991c,0x2cdbeb08);
      aod_alarm_cb(iVar20);
    }
    else {
      iVar10 = SQRT1_2(uVar16 << 2);
      if (iVar10 == 0) {
        FUN_0c130d20(3,0x2ccb3a00,0x2cb8991c,0x2cdbeb08);
        aod_alarm_cb(iVar20);
      }
      else {
        func_0x0ca01220(iVar10,iVar20 + 0xa8,uVar16 << 2);
        puVar11 = (undefined4 *)SQRT1_2(0xac);
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c9d44ac;
        FUN_0c130d20(3,0x2ccb3b30,0x2cb8991c,0x2cdbeb08);
        aod_alarm_cb(iVar20);
        aod_alarm_cb(iVar10);
      }
    }
  }
  return (undefined4 *)0x0;
}


