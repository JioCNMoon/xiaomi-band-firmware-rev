// FUN_0c93632c @ 0xc93632c  (FUN_0c3a2658)

undefined4 FUN_0c93632c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  
  iVar1 = func_0x0c8ce33c();
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)param_3[1];
  if ((piVar2[1] != -1 || *piVar2 != -0x80000000) && (*piVar2 != 0x40000000 || piVar2[1] != 0)) {
    return 1;
  }
  iStack_24 = piVar2[2];
  uStack_28 = *(undefined4 *)(param_3[2] + 8);
  uStack_2c = *param_3;
  iStack_30 = 0x2cdb5688;
  piStack_20 = &iStack_30;
  func_0x0c88eda0(param_2,uStack_2c,&iStack_30);
  if (piStack_20 == &iStack_30) {
    pcVar3 = *(code **)(iStack_30 + 0x10);
    if (pcVar3 == (code *)&UNK_0c9efab1) {
      return 0;
    }
  }
  else {
    if (piStack_20 == (int *)0x0) {
      return 0;
    }
    pcVar3 = *(code **)(*piStack_20 + 0x14);
    if (pcVar3 == (code *)&UNK_0c9efabd) {
      func_0x0c688864(piStack_20,0x10);
      return 0;
    }
  }
  (*pcVar3)();
  return 0;
}


