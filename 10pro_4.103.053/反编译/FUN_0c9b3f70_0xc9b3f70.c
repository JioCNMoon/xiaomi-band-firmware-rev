// FUN_0c9b3f70 @ 0xc9b3f70  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9b3d04) */
/* WARNING: Removing unreachable block (ram,0x0c9b3d0a) */
/* WARNING: Removing unreachable block (ram,0x0c9b3e80) */
/* WARNING: Removing unreachable block (ram,0x0c9b3e88) */
/* WARNING: Removing unreachable block (ram,0x0c9b3d12) */
/* WARNING: Removing unreachable block (ram,0x0c9b3e90) */

int FUN_0c9b3f70(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  if ((param_4 <= param_3) || (param_5 == 0)) {
    return 0;
  }
  iVar2 = 0;
  pbVar5 = param_3;
  do {
    uVar4 = (uint)*pbVar5;
    if ((char)*pbVar5 < '\0') {
      if (uVar4 < 0xc2) goto LAB_0c9b3d84;
      if (uVar4 < 0xe0) {
        if ((((int)param_4 - (int)pbVar5 == 1) || ((pbVar5[1] & 0xc0) != 0x80)) ||
           (0x10ffff < ((uVar4 & 0x1f) << 6 | pbVar5[1] & 0x3f))) goto LAB_0c9b3d84;
        pbVar5 = pbVar5 + 2;
      }
      else if (uVar4 < 0xf0) {
        if ((int)param_4 - (int)pbVar5 < 3) goto LAB_0c9b3d84;
        uVar3 = (uint)pbVar5[1];
        if (uVar4 == 0xe0) {
          if ((uVar3 & 0xe0) != 0xa0) goto LAB_0c9b3d84;
        }
        else {
          if (uVar4 == 0xed) {
            uVar1 = uVar3 & 0xe0;
          }
          else {
            uVar1 = uVar3 & 0xc0;
          }
          if (uVar1 != 0x80) goto LAB_0c9b3d84;
        }
        if (((pbVar5[2] & 0xc0) != 0x80) ||
           (0x10ffff < ((uVar4 & 0xf) << 0xc | (uVar3 & 0x3f) << 6 | pbVar5[2] & 0x3f)))
        goto LAB_0c9b3d84;
        pbVar5 = pbVar5 + 3;
      }
      else {
        if ((0xf4 < uVar4) || ((int)param_4 - (int)pbVar5 < 4)) {
LAB_0c9b3d84:
          return (int)pbVar5 - (int)param_3;
        }
        uVar3 = (uint)pbVar5[1];
        if (uVar4 == 0xf0) {
          if (0x2f < (uVar3 + 0x70 & 0xff)) goto LAB_0c9b3d84;
        }
        else {
          if (uVar4 == 0xf4) {
            uVar1 = uVar3 & 0xf0;
          }
          else {
            uVar1 = uVar3 & 0xc0;
          }
          if (uVar1 != 0x80) goto LAB_0c9b3d84;
        }
        if ((((pbVar5[2] & 0xc0) != 0x80) || ((pbVar5[3] & 0xc0) != 0x80)) ||
           (0x10ffff <
            ((uVar4 & 7) << 0x12 | (uVar3 & 0x3f) << 0xc | pbVar5[3] & 0x3f |
            (pbVar5[2] & 0x3f) << 6))) goto LAB_0c9b3d84;
        pbVar5 = pbVar5 + 4;
      }
    }
    else {
      if (0x10ffff < uVar4) goto LAB_0c9b3d84;
      pbVar5 = pbVar5 + 1;
    }
    if ((param_4 <= pbVar5) || (iVar2 = iVar2 + 1, param_5 == iVar2)) goto LAB_0c9b3d84;
  } while( true );
}


