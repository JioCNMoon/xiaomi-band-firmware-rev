// alarm_edit @ 0xc12df4e  (thumb)

undefined4 alarm_edit(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_r3;
  
  iVar1 = FUN_0c45f2c0();
  if (iVar1 == -1) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar1 = 0;
    if (*piVar2 == 0xb) {
      uVar3 = 0x51;
    }
    else if (*piVar2 == 4) {
      uVar3 = 0x51;
    }
    else {
      uVar3 = 0x38;
    }
  }
  else {
    uVar3 = 0;
  }
  *in_r3 = iVar1;
  return uVar3;
}


