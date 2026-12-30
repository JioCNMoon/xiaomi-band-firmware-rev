// FUN_0c9fee48 @ 0xc9fee48  (thumb)

void FUN_0c9fee48(byte *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  byte *pbVar2;
  
  if (param_2 != 0) {
    uVar7 = 0;
    uVar5 = (uint)(param_2 << 3) / 9;
    uVar11 = 0;
    pbVar2 = param_1;
    do {
      while( true ) {
        pbVar1 = pbVar2 + 1;
        bVar3 = *pbVar2;
        uVar4 = (uint)bVar3;
        pbVar2 = pbVar1;
        if (uVar7 != 8) break;
        *(char *)(param_4 + uVar11) = (char)(uVar4 & 1);
        uVar11 = uVar11 + 1;
        if (uVar5 == uVar11) goto LAB_0c9ff040;
        uVar7 = 2;
        bVar10 = *(byte *)(param_3 + uVar11) | (byte)((uVar4 << 0x1e) >> 0x1f) |
                 (byte)(((uVar4 << 0x1d) >> 0x1f) << 1);
        *(byte *)(param_3 + uVar11) = bVar10;
        pbVar6 = (byte *)(param_3 + uVar11);
LAB_0c9fef62:
        bVar10 = bVar10 | (byte)(((uVar4 << 0x1c) >> 0x1f) << uVar7);
        uVar7 = uVar7 + 1 & 0xff;
        *pbVar6 = bVar10;
        if (uVar7 != 8) {
LAB_0c9feec6:
          bVar10 = bVar10 | (byte)(((uVar4 << 0x1b) >> 0x1f) << uVar7);
          uVar7 = uVar7 + 1 & 0xff;
          *pbVar6 = bVar10;
          if (uVar7 == 8) {
            *(byte *)(param_4 + uVar11) = (byte)((uVar4 << 0x1a) >> 0x1f);
            uVar11 = uVar11 + 1;
            if (uVar5 != uVar11) {
              uVar7 = 2;
              bVar10 = (byte)((uVar4 << 0x19) >> 0x1f) | *(byte *)(param_3 + uVar11);
              *(byte *)(param_3 + uVar11) = bVar10;
              bVar3 = (bVar3 >> 7) << 1;
              pbVar6 = (byte *)(param_3 + uVar11);
              goto LAB_0c9fef14;
            }
          }
          else {
LAB_0c9ff012:
            bVar10 = bVar10 | (byte)(((uVar4 << 0x1a) >> 0x1f) << uVar7);
            uVar7 = uVar7 + 1 & 0xff;
            *pbVar6 = bVar10;
            if (uVar7 != 8) {
LAB_0c9ff0a2:
              bVar10 = bVar10 | (byte)(((uVar4 << 0x19) >> 0x1f) << uVar7);
              uVar7 = uVar7 + 1 & 0xff;
              *pbVar6 = bVar10;
              if (uVar7 != 8) goto LAB_0c9fefb2;
              *(byte *)(param_4 + uVar11) = bVar3 >> 7;
              uVar7 = 0;
              uVar11 = uVar11 + 1;
              goto LAB_0c9fef1c;
            }
            *(byte *)(param_4 + uVar11) = (byte)((uVar4 << 0x19) >> 0x1f);
            uVar11 = uVar11 + 1;
            if (uVar5 != uVar11) {
              uVar7 = 1;
              bVar10 = *(byte *)(param_3 + uVar11);
              bVar3 = bVar3 >> 7;
              pbVar6 = (byte *)(param_3 + uVar11);
              goto LAB_0c9fef14;
            }
          }
          goto LAB_0c9ff040;
        }
        *(byte *)(param_4 + uVar11) = (byte)((uVar4 << 0x1b) >> 0x1f);
        uVar11 = uVar11 + 1;
        if (uVar5 == uVar11) goto LAB_0c9ff040;
        uVar7 = 2;
        bVar10 = (byte)((uVar4 << 0x1a) >> 0x1f) | *(byte *)(param_3 + uVar11) |
                 (byte)(((uVar4 << 0x19) >> 0x1f) << 1);
        *(byte *)(param_3 + uVar11) = bVar10;
        pbVar6 = (byte *)(param_3 + uVar11);
LAB_0c9fefb2:
        bVar3 = (bVar3 >> 7) << uVar7;
        uVar7 = uVar7 + 1 & 0xff;
LAB_0c9fef14:
        *pbVar6 = bVar10 | bVar3;
LAB_0c9fef1c:
        if (param_1 + param_2 == pbVar1) {
          return;
        }
      }
      uVar8 = uVar7 + 1 & 0xff;
      bVar10 = *(byte *)(param_3 + uVar11) | (byte)((uVar4 & 1) << uVar7);
      *(byte *)(param_3 + uVar11) = bVar10;
      pbVar6 = (byte *)(param_3 + uVar11);
      if (uVar8 == 8) {
        *(byte *)(param_4 + uVar11) = (byte)((uVar4 << 0x1e) >> 0x1f);
        uVar11 = uVar11 + 1;
        if (uVar5 != uVar11) {
          bVar10 = *(byte *)(param_3 + uVar11) | (byte)((uVar4 << 0x1d) >> 0x1f) |
                   (byte)(((uVar4 << 0x1c) >> 0x1f) << 1);
          uVar7 = 2;
          pbVar6 = (byte *)(param_3 + uVar11);
          *(byte *)(param_3 + uVar11) = bVar10;
          goto LAB_0c9feec6;
        }
      }
      else {
        uVar9 = uVar7 + 2 & 0xff;
        bVar10 = bVar10 | (byte)(((uVar4 << 0x1e) >> 0x1f) << uVar8);
        *(byte *)(param_3 + uVar11) = bVar10;
        if (uVar9 == 8) {
          *(byte *)(param_4 + uVar11) = (byte)((uVar4 << 0x1d) >> 0x1f);
          uVar11 = uVar11 + 1;
          if (uVar5 != uVar11) {
            bVar10 = *(byte *)(param_3 + uVar11) | (byte)((uVar4 << 0x1c) >> 0x1f) |
                     (byte)(((uVar4 << 0x1b) >> 0x1f) << 1);
            uVar7 = 2;
            pbVar6 = (byte *)(param_3 + uVar11);
            *(byte *)(param_3 + uVar11) = bVar10;
            goto LAB_0c9ff012;
          }
        }
        else {
          uVar7 = uVar7 + 3 & 0xff;
          bVar10 = bVar10 | (byte)(((uVar4 << 0x1d) >> 0x1f) << uVar9);
          *pbVar6 = bVar10;
          if (uVar7 != 8) goto LAB_0c9fef62;
          *(byte *)(param_4 + uVar11) = (byte)((uVar4 << 0x1c) >> 0x1f);
          uVar11 = uVar11 + 1;
          if (uVar5 != uVar11) {
            uVar7 = 2;
            bVar10 = *(byte *)(param_3 + uVar11) | (byte)((uVar4 << 0x1b) >> 0x1f) |
                     (byte)(((uVar4 << 0x1a) >> 0x1f) << 1);
            *(byte *)(param_3 + uVar11) = bVar10;
            pbVar6 = (byte *)(param_3 + uVar11);
            goto LAB_0c9ff0a2;
          }
        }
      }
LAB_0c9ff040:
      uVar7 = 0;
    } while (param_1 + param_2 != pbVar1);
  }
  return;
}


