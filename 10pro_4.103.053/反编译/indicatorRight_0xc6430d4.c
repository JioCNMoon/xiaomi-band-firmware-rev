// indicatorRight @ 0xc6430d4  (thumb)

int indicatorRight(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (0x16 < param_2) {
    return 0;
  }
  iVar4 = param_1 + param_2 * 0xc;
  uVar1 = *(undefined4 *)(iVar4 + 0x20);
  uVar3 = *(undefined4 *)(iVar4 + 0x24);
  *(undefined4 *)(iVar4 + 0x20) = param_3;
  *(undefined4 *)(iVar4 + 0x24) = param_4;
  switch(param_2) {
  case 1:
    iVar4 = FUN_0c90099c(9,param_3,param_4);
    break;
  case 2:
    iVar4 = FUN_0c90099c(4,param_3,param_4);
    break;
  case 3:
    iVar4 = FUN_0c90099c(5,param_3,param_4);
    break;
  default:
    goto LAB_0c64315a;
  case 0xe:
    iVar4 = FUN_0c90099c(6,param_3,param_4);
    uVar2 = FUN_0c20010c();
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc529a4,uVar2);
    FUN_0c1feff0(uVar2);
    break;
  case 0x16:
    iVar4 = FUN_0c90099c(0x17,param_3,param_4);
  }
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_0c64315a:
  param_1 = param_1 + param_2 * 0xc;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  return 0;
}


