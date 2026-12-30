// Eyb @ 0xc2cbd08  (thumb)

int Eyb(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x214) != 0) {
    return *(int *)(param_1 + 0x214);
  }
  iVar1 = *(int *)(param_1 + 0x220);
  if (iVar1 == 0) {
    iVar1 = report_screen_on_count_power_event(0x100);
    *(int *)(param_1 + 0x220) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(char *)(param_1 + 0x16d) == '\0') {
    FUN_0c12a8bc(iVar1,0x100,0x2cb50684,param_1 + 0x14);
  }
  else {
    FUN_0c12a8bc(iVar1,0x100,0x2cb5068c,param_1 + 0x16d,param_1 + 0x14);
  }
  return *(int *)(param_1 + 0x220);
}


