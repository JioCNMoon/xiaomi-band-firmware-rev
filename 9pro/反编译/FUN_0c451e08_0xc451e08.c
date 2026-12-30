// FUN_0c451e08 @ 0xc451e08  (thumb)

uint FUN_0c451e08(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint auStack_60 [19];
  
  if (param_1 == 0xffffffff) {
    if (param_2 == 0xffffffff) {
      uVar1 = FUN_0c134bd0(param_3,param_4);
      return uVar1;
    }
    iVar3 = 0;
  }
  else {
    auStack_60[1] = 3;
    auStack_60[2] = 0;
    iVar2 = 1;
    iVar3 = iVar2;
    auStack_60[0] = param_1;
    if (param_2 == 0xffffffff) goto LAB_0c451e54;
  }
  auStack_60[iVar3 * 6] = param_2;
  auStack_60[iVar3 * 6 + 1] = 6;
  auStack_60[iVar3 * 6 + 2] = 0;
  iVar2 = iVar3 + 1;
LAB_0c451e54:
  uVar1 = FUN_0c135848(auStack_60,iVar2);
  if (0 < (int)uVar1) {
    if (param_1 == 0xffffffff) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)((auStack_60[2] & 0x19) != 0);
      if ((auStack_60[2] & 0x23) != 0) {
        uVar1 = uVar1 | 4;
      }
    }
    if (param_2 != 0xffffffff) {
      if ((int)(auStack_60[iVar3 * 6 + 2] << 0x1d) < 0) {
        uVar1 = uVar1 | 2;
      }
      if ((auStack_60[iVar3 * 6 + 2] & 0x3a) != 0) {
        uVar1 = uVar1 | 4;
      }
    }
  }
  return uVar1;
}


