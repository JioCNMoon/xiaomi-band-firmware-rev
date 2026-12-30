// FUN_0c73fc08 @ 0xc73fc08  (thumb)

byte FUN_0c73fc08(int param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  bool bVar12;
  
  pbVar8 = param_3 + param_4;
  if ((param_3 < pbVar8) && (uVar7 = (uint)param_3[1], param_3 + uVar7 <= pbVar8)) {
    if (param_2 == 0) {
      bVar4 = 0;
      bVar6 = 0;
      do {
        bVar1 = *param_3;
        uVar11 = (bVar1 & 0xffffff7f) - 1;
        uVar10 = (ushort)(1 << (uVar11 & 0xff)) | *(ushort *)(param_1 + 0x36);
        *(ushort *)(param_1 + 0x36) = uVar10;
        switch(uVar11) {
        case 0:
          pbVar5 = param_3 + uVar7 + 2;
          if (uVar7 != 2) goto code_r0x0c73fd18;
          if (*(ushort *)(param_3 + 2) < 0x30) {
            bVar4 = 1;
          }
          else if (bVar4 == 0) {
            *(ushort *)(param_1 + 0x34) = *(ushort *)(param_3 + 2);
          }
          break;
        case 1:
          *(undefined2 *)(param_1 + 0x3a) = *(undefined2 *)(param_3 + 2);
code_r0x0c73fd18:
          pbVar5 = param_3 + uVar7 + 2;
          break;
        case 2:
          pbVar5 = param_3 + uVar7 + 2;
          break;
        case 3:
          if (uVar7 != 9) goto LAB_0c73fd22;
          bVar4 = param_3[2];
          bVar6 = *(byte *)(param_1 + 0x21);
          if (bVar4 == bVar6) {
            *(byte *)(param_1 + 0x4d) = bVar4;
            *(byte *)(param_1 + 0x21) = bVar4;
            if (bVar4 == 3) {
code_r0x0c73fd7a:
              uVar7 = (uint)param_3[3];
              if (0x3e < uVar7 - 1) {
                uVar7 = 0x3f;
              }
              *(short *)(param_1 + 0x18) = (short)uVar7;
              *(byte *)(param_1 + 0x22) = param_3[4];
              *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_3 + 5);
              *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_3 + 7);
            }
            else if (bVar4 == 4) {
              *(undefined1 *)(param_1 + 0x22) = 0;
              *(undefined4 *)(param_1 + 0x18) = 0;
              *(undefined2 *)(param_1 + 0x1c) = 0;
            }
            else if (bVar4 == 0) goto code_r0x0c73ffb8;
            uVar10 = *(ushort *)(param_3 + 9);
            if (0xfe55 < uVar10) {
              uVar10 = 0xfe56;
            }
            if (*(ushort *)(param_1 + 0x1e) < uVar10) {
              bVar4 = 1;
              pbVar5 = param_3 + 0xb;
              bVar6 = bVar4;
            }
            else {
              bVar4 = 0;
              pbVar5 = param_3 + 0xb;
              *(ushort *)(param_1 + 0x1e) = uVar10;
              bVar6 = 1;
            }
          }
          else {
            if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
code_r0x0c73fec2:
              param_1 = param_2 * 0x2c + param_1;
              *(byte *)(param_1 + 0x21) = bVar6;
              *(ushort *)(param_1 + 0x36) = uVar10 | 8;
              return 2;
            }
            pbVar5 = param_3 + 0xb;
            if (bVar4 == 0) {
              *(undefined1 *)(param_1 + 0x4d) = 0;
              *(undefined1 *)(param_1 + 0x21) = 0;
code_r0x0c73ffb8:
              bVar6 = 1;
              bVar4 = 0;
              pbVar5 = param_3 + 0xb;
            }
            else {
              if (bVar4 == 3) {
                if (bVar6 != 0) {
                  *(undefined1 *)(param_1 + 0x4d) = 3;
                  *(undefined1 *)(param_1 + 0x21) = 3;
                  goto code_r0x0c73fd7a;
                }
                *(undefined1 *)(param_1 + 0x21) = 0;
                *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 1;
              }
              bVar6 = 1;
              bVar4 = 1;
              *(ushort *)(param_1 + 0x36) = uVar10 | 8;
            }
          }
          break;
        case 4:
          if (uVar7 != 1) goto LAB_0c73fd22;
          if (*(char *)(param_1 + 0x21) != '\0') {
            *(byte *)(param_1 + 0x40) = param_3[2];
          }
          pbVar5 = param_3 + 3;
          break;
        default:
          if ((bVar1 & 0x80) == 0) {
            return 3;
          }
LAB_0c73fd22:
          pbVar5 = param_3 + uVar7 + 2;
          break;
        case 6:
          if (uVar7 != 2) goto LAB_0c73fd22;
          if (*(char *)(param_1 + 0x21) != '\0') {
            *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_3 + 2);
          }
          pbVar5 = param_3 + 4;
        }
      } while ((pbVar5 < pbVar8) &&
              (uVar7 = (uint)pbVar5[1], param_3 = pbVar5, pbVar5 + uVar7 <= pbVar8));
      if (bVar6 != 0) {
        return bVar4;
      }
    }
    else {
      iVar9 = 0;
      bVar4 = 0;
      do {
        bVar6 = *param_3;
        uVar11 = (bVar6 & 0xffffff7f) - 1;
        uVar10 = (ushort)(1 << (uVar11 & 0xff)) | *(ushort *)(param_1 + 0x62);
        *(ushort *)(param_1 + 0x62) = uVar10;
        switch(uVar11) {
        case 0:
          pbVar5 = param_3 + uVar7 + 2;
          if (uVar7 != 2) goto code_r0x0c73fdfc;
          if (*(ushort *)(param_3 + 2) < 0x30) {
            bVar4 = 1;
          }
          else if (bVar4 == 0) {
            *(ushort *)(param_1 + 0x60) = *(ushort *)(param_3 + 2);
          }
          break;
        case 1:
          *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_3 + 2);
code_r0x0c73fdfc:
          pbVar5 = param_3 + uVar7 + 2;
          break;
        case 2:
          pbVar5 = param_3 + uVar7 + 2;
          break;
        case 3:
          if (uVar7 != 9) goto LAB_0c73fe22;
          bVar4 = param_3[2];
          bVar6 = *(byte *)(param_1 + 0x21);
          iVar9 = param_2;
          if (bVar4 == bVar6) {
            *(byte *)(param_1 + 0x4d) = bVar4;
            *(byte *)(param_1 + 0x21) = bVar4;
            if (bVar4 == 3) {
code_r0x0c73ff58:
              uVar10 = (ushort)param_3[3];
              bVar4 = param_3[3] - 1;
              bVar12 = 0x3e < bVar4;
              if (bVar12) {
                uVar10 = 0x3f;
              }
              *(ushort *)(param_1 + 0x44) = uVar10;
              if (!bVar12) {
                bVar4 = 0;
              }
              *(byte *)(param_1 + 0x4e) = param_3[4];
              if (bVar12) {
                bVar4 = 1;
              }
              *(undefined2 *)(param_1 + 0x46) = *(undefined2 *)(param_3 + 5);
              *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(param_3 + 7);
            }
            else {
              if (bVar4 == 4) {
                *(undefined1 *)(param_1 + 0x4e) = 0;
                *(undefined4 *)(param_1 + 0x44) = 0;
                *(undefined2 *)(param_1 + 0x48) = 0;
              }
              else if (bVar4 == 0) goto code_r0x0c73ffda;
              bVar4 = 0;
            }
            uVar10 = *(ushort *)(param_3 + 9);
            if (0xfe55 < uVar10) {
              uVar10 = 0xfe56;
            }
            pbVar5 = param_3 + 0xb;
            *(ushort *)(param_1 + 0x4a) = uVar10;
          }
          else {
            if ((*(byte *)(param_1 + 0x20) & 1) != 0) goto code_r0x0c73fec2;
            if (bVar4 == 0) {
              *(undefined1 *)(param_1 + 0x4d) = 0;
              *(undefined1 *)(param_1 + 0x21) = 0;
code_r0x0c73ffda:
              bVar4 = 0;
              pbVar5 = param_3 + 0xb;
            }
            else {
              if (bVar4 == 3) {
                if (bVar6 != 0) {
                  *(undefined1 *)(param_1 + 0x4d) = 3;
                  *(undefined1 *)(param_1 + 0x21) = 3;
                  goto code_r0x0c73ff58;
                }
                *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 1;
              }
              bVar4 = 1;
              *(byte *)(param_1 + 0x4d) = bVar6;
              *(ushort *)(param_1 + 0x62) = uVar10 | 8;
              pbVar5 = param_3 + 0xb;
            }
          }
          break;
        case 4:
          if (uVar7 != 1) goto LAB_0c73fe22;
          if (*(char *)(param_1 + 0x21) != '\0') {
            *(byte *)(param_1 + 0x6c) = param_3[2];
          }
          pbVar5 = param_3 + 3;
          break;
        default:
          if ((bVar6 & 0x80) == 0) {
            return 3;
          }
LAB_0c73fe22:
          pbVar5 = param_3 + uVar7 + 2;
          break;
        case 6:
          if (uVar7 != 2) goto LAB_0c73fe22;
          if (*(char *)(param_1 + 0x21) != '\0') {
            *(undefined2 *)(param_1 + 0x44) = *(undefined2 *)(param_3 + 2);
          }
          pbVar5 = param_3 + 4;
        }
      } while ((pbVar5 < pbVar8) &&
              (uVar7 = (uint)pbVar5[1], param_3 = pbVar5, pbVar5 + uVar7 <= pbVar8));
      if (iVar9 != 0) {
        return bVar4;
      }
    }
  }
  else {
    bVar4 = 0;
  }
  iVar9 = param_2 * 0x2c + param_1;
  cVar2 = *(char *)(param_1 + 0x21);
  cVar3 = *(char *)(iVar9 + 0x21);
  if (cVar3 != cVar2) {
    if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
      *(char *)(iVar9 + 0x21) = cVar2;
      *(ushort *)(iVar9 + 0x36) = *(ushort *)(iVar9 + 0x36) | 8;
      return bVar4;
    }
    if (cVar3 != '\0') {
      if (cVar3 == '\x03') {
        if (cVar2 != '\0') goto LAB_0c73fedc;
        *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 1;
      }
      *(char *)(iVar9 + 0x21) = cVar2;
      *(ushort *)(param_2 * 0x2c + param_1 + 0x36) = *(ushort *)(iVar9 + 0x36) | 8;
      return 1;
    }
  }
LAB_0c73fedc:
  *(char *)(param_1 + 0x4d) = cVar3;
  *(char *)(param_1 + 0x21) = cVar3;
  return bVar4;
}


