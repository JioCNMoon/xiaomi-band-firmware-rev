// FUN_0c8632c4 @ 0xc8632c4  (thumb)

undefined4 FUN_0c8632c4(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  char cStack_31;
  int iStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  int *piStack_20;
  
  pcStack_28 = &cStack_31;
  iStack_30 = 0x2cdb0f24;
  iVar1 = param_1 + 0x4c;
  cStack_31 = param_4;
  uStack_2c = param_3;
  piStack_20 = &iStack_30;
  FUN_0c88e374(iVar1,&iStack_30);
  if (piStack_20 == &iStack_30) {
    (**(code **)(iStack_30 + 0x10))();
  }
  else if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 0x14))();
  }
  AI_GMA(param_1 + 200);
  FUN_0c88e578(iVar1);
  while (cStack_31 == '\0') {
    FUN_0c88e54c(iVar1);
    if (cStack_31 == '\0') {
      FUN_0c9089b4(1,0x2cca5afc,0x2cca5ac4);
    }
  }
  FUN_0c88e58c();
  return 0;
}


