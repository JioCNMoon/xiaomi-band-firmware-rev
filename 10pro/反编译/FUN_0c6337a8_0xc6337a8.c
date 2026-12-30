// FUN_0c6337a8 @ 0xc6337a8  (thumb)

undefined4
FUN_0c6337a8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_0c12bcd8(*param_3);
  if ((((uVar1 < 2) && (uVar2 = FUN_0c12bcd8(param_3[1]), uVar2 < 2)) &&
      (uVar3 = FUN_0c12bcd8(param_3[2]), uVar3 - 0x12 < 0xfef)) &&
     (uVar4 = FUN_0c12bcd8(param_3[3]), uVar4 - 0x11 < 0xff0)) {
    if (uVar1 == 0) {
      FUN_0c2ef75c(param_1,uVar2 & 0xff,uVar3 & 0xffff,uVar4 & 0xffff,param_4);
    }
    else {
      FUN_0c2ef790();
    }
    return 0;
  }
  return 0xffffffff;
}


