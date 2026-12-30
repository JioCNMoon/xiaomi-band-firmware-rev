// FUN_0c0e3a2c @ 0xc0e3a2c  (thumb)

undefined4 FUN_0c0e3a2c(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 == 0) {
    uVar3 = FUN_0c124180(0x2cb24464,0xdf,0);
    return uVar3;
  }
  sVar1 = *(short *)(iVar4 + 0xda);
  if (sVar1 == 0) {
    iVar2 = report_screen_on_count_power_event(*(undefined4 *)(iVar4 + 8));
    *(int *)(iVar4 + 0xe0) = iVar2;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb244ac,0x2ccbe460);
      return 0xfffffff4;
    }
  }
  *(short *)(iVar4 + 0xda) = sVar1 + 1;
  return 0;
}


