// FUN_0c49816c @ 0xc49816c  (thumb)

undefined4 FUN_0c49816c(int param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar2;
  uint auStack_30 [4];
  uint uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if ((param_1 == 0) || (*(undefined4 **)(param_1 + 0x18) == (undefined4 *)0x0)) {
    uVar1 = 0xfffffffc;
  }
  else {
    uStack_20 = param_2 / 1000;
    bVar2 = *(char *)(param_1 + 0x14) != '\x01';
    uStack_1c = 0;
    auStack_30[0] = uStack_20;
    if (bVar2) {
      auStack_30[0] = 0;
    }
    auStack_30[1] = 0;
    iStack_18 = (param_2 % 1000) * 1000000;
    auStack_30[2] = iStack_18;
    if (bVar2) {
      auStack_30[2] = 0;
    }
    uVar1 = sleep_trigger_reminder_for_pilling(**(undefined4 **)(param_1 + 0x18),0,auStack_30);
  }
  return uVar1;
}


