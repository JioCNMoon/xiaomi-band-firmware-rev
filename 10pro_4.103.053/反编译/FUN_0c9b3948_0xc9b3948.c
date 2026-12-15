// FUN_0c9b3948 @ 0xc9b3948  (thumb)

bool FUN_0c9b3948(int param_1,byte *param_2,int *param_3,int param_4,ushort *param_5,int *param_6,
                 uint param_7,byte param_8)

{
  byte bVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar5 = (byte *)*param_3;
  if (((((param_8 & 4) != 0) && (2 < (int)param_2 - (int)pbVar5)) && (*pbVar5 == 0xef)) &&
     ((pbVar5[1] == 0xbb && (pbVar5[2] == 0xbf)))) {
    pbVar5 = pbVar5 + 3;
    *param_3 = (int)pbVar5;
  }
  if (pbVar5 < param_2) {
    puVar2 = (ushort *)*param_6;
    do {
      if (param_5 <= puVar2) break;
      bVar1 = *pbVar5;
      uVar3 = (uint)bVar1;
      if (param_7 < uVar3) {
        return (bool)2;
      }
      if ((bVar1 & 0x80) == 0) {
        *puVar2 = (ushort)bVar1;
        iVar4 = *param_3 + 1;
      }
      else {
        if (uVar3 < 0xc2) {
          return (bool)2;
        }
        if (uVar3 < 0xe0) {
          if ((int)param_2 - (int)pbVar5 == 1) {
            return true;
          }
          if ((pbVar5[1] & 0xc0) != 0x80) {
            return (bool)2;
          }
          uVar3 = pbVar5[1] & 0x3f | (uVar3 & 0x1f) << 6;
          if (param_7 < uVar3) {
            return (bool)2;
          }
          *puVar2 = (ushort)uVar3;
          iVar4 = *param_3 + 2;
        }
        else if (uVar3 < 0xf0) {
          if ((int)param_2 - (int)pbVar5 < 3) {
            return true;
          }
          uVar8 = (uint)pbVar5[1];
          if (uVar3 == 0xe0) {
            if ((uVar8 & 0xe0) != 0xa0) {
              return (bool)2;
            }
          }
          else {
            if (uVar3 == 0xed) {
              uVar7 = uVar8 & 0xe0;
            }
            else {
              uVar7 = uVar8 & 0xc0;
            }
            if (uVar7 != 0x80) {
              return (bool)2;
            }
          }
          if ((pbVar5[2] & 0xc0) != 0x80) {
            return (bool)2;
          }
          uVar3 = pbVar5[2] & 0x3f | (uVar3 & 0xf) << 0xc | (uVar8 & 0x3f) << 6;
          if (param_7 < uVar3) {
            return (bool)2;
          }
          *puVar2 = (ushort)uVar3;
          iVar4 = *param_3 + 3;
        }
        else {
          if (0xf4 < uVar3) {
            return (bool)2;
          }
          if ((int)param_2 - (int)pbVar5 < 4) {
            return true;
          }
          uVar8 = (uint)pbVar5[1];
          uVar7 = (uint)pbVar5[2];
          if (uVar3 == 0xf0) {
            if (0x2f < (uVar8 + 0x70 & 0xff)) {
              return (bool)2;
            }
          }
          else {
            if (uVar3 == 0xf4) {
              uVar6 = uVar8 & 0xf0;
            }
            else {
              uVar6 = uVar8 & 0xc0;
            }
            if (uVar6 != 0x80) {
              return (bool)2;
            }
          }
          if ((uVar7 & 0xc0) != 0x80) {
            return (bool)2;
          }
          if ((pbVar5[3] & 0xc0) != 0x80) {
            return (bool)2;
          }
          if ((int)param_5 - (int)puVar2 < 3) {
            return true;
          }
          uVar6 = pbVar5[3] & 0x3f;
          if (param_7 < ((uVar3 & 7) << 0x12 | (uVar8 & 0x3f) << 0xc) + (uVar7 << 6 & 0xfc0) + uVar6
             ) {
            return (bool)2;
          }
          *puVar2 = (ushort)((uVar7 << 0x1a) >> 0x1e) | (pbVar5[1] & 0xf) << 2 |
                    (((bVar1 & 7) << 2 | (ushort)((uVar8 << 0x1a) >> 0x1e)) - 1) * 0x40 | 0xd800;
          iVar4 = *param_6;
          *param_6 = iVar4 + 2;
          *(ushort *)(iVar4 + 2) = (ushort)(uVar7 << 6) & 0x3c0 | (ushort)uVar6 | 0xdc00;
          iVar4 = *param_3 + 4;
        }
      }
      *param_3 = iVar4;
      puVar2 = (ushort *)(*param_6 + 2);
      *param_6 = (int)puVar2;
      pbVar5 = (byte *)*param_3;
    } while (pbVar5 < param_2);
  }
  return pbVar5 < param_2;
}


