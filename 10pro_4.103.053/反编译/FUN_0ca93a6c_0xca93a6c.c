// FUN_0ca93a6c @ 0xca93a6c  (thumb)

uint FUN_0ca93a6c(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0xffff8f00;
  }
  iVar3 = param_1[1];
  if (0x1b < iVar3) {
    if ((param_1[2] != 3) && (*(char *)(iVar2 + 0xc) != '\0')) {
      uVar1 = (uint)(*(char *)(iVar2 + 5) == '\x01');
      iVar3 = uVar1 * 2;
      iVar4 = uVar1 * -2 + 8;
      iVar2 = FUN_0ca4ed90(param_1[0x19] + iVar3,iVar2 + iVar3 + 0xc4,iVar4);
      iVar3 = FUN_0ca4ed90((int)param_1 + iVar3 + 0xe8,*param_1 + iVar3 + 0xc4,iVar4);
      if (((0 < iVar2) || (0 < iVar3)) && (uVar1 = FUN_0ca9537c(param_1), uVar1 != 0)) {
        return uVar1;
      }
      iVar3 = param_1[1];
    }
    if (iVar3 == 0x1c) goto LAB_0ca93a96;
  }
  uVar1 = FUN_0ca94c98(param_1);
  if (uVar1 != 0) {
    return uVar1;
  }
LAB_0ca93a96:
  uVar1 = FUN_0ca94b9c(param_1);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if ((uVar1 < param_3) && (param_3 = uVar1, *(char *)(*param_1 + 5) == '\x01')) {
    return 0xffff8f00;
  }
  if (param_1[0x39] == 0) {
    param_1[0x37] = 0x17;
    param_1[0x38] = param_3;
    if (param_3 != 0) {
      func_0x0cbbb388(param_1[0x36],param_2,param_3);
    }
    uVar1 = FUN_0ca91460(param_1,1);
  }
  else {
    uVar1 = FUN_0ca911c0(param_1);
  }
  if (uVar1 == 0) {
    return param_3;
  }
  return uVar1;
}


