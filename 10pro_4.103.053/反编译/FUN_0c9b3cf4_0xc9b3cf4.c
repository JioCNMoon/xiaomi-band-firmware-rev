// FUN_0c9b3cf4 @ 0xc9b3cf4  (thumb)

uint FUN_0c9b3cf4(byte *param_1,byte *param_2,int param_3,uint param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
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
  if ((param_2 <= pbVar5) || (param_3 == 0)) {
    return uVar1;
  }
  iVar3 = 0;
  do {
    uVar1 = (uint)*pbVar5;
    if ((char)*pbVar5 < '\0') {
      if (uVar1 < 0xc2) goto LAB_0c9b3d84;
      if (uVar1 < 0xe0) {
        if ((((int)param_2 - (int)pbVar5 == 1) || ((pbVar5[1] & 0xc0) != 0x80)) ||
           (param_4 < ((uVar1 & 0x1f) << 6 | pbVar5[1] & 0x3f))) goto LAB_0c9b3d84;
        pbVar5 = pbVar5 + 2;
      }
      else if (uVar1 < 0xf0) {
        if ((int)param_2 - (int)pbVar5 < 3) goto LAB_0c9b3d84;
        uVar4 = (uint)pbVar5[1];
        if (uVar1 == 0xe0) {
          if ((uVar4 & 0xe0) != 0xa0) goto LAB_0c9b3d84;
        }
        else {
          if (uVar1 == 0xed) {
            uVar2 = uVar4 & 0xe0;
          }
          else {
            uVar2 = uVar4 & 0xc0;
          }
          if (uVar2 != 0x80) goto LAB_0c9b3d84;
        }
        if (((pbVar5[2] & 0xc0) != 0x80) ||
           (param_4 < ((uVar1 & 0xf) << 0xc | (uVar4 & 0x3f) << 6 | pbVar5[2] & 0x3f)))
        goto LAB_0c9b3d84;
        pbVar5 = pbVar5 + 3;
      }
      else {
        if ((0xf4 < uVar1) || ((int)param_2 - (int)pbVar5 < 4)) {
LAB_0c9b3d84:
          return (int)pbVar5 - (int)param_1;
        }
        uVar4 = (uint)pbVar5[1];
        if (uVar1 == 0xf0) {
          if (0x2f < (uVar4 + 0x70 & 0xff)) goto LAB_0c9b3d84;
        }
        else {
          if (uVar1 == 0xf4) {
            uVar2 = uVar4 & 0xf0;
          }
          else {
            uVar2 = uVar4 & 0xc0;
          }
          if (uVar2 != 0x80) goto LAB_0c9b3d84;
        }
        if ((((pbVar5[2] & 0xc0) != 0x80) || ((pbVar5[3] & 0xc0) != 0x80)) ||
           (param_4 < ((uVar1 & 7) << 0x12 | (uVar4 & 0x3f) << 0xc | pbVar5[3] & 0x3f |
                      (pbVar5[2] & 0x3f) << 6))) goto LAB_0c9b3d84;
        pbVar5 = pbVar5 + 4;
      }
    }
    else {
      if (param_4 < uVar1) goto LAB_0c9b3d84;
      pbVar5 = pbVar5 + 1;
    }
    if ((param_2 <= pbVar5) || (iVar3 = iVar3 + 1, param_3 == iVar3)) goto LAB_0c9b3d84;
  } while( true );
}


