// FUN_0c14ecb4 @ 0xc14ecb4  (thumb)

uint FUN_0c14ecb4(byte *param_1,byte *param_2,uint param_3,uint param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  uVar1 = param_5 & 4;
  pbVar5 = param_1;
  if ((param_5 & 4) != 0) {
    if (((((int)param_2 - (int)param_1 < 3) || (*param_1 != 0xef)) || (param_1[1] != 0xbb)) ||
       (param_1[2] != 0xbf)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 3;
      pbVar5 = param_1 + 3;
    }
  }
  if ((pbVar5 < param_2) && (param_3 != 0)) {
    uVar1 = 0;
    while( true ) {
      uVar4 = (uint)*pbVar5;
      if (param_4 < uVar4) break;
      if ((*pbVar5 & 0x80) == 0) {
        pbVar5 = pbVar5 + 1;
      }
      else {
        if (uVar4 < 0xc2) break;
        if (uVar4 < 0xe0) {
          if ((((int)param_2 - (int)pbVar5 == 1) || ((pbVar5[1] & 0xc0) != 0x80)) ||
             (param_4 < (pbVar5[1] & 0x3f | (uVar4 & 0x1f) << 6))) break;
          pbVar5 = pbVar5 + 2;
        }
        else if (uVar4 < 0xf0) {
          if ((int)param_2 - (int)pbVar5 < 3) break;
          uVar3 = (uint)pbVar5[1];
          if (uVar4 == 0xe0) {
            if ((uVar3 & 0xe0) != 0xa0) break;
          }
          else {
            if (uVar4 == 0xed) {
              uVar2 = uVar3 & 0xe0;
            }
            else {
              uVar2 = uVar3 & 0xc0;
            }
            if (uVar2 != 0x80) break;
          }
          if (((pbVar5[2] & 0xc0) != 0x80) ||
             (param_4 < ((uVar4 & 0xf) << 0xc | (uVar3 & 0x3f) << 6 | pbVar5[2] & 0x3f))) break;
          pbVar5 = pbVar5 + 3;
        }
        else {
          if (((0xf4 < uVar4) || ((int)param_2 - (int)pbVar5 < 4)) || (param_3 - uVar1 == 1)) break;
          uVar3 = (uint)pbVar5[1];
          if (uVar4 == 0xf0) {
            if (0x2f < (uVar3 + 0x70 & 0xff)) break;
          }
          else {
            if (uVar4 == 0xf4) {
              uVar2 = uVar3 & 0xf0;
            }
            else {
              uVar2 = uVar3 & 0xc0;
            }
            if (uVar2 != 0x80) break;
          }
          if ((((pbVar5[2] & 0xc0) != 0x80) || ((pbVar5[3] & 0xc0) != 0x80)) ||
             (param_4 < ((uVar4 & 7) << 0x12 | (uVar3 & 0x3f) << 0xc) +
                        (pbVar5[2] & 0x3f) * 0x40 + (pbVar5[3] & 0x3f))) break;
          uVar1 = uVar1 + 1;
          pbVar5 = pbVar5 + 4;
        }
      }
      if ((param_2 <= pbVar5) || (uVar1 = uVar1 + 1, param_3 <= uVar1)) break;
    }
    uVar1 = (int)pbVar5 - (int)param_1;
  }
  return uVar1;
}


