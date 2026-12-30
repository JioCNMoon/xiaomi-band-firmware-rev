// FUN_0c1a519c @ 0xc1a519c  (thumb)

uint FUN_0c1a519c(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0xffff8f00;
  }
  iVar5 = param_1[1];
  if (0x1b < iVar5) {
    if ((param_1[2] != 3) && (*(char *)(iVar2 + 0xc) != '\0')) {
      uVar3 = (uint)(*(char *)(iVar2 + 5) == '\x01');
      iVar4 = uVar3 * 2;
      iVar2 = iVar2 + iVar4 + 0xc4;
      iVar6 = uVar3 * -2 + 8;
      iVar1 = FUN_0c130b48(param_1[0x19] + iVar4,iVar2,iVar6,iVar4 + 0xc4,param_4);
      iVar2 = FUN_0c130b48((int)param_1 + iVar4 + 0xe8,iVar2,iVar6);
      if ((0 < iVar1) || (0 < iVar2)) {
        uVar3 = FUN_0c1a6a14(param_1);
        if (uVar3 != 0) {
          return uVar3;
        }
        iVar5 = param_1[1];
      }
    }
    if (iVar5 == 0x1c) goto LAB_0c1a521e;
  }
  uVar3 = FUN_0c1a6344(param_1);
  if (uVar3 != 0) {
    return uVar3;
  }
LAB_0c1a521e:
  uVar3 = FUN_0c1a6248(param_1);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  if ((uVar3 < param_3) && (param_3 = uVar3, *(char *)(*param_1 + 5) == '\x01')) {
    return 0xffff8f00;
  }
  if (param_1[0x39] == 0) {
    param_1[0x37] = 0x17;
    param_1[0x38] = param_3;
    if (param_3 != 0) {
      func_0x0c4c8db0(param_1[0x36],param_2,param_3);
    }
    uVar3 = FUN_0c1a2b64(param_1,1);
  }
  else {
    uVar3 = FUN_0c1a28c4(param_1);
  }
  if (uVar3 == 0) {
    return param_3;
  }
  return uVar3;
}


