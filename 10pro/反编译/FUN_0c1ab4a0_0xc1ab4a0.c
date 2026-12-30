// FUN_0c1ab4a0 @ 0xc1ab4a0  (thumb)

undefined4 FUN_0c1ab4a0(undefined4 param_1,byte *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  
  if (*param_2 - 0x30 < 10) {
    unaff_r4[5] = param_4 * 10;
    pbVar4 = (byte *)*unaff_r5;
    *unaff_r5 = pbVar4 + 1;
    unaff_r4[5] = unaff_r4[5] + (*pbVar4 - 0x30);
    if (param_3 == 0xb) {
      if (*(char *)*unaff_r5 != 'Z') {
        return 0xffffdc00;
      }
      *unaff_r5 = (char *)*unaff_r5 + 1;
    }
    else if (param_3 != 10) {
      return 0xffffdc00;
    }
    uVar1 = *unaff_r4;
    if ((((uVar1 < 10000) && (unaff_r4[3] < 0x18)) && (unaff_r4[4] < 0x3c)) &&
       ((unaff_r4[5] < 0x3c && (uVar2 = unaff_r4[1], uVar2 < 0xd)))) {
      uVar5 = 1 << (uVar2 & 0xff);
      if ((uVar5 & 0x15aa) == 0) {
        if ((uVar5 & 0xa50) == 0) {
          if (uVar2 != 2) {
            return 0xffffdc00;
          }
          if (((uVar1 & 3) == 0) &&
             (0x28f5c28 < (uVar1 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar1 * 0x40000000))) {
            iVar3 = 0x1d;
          }
          else if ((uVar1 * -0x3d70a3d7 + 0x51eb850 >> 4 | uVar1 * -0x70000000) < 0xa3d70b) {
            iVar3 = 0x1d;
          }
          else {
            iVar3 = 0x1c;
          }
        }
        else {
          iVar3 = 0x1e;
        }
      }
      else {
        iVar3 = 0x1f;
      }
      if ((0 < (int)unaff_r4[2]) && ((int)unaff_r4[2] <= iVar3)) {
        return param_1;
      }
    }
  }
  return 0xffffdc00;
}


