// FUN_0c21a42c @ 0xc21a42c  (FUN_0c3a2658)

uint FUN_0c21a42c(byte *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = param_1 + 1;
  uVar1 = (uint)*param_1;
  if (0x7f < uVar1) {
    uVar1 = uVar1 + 0x40 & 0xff;
    if ((uVar1 < 0x3e) && (iVar3 = (int)*(char *)(uVar1 + 0x2ccf2ca4), iVar3 < param_2)) {
      uVar1 = (uint)(*param_1 & *(byte *)(iVar3 + 0x2ccf2ce3));
      if (0 < iVar3) {
        if (0x3f < param_1[1] - 0x80) {
          return 0xffffffff;
        }
        uVar1 = param_1[1] & 0x3f | uVar1 << 6;
        if (iVar3 == 1) {
          pbVar2 = param_1 + 2;
        }
        else {
          if (0x3f < param_1[2] - 0x80) {
            return 0xffffffff;
          }
          uVar1 = param_1[2] & 0x3f | uVar1 << 6;
          if (iVar3 == 2) {
            pbVar2 = param_1 + 3;
          }
          else {
            if (0x3f < param_1[3] - 0x80) {
              return 0xffffffff;
            }
            uVar1 = param_1[3] & 0x3f | uVar1 << 6;
            if (iVar3 == 3) {
              pbVar2 = param_1 + 4;
            }
            else {
              if (0x3f < param_1[4] - 0x80) {
                return 0xffffffff;
              }
              uVar1 = param_1[4] & 0x3f | uVar1 << 6;
              if (iVar3 == 4) {
                pbVar2 = param_1 + 5;
              }
              else {
                if (0x3f < param_1[5] - 0x80) {
                  return 0xffffffff;
                }
                if (iVar3 != 5) {
                  return 0xffffffff;
                }
                pbVar2 = param_1 + 6;
                uVar1 = param_1[5] & 0x3f | uVar1 << 6;
              }
            }
          }
        }
      }
      if (*(uint *)((iVar3 + -1) * 4 + 0x2ccf2cec) <= uVar1) goto LAB_0c21a502;
    }
    return 0xffffffff;
  }
LAB_0c21a502:
  *param_3 = pbVar2;
  return uVar1;
}


