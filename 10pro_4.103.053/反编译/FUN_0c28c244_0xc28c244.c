// FUN_0c28c244 @ 0xc28c244  (thumb)

undefined4 FUN_0c28c244(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x1f];
LAB_0c28c250:
  if (param_1[0x1c] == 0) {
    iVar1 = FUN_0c28c054(param_1);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    if (param_1[0x1c] == 0) {
      FUN_0c28bfb8(param_1,0xfffffffb,0x2cbe770c);
      *param_1 = iVar3 - param_1[0x1f];
      param_1[1] = param_1[0x1e] + (param_1[0x1f] - iVar3);
      return 0;
    }
  }
  iVar1 = FUN_0c28d420(param_1 + 0x1b,0);
  switch(iVar1) {
  case -4:
    FUN_0c28bfb8(param_1,0xfffffffc,0x2cbf6e20,iVar1 + 4,param_4);
    break;
  case -3:
    iVar3 = param_1[0x21];
    if (iVar3 == 0) {
      iVar3 = 0x2cbe76f4;
    }
    FUN_0c28bfb8(param_1,0xfffffffd,iVar3,0x2cbe76f4,param_4);
    break;
  case -2:
  case 2:
    FUN_0c28bfb8(param_1,0xfffffffe,0x2cbe7724,iVar1 + 4,param_4);
    break;
  default:
    iVar2 = param_1[0x1f];
    if (iVar2 != 0) goto code_r0x0c28c286;
    *param_1 = iVar3;
    param_1[1] = param_1[0x1e] - iVar3;
    if (iVar1 != 1) {
      return 0;
    }
    goto LAB_0c28c296;
  }
  return 0xffffffff;
code_r0x0c28c286:
  if (iVar1 == 1) {
    *param_1 = iVar3 - iVar2;
    param_1[1] = param_1[0x1e] + (iVar2 - iVar3);
LAB_0c28c296:
    param_1[0xc] = 0;
    return 0;
  }
  goto LAB_0c28c250;
}


