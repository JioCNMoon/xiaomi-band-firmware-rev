// bluelet_gap_ble_secure_connect @ 0xc051a14  (thumb)

void bluelet_gap_ble_secure_connect(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = piRam200b45f8;
  if (((piRam200b45f8 != (int *)0x0) && (piRam200b45f8[2] != 0)) && (piRam200b45f8[5] != 0))
  goto LAB_0c051a30;
  uVar2 = 0x65;
  while( true ) {
    func_0x0c064b8a(0x2c5dc176,uVar2,0);
LAB_0c051a30:
    func_0x0c070790();
    piVar1[2] = 0;
    if (*piVar1 == 0) break;
    uVar2 = 0x231;
  }
  func_0x0c4349c0(piVar1,0,0x1c);
  if (iRam200b45fc != 0) {
    func_0x0c070790();
    iRam200b45fc = 0;
  }
  piVar1 = piRam200b45f8;
  if (piRam200b45f8 == (int *)0x0) {
    func_0x0c070790(0);
  }
  piRam200b45f8 = piVar1;
  if (iRam200b45f4 != 0) {
    func_0x0c070790();
    iRam200b45f4 = 0;
  }
  return;
}


