// dfx_uploader_check_charging_interval_ok @ 0xc43225c  (FUN_0c3a2658)

void dfx_uploader_check_charging_interval_ok(void)

{
  int iVar1;
  undefined4 in_r3;
  
  func_0x0c130d20(6,0x2cb942d4,0x2cb93db8,0x2cd1e2ac,in_r3);
  if (iRam2010f0d4 != 0) {
    func_0x0c99fb74();
    iRam2010f0d4 = 0;
    func_0x0c130d20(6,0x2cb942f8,0x2cb93db8,0x2cd1e2ac,in_r3);
  }
  if ((iRam2010f0d0 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    func_0x0c4c91b0(iRam2010f0d0,1);
  }
  iRam2010f0d0 = 0;
  if ((iRam2010f0cc != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    func_0x0c4c8de8(iRam2010f0cc);
  }
  iRam2010f0cc = 0;
  if (iRam2010f0c8 != 0) {
    func_0x0c99fb74();
    iRam2010f0c8 = 0;
    func_0x0c130d20(6,0x2cb94310,0x2cb93db8,0x2cd1e2ac);
  }
  if ((iRam2010f0c4 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    func_0x0c4c91b0(iRam2010f0c4,1);
  }
  iRam2010f0c4 = 0;
  if ((iRam2010f0c0 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    func_0x0c4c8de8(iRam2010f0c0);
  }
  iRam2010f0c0 = 0;
  if (iRam2010f0bc != 0) {
    func_0x0c99fb74();
    iRam2010f0bc = 0;
    func_0x0c130d20(6,0x2cb94340,0x2cb93db8,0x2cd1e2ac);
  }
  if ((iRam2010f0b8 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    func_0x0c4c91b0(iRam2010f0b8,1);
  }
  iRam2010f0b8 = 0;
  if ((iRam2010f0b4 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    func_0x0c4c8de8(iRam2010f0b4);
    iRam2010f0b4 = 0;
    return;
  }
  iRam2010f0b4 = 0;
  return;
}


