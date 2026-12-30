// FUN_0c0e25ec @ 0xc0e25ec  (thumb)

int FUN_0c0e25ec(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = screen_init(0x10);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined **)(iVar1 + 0xc) = &UNK_0c1a25c9;
    iVar2 = FUN_0c0e282c(iVar1,0x2cb24168,8);
    if (iVar2 < 0) {
      aod_alarm_cb(iVar1);
      FUN_0c130d20(3,0x2cb24178,0x2ccbe280);
      return iVar2;
    }
    iVar1 = 0;
  }
  return iVar1;
}


