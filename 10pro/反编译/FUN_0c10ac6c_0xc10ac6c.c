// FUN_0c10ac6c @ 0xc10ac6c  (thumb)

int FUN_0c10ac6c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = screen_init(0xc);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_0c13d9bc(*(undefined4 *)(param_1 + 0x14),iVar1);
    if (iVar2 < 0) {
      aod_alarm_cb(iVar1);
      return iVar2;
    }
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return iVar2;
}


