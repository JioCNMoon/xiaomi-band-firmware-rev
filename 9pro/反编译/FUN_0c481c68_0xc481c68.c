// FUN_0c481c68 @ 0xc481c68  (thumb)

void FUN_0c481c68(void)

{
  int iVar1;
  
  FUN_0c06e82c(100000);
  if (iRam200e1cc8 != 0) {
    iRam200e1cc8 = 0;
  }
  iVar1 = battery_state(0x200e1cd4);
  if (iVar1 != 0) {
    FUN_0c460ac4(1,1,0x2c5dbb99,0x2c79e810,0x188);
  }
  FUN_0c04b8bc();
  FUN_0c04b8fc();
  if (iRam200b4888 != 0) {
    FUN_0c070790();
    iRam200b4888 = 0;
  }
  if (iRam200b4884 != 0) {
    FUN_0c070790();
    iRam200b4884 = 0;
  }
  return;
}


