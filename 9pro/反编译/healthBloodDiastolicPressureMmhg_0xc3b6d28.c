// healthBloodDiastolicPressureMmhg @ 0xc3b6d28  (thumb)

void healthBloodDiastolicPressureMmhg(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 auStack_1c [4];
  
  param_1 = (undefined4 *)*param_1;
  iVar1 = FUN_0c03cabc(*param_1,auStack_1c,0xc,0);
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar2 != 0xb) {
      FUN_0c06b0e8(3,0x2c74b3f5,0x2c64a7b2,0x2c74c615,*piVar2);
    }
  }
  else if ((code *)param_1[0x19] == (code *)0x0) {
    FUN_0c06b0e8(3,0x2c74b414,0x2c64a7b2,0x2c74c615);
    FUN_0c070790(auStack_1c[0]);
  }
  else {
    (*(code *)param_1[0x19])(auStack_1c,param_1[0x1a]);
  }
  return;
}


