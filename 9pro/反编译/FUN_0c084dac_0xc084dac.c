// FUN_0c084dac @ 0xc084dac  (thumb)

undefined4 FUN_0c084dac(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_34;
  undefined2 auStack_30 [4];
  undefined4 uStack_28;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (param_1 == 0) {
    FUN_0c064b8a(0x2c5e8d9a,0x4b,0);
  }
  iVar1 = FUN_0c064d28(auStack_30);
  if (iVar1 == 0) {
    uStack_28 = 0x1000;
    auStack_30[0] = 0x6404;
    uStack_1c = 0x2c5e8d7e;
    iStack_18 = param_1;
    iStack_14 = iVar1;
    iVar1 = FUN_0c45b88e(0x2c624167,&UNK_0c1014ed,0,auStack_30,&uStack_1c,0);
    if (-1 < iVar1) {
      iVar1 = FUN_0c03db90(iVar1,&uStack_34,0);
      if (-1 < iVar1) {
        return uStack_34;
      }
      return 0xffffffff;
    }
    iVar1 = -iVar1;
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = iVar1;
  return 0xffffffff;
}


