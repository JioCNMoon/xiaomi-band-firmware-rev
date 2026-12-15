// FUN_0c284612 @ 0xc284612  (thumb)

undefined4 FUN_0c284612(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  if (param_1 == 0) {
LAB_0c284666:
    return 0xffffffea;
  }
  uStack_20 = param_4;
  auStack_1c[0] = param_4;
  switch(param_2) {
  case 0:
    if (param_3 != 0) {
      iVar2 = FUN_0ca4e878(param_3);
      *(int *)(param_1 + 0x5c) = iVar2;
      if (iVar2 == 0) {
        return 0xfffffff4;
      }
    }
    uVar3 = 0;
    goto code_r0x0c28467a;
  case 1:
    if (param_3 == 0) {
      return 0xffffffea;
    }
    iVar2 = FUN_0ca4e878(param_3);
    *(int *)(param_1 + 0x44) = iVar2;
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    iVar1 = FUN_0ca4e878(param_3);
    uVar3 = 1;
    *(int *)(param_1 + 0x5c) = iVar1;
    if (iVar1 == 0) {
      FUN_0ca57f88(iVar2);
      *(undefined4 *)(param_1 + 0x44) = 0;
      return 0xfffffff4;
    }
code_r0x0c28467a:
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x4e2b,0xc284175);
    FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x2711,param_1);
    break;
  case 2:
    if (param_3 == 0) {
      return 0xffffffea;
    }
    uVar3 = FUN_0ca4e878(param_3);
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    iVar2 = FUN_0ca46f2c(param_3,0x2cbe6420);
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      return 0xffffffe8;
    }
    *(undefined4 *)(param_1 + 0x58) = 2;
    FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x2711,iVar2);
    break;
  case 3:
    *(int *)(param_1 + 0x14) = param_3;
    FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x2b,0);
    FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x4efb,0xc283e1d);
    FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x2749,param_1);
    break;
  case 4:
    if (param_3 == 0) {
      return 0xffffffea;
    }
    uVar3 = FUN_0ca4e878(param_3);
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    FUN_0c29fcf8(&uStack_20,auStack_1c,1,0x2cbbe50c,10,param_3,0x11);
    *(undefined4 *)(param_1 + 0x58) = 4;
    FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x2728,uStack_20);
    break;
  case 5:
    if (param_3 == 0) {
      return 0xffffffea;
    }
    *(undefined4 *)(param_1 + 0x58) = 5;
    FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x4e2b,0xc284175);
    FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x2711,param_1);
    FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x2728,*(undefined4 *)(param_1 + 0x50));
    break;
  default:
    goto LAB_0c284666;
  }
  return 0;
}


