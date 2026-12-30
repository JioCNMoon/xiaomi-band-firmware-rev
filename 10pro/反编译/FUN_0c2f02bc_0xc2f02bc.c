// FUN_0c2f02bc @ 0xc2f02bc  (thumb)

char FUN_0c2f02bc(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_2dc [12];
  char cStack_2d0;
  int iStack_2c8;
  int *piStack_2a0;
  undefined4 uStack_29c;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return '\a';
  }
  if (*(int *)(param_1 + 200) == 0) {
    iVar3 = Failed(&UNK_0c1f8ff9);
    *(int *)(param_1 + 200) = iVar3;
    if (iVar3 == 0) {
      return '\x03';
    }
  }
  piVar2 = (int *)report_screen_on_count_power_event(0x10);
  if (piVar2 == (int *)0x0) {
    cVar1 = '\x03';
  }
  else {
    *piVar2 = param_1;
    piVar2[1] = param_3;
    uStack_29c = 0;
    piStack_2a0 = piVar2;
    cVar1 = FUN_0c2ec47c(param_1,auStack_2dc,0x74);
    if ((cVar1 == '\0') && (cVar1 = cStack_2d0, cStack_2d0 == '\0')) {
      uVar4 = *(undefined4 *)(param_1 + 200);
      piVar2[2] = iStack_2c8;
      piVar2[3] = (int)param_2;
      FUN_0c2e9268(uVar4,piVar2);
      *param_2 = piVar2;
      return '\0';
    }
    aod_alarm_cb(piVar2);
  }
  iVar3 = FUN_0c2e91f4(*(undefined4 *)(param_1 + 200));
  if (iVar3 != 0) {
    return cVar1;
  }
  FUN_0c2e9120(*(undefined4 *)(param_1 + 200));
  *(undefined4 *)(param_1 + 200) = 0;
  return cVar1;
}


