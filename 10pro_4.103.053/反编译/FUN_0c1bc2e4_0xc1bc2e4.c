// FUN_0c1bc2e4 @ 0xc1bc2e4  (thumb)

undefined4 FUN_0c1bc2e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  
  uVar1 = FUN_0c1a0230(param_1,1,0,param_4,param_4);
  pcVar2 = (char *)FUN_0c1a0230(param_1,2,0);
  FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbe2ac);
  FUN_0c19e420(param_1,0xffffffff,uVar1);
  iVar3 = FUN_0c19df0c(param_1,0xffffffff);
  FUN_0c19d3c4(param_1,0xfffffffd);
  if (iVar3 == 0) {
    FUN_0c19e154(param_1,0x2cbbe2b4);
    FUN_0c19e0bc(param_1);
    FUN_0c19d430(param_1,0xfffffffe,1);
    uVar1 = 0x2cbbe2a4;
  }
  else {
    if (*pcVar2 == '*') {
      FUN_0c19e274(param_1,1);
      return 1;
    }
    FUN_0c19e154(param_1,0x2cbbe2b4);
    FUN_0c19e0bc(param_1);
    FUN_0c19d430(param_1,0xfffffffe,1);
    uVar1 = 0x2cbd85ac;
  }
  FUN_0c19e154(param_1,uVar1);
  return 3;
}


