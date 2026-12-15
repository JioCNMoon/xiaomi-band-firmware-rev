// FUN_0c974598 @ 0xc974598  (thumb)

undefined4 FUN_0c974598(int param_1)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  
  bVar3 = *(byte *)(param_1 + 0x68);
  uVar13 = (uint)bVar3;
  if (uVar13 == 0) {
    return 0;
  }
  if (*(short *)(param_1 + 0x2e) == 0) {
    *(undefined2 *)(param_1 + 0x2e) = 0x132;
  }
  if (*(short *)(param_1 + 0x30) == 0) {
    *(undefined2 *)(param_1 + 0x30) = 100;
  }
  if (*(short *)(param_1 + 0x32) == 0) {
    *(undefined2 *)(param_1 + 0x32) = 0xa28;
  }
  if (*(short *)(param_1 + 0x34) == 0) {
    *(undefined2 *)(param_1 + 0x34) = 0x5dc;
  }
  if (*(short *)(param_1 + 0x36) == 0) {
    *(undefined2 *)(param_1 + 0x36) = 0x6ccc;
  }
  if (*(short *)(param_1 + 0x38) == 0) {
    *(undefined2 *)(param_1 + 0x38) = 0x2666;
  }
  if (*(short *)(param_1 + 0x3a) == 0) {
    *(undefined2 *)(param_1 + 0x3a) = 0x7333;
  }
  if (*(short *)(param_1 + 0x3c) == 0) {
    *(undefined2 *)(param_1 + 0x3c) = 0x4000;
  }
  uVar6 = *(uint *)(param_1 + 0x20);
  if ((uVar6 & 1) == 0) {
    if ((uVar6 & 2) != 0) {
      iVar10 = 0;
      goto LAB_0c97497a;
    }
    uVar11 = 0;
    if ((uVar6 & 4) != 0) goto LAB_0c9749b8;
    uVar11 = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x72) = 1;
    *(undefined1 *)(param_1 + 0x6d) = 0;
    if ((*(int *)(param_1 + 0x26) << 0x1f < 0) || (*(int *)(param_1 + 0x2a) << 0x1f < 0)) {
      *(undefined1 *)(param_1 + 0x6f) = 1;
    }
    if ((int)(uVar6 << 0x1e) < 0) {
      if (uVar13 == 1) goto LAB_0c974a58;
      iVar10 = 1;
LAB_0c97497a:
      iVar9 = param_1 + iVar10 * 10;
      *(undefined1 *)(iVar9 + 0x72) = 1;
      *(undefined1 *)(iVar9 + 0x6d) = 4;
      if ((*(int *)(param_1 + 0x26) << 0x1e < 0) || (*(int *)(param_1 + 0x2a) << 0x1e < 0)) {
        *(undefined1 *)(param_1 + iVar10 * 10 + 0x6f) = 1;
      }
      uVar11 = iVar10 + 1;
    }
    else {
      uVar11 = 1;
    }
    if ((int)(uVar6 << 0x1d) < 0) {
      if (uVar13 <= uVar11) goto LAB_0c974a58;
LAB_0c9749b8:
      iVar10 = param_1 + uVar11 * 10;
      *(undefined1 *)(iVar10 + 0x72) = 1;
      *(undefined1 *)(iVar10 + 0x6d) = 8;
      if ((*(int *)(param_1 + 0x26) << 0x1d < 0) || (*(int *)(param_1 + 0x2a) << 0x1d < 0)) {
        *(undefined1 *)(param_1 + uVar11 * 10 + 0x6f) = 1;
      }
      uVar11 = uVar11 + 1;
    }
  }
  if ((int)(uVar6 << 0x1c) < 0) {
    if (uVar13 <= uVar11) goto LAB_0c974a58;
    iVar10 = param_1 + uVar11 * 10;
    *(undefined1 *)(iVar10 + 0x72) = 1;
    *(undefined1 *)(iVar10 + 0x6d) = 0xc;
    if ((*(int *)(param_1 + 0x26) << 0x1c < 0) || (*(int *)(param_1 + 0x2a) << 0x1c < 0)) {
      *(undefined1 *)(param_1 + uVar11 * 10 + 0x6f) = 1;
    }
    uVar11 = uVar11 + 1;
  }
  if ((int)(uVar6 << 0x1b) < 0) {
    if (uVar13 <= uVar11) goto LAB_0c974a58;
    iVar10 = param_1 + uVar11 * 10;
    *(undefined1 *)(iVar10 + 0x72) = 1;
    *(undefined1 *)(iVar10 + 0x6d) = 0x10;
    if ((*(int *)(param_1 + 0x26) << 0x1b < 0) || (*(int *)(param_1 + 0x2a) << 0x1b < 0)) {
      *(undefined1 *)(param_1 + uVar11 * 10 + 0x6f) = 1;
    }
    uVar11 = uVar11 + 1;
  }
  if ((int)(uVar6 << 0x1a) < 0) {
    if (uVar13 <= uVar11) goto LAB_0c974a58;
    iVar10 = param_1 + uVar11 * 10;
    *(undefined1 *)(iVar10 + 0x72) = 1;
    *(undefined1 *)(iVar10 + 0x6d) = 0x14;
    if ((*(int *)(param_1 + 0x26) << 0x1a < 0) || (*(int *)(param_1 + 0x2a) << 0x1a < 0)) {
      *(undefined1 *)(param_1 + uVar11 * 10 + 0x6f) = 1;
    }
    uVar11 = uVar11 + 1;
  }
  if ((int)(uVar6 << 0x19) < 0) {
    if (uVar13 <= uVar11) goto LAB_0c974a58;
    iVar10 = param_1 + uVar11 * 10;
    *(undefined1 *)(iVar10 + 0x72) = 1;
    *(undefined1 *)(iVar10 + 0x6d) = 0x18;
    if ((*(int *)(param_1 + 0x26) << 0x19 < 0) || (*(int *)(param_1 + 0x2a) << 0x19 < 0)) {
      *(undefined1 *)(param_1 + uVar11 * 10 + 0x6f) = 1;
    }
    uVar11 = uVar11 + 1;
  }
  if ((int)(uVar6 << 0x18) < 0) {
    if (uVar13 <= uVar11) {
LAB_0c974a58:
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar10 = param_1 + uVar11 * 10;
    *(undefined1 *)(iVar10 + 0x6d) = 0x1c;
    *(undefined1 *)(iVar10 + 0x72) = 1;
    if ((*(int *)(param_1 + 0x26) << 0x18 < 0) || (*(int *)(param_1 + 0x2a) << 0x18 < 0)) {
      *(undefined1 *)(param_1 + uVar11 * 10 + 0x6f) = 1;
    }
  }
  iVar10 = param_1;
  iVar9 = param_1;
  do {
    if (*(char *)(iVar10 + 0x72) != '\0') {
      bVar4 = *(byte *)(iVar10 + 0x6d) >> 2;
      uVar13 = (uint)bVar4;
      iVar7 = param_1 + (uVar13 + 0x1c) * 2;
      bVar12 = *(byte *)(iVar7 + 6);
      iVar15 = param_1 + uVar13 * 2;
      *(byte *)(iVar10 + 0x72) = bVar12 >> 4;
      bVar2 = *(byte *)(iVar7 + 6);
      uVar6 = (uint)(bVar12 >> 4);
      uVar11 = bVar2 & 0xf;
      *(byte *)(iVar10 + 0x70) = (byte)(((uint)bVar2 << 0x1c) >> 0x1c);
      *(byte *)(iVar10 + 0x6d) = (char)uVar11 + bVar4 * '\x04';
      *(undefined1 *)(iVar10 + 0x6c) = *(undefined1 *)(iVar15 + 0x4e);
      *(undefined1 *)(iVar10 + 0x6b) = *(undefined1 *)(iVar15 + 0x4f);
      if ((bVar2 & 0xf) == 0) {
        *(byte *)(iVar10 + 0x73) =
             (byte)(((uint)*(byte *)(uVar13 * 3 + param_1 + 2) << 0x1c) >> 0x1c);
      }
      else if (uVar11 == 1) {
        *(byte *)(iVar10 + 0x73) = *(byte *)(uVar13 * 3 + param_1 + 2) >> 4;
      }
      if ((int)(uVar6 << 0x1e) < 0) {
        *(undefined1 *)(iVar10 + 0x6a) = *(undefined1 *)(uVar13 * 3 + param_1 + 1);
      }
      else if ((int)(uVar6 << 0x1f) < 0) {
        *(undefined1 *)(iVar10 + 0x6a) = *(undefined1 *)(param_1 + uVar13 * 3);
      }
      else if (uVar6 == 0) {
        return 0x1000004;
      }
      bVar12 = *(byte *)(param_1 + 0x24) & 0xf;
      if (5 < bVar12) {
        bVar12 = 6;
      }
      *(byte *)(iVar10 + 0x71) = bVar12;
      iVar7 = *(int *)(param_1 + 0x1c) + uVar13 * 10;
      bVar12 = *(byte *)(iVar7 + 6);
      *(short *)(iVar9 + 0xe6) =
           (short)((32000 / (ulonglong)(*(ushort *)(*(int *)(param_1 + 0x1c) + 4) + 1)) /
                  (ulonglong)(*(ushort *)(iVar7 + 10) + 1));
      bVar5 = false;
      uVar11 = (uint)(bVar12 >> 6) & ~(1 << uVar11);
      uVar6 = uVar11 & 1;
      while (uVar6 == 0) {
        if (bVar5) goto LAB_0c974962;
        bVar5 = true;
        uVar6 = (int)uVar11 >> 1;
      }
      do {
        uVar8 = (uint)*(byte *)(param_1 + 0x69);
        if (uVar8 == 0) {
LAB_0c974a3a:
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        uVar14 = (uint)*(byte *)(param_1 + 0x269);
        if (*(byte *)(param_1 + 0x269) != 0) {
          if (uVar8 == 1) goto LAB_0c974a3a;
          uVar14 = uVar6;
          if (*(char *)(param_1 + 0x285) != '\0') {
            if (uVar8 == 2) goto LAB_0c974a3a;
            if (*(char *)(param_1 + 0x2a1) == '\0') {
              uVar14 = 2;
            }
            else {
              if (uVar8 == 3) goto LAB_0c974a3a;
              if (*(char *)(param_1 + 0x2bd) == '\0') {
                uVar14 = 3;
              }
              else {
                if (uVar8 == 4) goto LAB_0c974a3a;
                if (*(char *)(param_1 + 0x2d9) == '\0') {
                  uVar14 = 4;
                }
                else {
                  if (uVar8 == 5) goto LAB_0c974a3a;
                  if (*(char *)(param_1 + 0x2f5) == '\0') {
                    uVar14 = 5;
                  }
                  else {
                    if (uVar8 == 6) goto LAB_0c974a3a;
                    if (*(char *)(param_1 + 0x311) == '\0') {
                      uVar14 = 6;
                    }
                    else {
                      if (uVar8 == 7) goto LAB_0c974a3a;
                      if (*(char *)(param_1 + 0x32d) == '\0') {
                        uVar14 = 7;
                      }
                      else {
                        if (uVar8 == 8) goto LAB_0c974a3a;
                        if (*(char *)(param_1 + 0x349) == '\0') {
                          uVar14 = 8;
                        }
                        else {
                          if (uVar8 == 9) goto LAB_0c974a3a;
                          uVar14 = 9;
                          iVar7 = param_1;
                          while (pcVar1 = (char *)(iVar7 + 0x365), iVar7 = iVar7 + 0x1c,
                                *pcVar1 != '\0') {
                            uVar14 = uVar14 + 1;
                            if (uVar8 <= (uVar14 & 0xff)) goto LAB_0c974a3a;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar7 = param_1 + uVar14 * 0x1c;
        *(byte *)(iVar7 + 0x266) = bVar4 * '\x04' + bVar5;
        *(undefined1 *)(iVar7 + 0x269) = 1;
        if (bVar5) {
          *(byte *)(iVar7 + 0x26a) = *(byte *)(uVar13 * 3 + param_1 + 2) >> 4;
          break;
        }
        *(byte *)(iVar7 + 0x26a) =
             (byte)(((uint)*(byte *)(uVar13 * 3 + param_1 + 2) << 0x1c) >> 0x1c);
        bVar5 = true;
      } while (uVar11 >> 1 != 0);
    }
LAB_0c974962:
    iVar10 = iVar10 + 10;
    iVar9 = iVar9 + 0x30;
    if (iVar10 == (short)(ushort)bVar3 * 10 + param_1) {
      return 0;
    }
  } while( true );
}


