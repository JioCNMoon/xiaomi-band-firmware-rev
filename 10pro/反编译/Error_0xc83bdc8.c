// Error @ 0xc83bdc8  (thumb)

void Error(int param_1)

{
  int aiStack_28 [4];
  int *piStack_18;
  
  FUN_0c85475c(1,0x2cca2ae0,0x2cca2ad4,0xa0);
  aiStack_28[0] = 0x2cda9000;
  piStack_18 = aiStack_28;
  FUN_0c83bcf8(param_1,0xffffffff,aiStack_28);
  if (piStack_18 != aiStack_28) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    FUN_0c8092b8(param_1 + 0x30);
    return;
  }
  (**(code **)(aiStack_28[0] + 0x10))();
  FUN_0c8092b8(param_1 + 0x30);
  return;
}


