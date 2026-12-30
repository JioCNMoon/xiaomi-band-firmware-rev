// FUN_0c12913c @ 0xc12913c  (thumb)

undefined4
FUN_0c12913c(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1 == 0) {
LAB_0c1291fc:
    FUN_0c124180(0x2cb29cac,0x45,param_1);
    return 0xffffffea;
  }
  if ((param_3 == (int *)0x0) || (param_6 == (undefined4 *)0x0)) {
    param_1 = FUN_0c124180(0x2cb29cac,0x46,0);
    goto LAB_0c1291fc;
  }
  *param_6 = 0;
  if (param_2 == 0) {
    iVar2 = 0x2cb29ca0;
    piVar4 = (int *)0x2ccc07c8;
    iVar1 = 0;
    while (iVar2 = func_0x0c4c9518(param_1,iVar2), iVar2 != 0) {
      piVar4 = piVar4 + 3;
      iVar2 = *piVar4;
      iVar1 = iVar1 + 1;
      if (iVar2 == 0) {
        return 2;
      }
    }
    uVar3 = *(uint *)(iVar1 * 0xc + 0x2ccc07cc);
    iVar1 = *(int *)(iVar1 * 0xc + 0x2ccc07d0);
    param_3[1] = 0;
    param_3[2] = (uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff;
    *param_3 = param_1;
    if (iVar1 == 6) goto LAB_0c1291ee;
  }
  else {
    iVar1 = func_0x0c4c9518(param_2,0x2cb29ca4);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4c9518(param_1,0x2cb29ca0);
      if (iVar1 != 0) {
        return 2;
      }
      *param_3 = param_1;
      param_3[1] = 0;
      param_3[2] = 0x7b00;
LAB_0c1291ee:
      iVar1 = 0x2cb29ca4;
      goto LAB_0c1291bc;
    }
    iVar1 = func_0x0c4c9518(param_2,0x2cb29ca8);
    if (iVar1 != 0) {
      return 0xffffffea;
    }
    iVar1 = func_0x0c4c9518(param_1,0x2cb29ca0);
    if (iVar1 != 0) {
      return 2;
    }
    *param_3 = param_1;
    param_3[1] = 0;
    param_3[2] = 0x7b00;
  }
  iVar1 = 0x2cb29ca8;
LAB_0c1291bc:
  param_3[3] = iVar1;
  *param_6 = param_3;
  return 0;
}


