// periodic_alarm_cb @ 0xc432f54  (FUN_0c3a2658)

void periodic_alarm_cb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_38;
  undefined4 auStack_34 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar3 = &uStack_38;
  if (cRam2010f0d8 == '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    iVar2 = 0;
    auStack_34[0] = 0;
    auStack_34[1] = 0;
    auStack_34[2] = 0;
    auStack_34[3] = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    do {
      uVar1 = func_0x0c4235d8(iVar2);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = uVar1;
    } while (iVar2 != 7);
    bt_start_organize_work(uVar4,auStack_34);
    return;
  }
  func_0x0c130d20(6,0x2cb945dc,0x2cb93db8,0x2cd1e1e4);
  return;
}


