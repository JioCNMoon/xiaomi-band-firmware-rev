// FUN_0c9332f4 @ 0xc9332f4  (thumb)

undefined4 FUN_0c9332f4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int aiStack_18 [3];
  
  iVar1 = FUN_0c930c90(param_1,aiStack_18);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cce15cc);
  }
  else {
    *param_2 = aiStack_18[0];
    if (aiStack_18[0] != 0) {
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cce15e4);
  }
  return 0;
}


