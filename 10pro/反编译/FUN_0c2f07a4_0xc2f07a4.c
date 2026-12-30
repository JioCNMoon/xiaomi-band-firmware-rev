// FUN_0c2f07a4 @ 0xc2f07a4  (thumb)

char FUN_0c2f07a4(int param_1,undefined4 *param_2,int param_3)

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
  if (*(int *)(param_1 + 0xcc) == 0) {
    iVar3 = Failed(&UNK_0c3b078d);
    *(int *)(param_1 + 0xcc) = iVar3;
    if (iVar3 == 0) {
      return '\x03';
    }
  }
  piVar2 = (int *)report_screen_on_count_power_event(0x14);
  if (piVar2 != (int *)0x0) {
    iVar3 = Failed(0);
    piVar2[4] = iVar3;
    if (iVar3 != 0) {
      *piVar2 = param_1;
      piVar2[1] = param_3;
      piVar2[2] = 0;
      uStack_29c = 0;
      piStack_2a0 = piVar2;
      cVar1 = FUN_0c2ec47c(param_1,auStack_2dc,0x87);
      if ((cVar1 == '\0') && (cVar1 = cStack_2d0, cStack_2d0 == '\0')) {
        uVar4 = *(undefined4 *)(param_1 + 0xcc);
        piVar2[2] = iStack_2c8;
        piVar2[3] = (int)param_2;
        FUN_0c2e9268(uVar4,piVar2);
        *param_2 = piVar2;
        return '\0';
      }
      FUN_0c2e9120(piVar2[4]);
      aod_alarm_cb(piVar2);
      goto LAB_0c2f0806;
    }
    aod_alarm_cb(piVar2);
  }
  cVar1 = '\x03';
LAB_0c2f0806:
  iVar3 = FUN_0c2e91f4(*(undefined4 *)(param_1 + 0xcc));
  if (iVar3 != 0) {
    return cVar1;
  }
  FUN_0c2e9120(*(undefined4 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  return cVar1;
}


