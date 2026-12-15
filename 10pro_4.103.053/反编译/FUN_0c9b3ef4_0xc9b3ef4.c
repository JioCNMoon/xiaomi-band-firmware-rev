// FUN_0c9b3ef4 @ 0xc9b3ef4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9b3b5c) */
/* WARNING: Removing unreachable block (ram,0x0c9b3b62) */
/* WARNING: Removing unreachable block (ram,0x0c9b3cdc) */
/* WARNING: Removing unreachable block (ram,0x0c9b3ce4) */
/* WARNING: Removing unreachable block (ram,0x0c9b3b6a) */
/* WARNING: Removing unreachable block (ram,0x0c9b3cec) */

int FUN_0c9b3ef4(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  iVar1 = 0;
  if ((param_3 < param_4) && (param_5 != 0)) {
    uVar3 = 0;
    pbVar6 = param_3;
    while( true ) {
      uVar5 = (uint)*pbVar6;
      if (0x10ffff < uVar5) break;
      if ((*pbVar6 & 0x80) == 0) {
        pbVar6 = pbVar6 + 1;
      }
      else {
        if (uVar5 < 0xc2) break;
        if (uVar5 < 0xe0) {
          if ((((int)param_4 - (int)pbVar6 == 1) || ((pbVar6[1] & 0xc0) != 0x80)) ||
             (0x10ffff < (pbVar6[1] & 0x3f | (uVar5 & 0x1f) << 6))) break;
          pbVar6 = pbVar6 + 2;
        }
        else if (uVar5 < 0xf0) {
          if ((int)param_4 - (int)pbVar6 < 3) break;
          uVar4 = (uint)pbVar6[1];
          if (uVar5 == 0xe0) {
            if ((uVar4 & 0xe0) != 0xa0) break;
          }
          else {
            if (uVar5 == 0xed) {
              uVar2 = uVar4 & 0xe0;
            }
            else {
              uVar2 = uVar4 & 0xc0;
            }
            if (uVar2 != 0x80) break;
          }
          if (((pbVar6[2] & 0xc0) != 0x80) ||
             (0x10ffff < ((uVar5 & 0xf) << 0xc | (uVar4 & 0x3f) << 6 | pbVar6[2] & 0x3f))) break;
          pbVar6 = pbVar6 + 3;
        }
        else {
          if (((0xf4 < uVar5) || ((int)param_4 - (int)pbVar6 < 4)) || (param_5 - uVar3 == 1)) break;
          uVar4 = (uint)pbVar6[1];
          if (uVar5 == 0xf0) {
            if (0x2f < (uVar4 + 0x70 & 0xff)) break;
          }
          else {
            if (uVar5 == 0xf4) {
              uVar2 = uVar4 & 0xf0;
            }
            else {
              uVar2 = uVar4 & 0xc0;
            }
            if (uVar2 != 0x80) break;
          }
          if ((((pbVar6[2] & 0xc0) != 0x80) || ((pbVar6[3] & 0xc0) != 0x80)) ||
             (0x10ffff <
              ((uVar5 & 7) << 0x12 | (uVar4 & 0x3f) << 0xc) +
              (pbVar6[2] & 0x3f) * 0x40 + (pbVar6[3] & 0x3f))) break;
          uVar3 = uVar3 + 1;
          pbVar6 = pbVar6 + 4;
        }
      }
      if ((param_4 <= pbVar6) || (uVar3 = uVar3 + 1, param_5 <= uVar3)) break;
    }
    iVar1 = (int)pbVar6 - (int)param_3;
  }
  return iVar1;
}


