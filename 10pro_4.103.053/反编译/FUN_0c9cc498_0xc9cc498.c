// FUN_0c9cc498 @ 0xc9cc498  (thumb)

int FUN_0c9cc498(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c9cc114();
  uVar3 = uVar1;
  FUN_0ca4ef40(1,0,0x2ce14199,0x2ce1d26d,0xf3,uVar1,param_3,param_4);
  FUN_0c9cc32c(param_1);
  iVar2 = FUN_0c9e1120();
  if (iVar2 != 0) {
    FUN_0ca4ef40(1,0,0x2ce141a4,0x2ce1d26d,0xfb,uVar3,param_3,param_4);
  }
  if (param_1 == 0) {
LAB_0c9cc506:
    iVar2 = 1;
  }
  else {
    if (param_1 != 1) {
      FUN_0ca4ef40(1,0,0x2ce1414a,0x2ce1d26d,0x10b,param_1);
      goto LAB_0c9cc506;
    }
    iVar2 = FUN_0c9cca70();
    if (iVar2 == 0) {
      FUN_0ca4ef40(1,0,0x2ce1418d,0x2ce1d26d,0x111);
      goto LAB_0c9cc51c;
    }
  }
  FUN_0ca4ef40(1,0,0x2ce1417c,0x2ce1d26d,0x10f,iVar2);
LAB_0c9cc51c:
  FUN_0c9cc134();
  uVar3 = uRam20120518;
  if (bRam200ec8d0 == param_1) {
    uRam20120520 = 0;
    uRam2012051c = 0;
    uRam20120518 = 0;
  }
  else {
    uVar3 = 0;
  }
  FUN_0c9cc224();
  FUN_0ca4ef40(1,0,0x2ce141ce,0x2ce1d26d,0x11c,uVar1,uVar3);
  uRam20120524 = 0;
  return iVar2;
}


