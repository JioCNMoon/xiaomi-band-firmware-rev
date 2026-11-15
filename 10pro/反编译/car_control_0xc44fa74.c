// car_control @ 0xc44fa74  (FUN_0c3a2658)

void car_control(void)

{
  int iVar1;
  undefined4 in_r3;
  
  func_0x0c130d20(3,0x2cb98fa4,0x2cb98d18,0x2cd1f9d8,in_r3);
  func_0x0c44c884();
  if (iRam201101d0 != 0) {
    func_0x0c98151c();
    iRam201101d0 = 0;
  }
  if (iRam201101cc != 0) {
    func_0x0c98151c();
    iRam201101cc = 0;
  }
  if (iRam201101c8 != 0) {
    func_0x0c98151c();
    iRam201101c8 = 0;
  }
  iVar1 = iRam201101bc;
  if (iRam201101bc == 0) goto LAB_0c44fad0;
  if (cRam200d9988 == '\x11') {
    if (pcRam200d99bc != (code *)0x0) {
      (*pcRam200d99bc)(0x200d9960);
      cRam200d9988 = '\x12';
    }
LAB_0c44fb08:
    if (pcRam200d99c4 != (code *)0x0) {
      (*pcRam200d99c4)(0x200d9960);
      cRam200d9988 = '\x04';
      if (iRam201101d4 != 0) {
        Arg();
        func_0x0c4c8de8(iRam201101d4);
        iRam201101d4 = 0;
      }
    }
  }
  else if ((cRam200d9988 == '\x12') || (cRam200d9988 == '\x05')) goto LAB_0c44fb08;
  func_0x0c4c8a30(iVar1);
LAB_0c44fad0:
  iVar1 = func_0x0c44c03c();
  func_0x0c130d20(4,0x2cb98fc8,0x2cc853e0,0x2cd1fa10);
  if (iVar1 != 0) {
    func_0x0c444360();
    func_0x0c4c8a30(iVar1);
  }
  func_0x0c44c050();
  uRam201101b8 = 0;
  return;
}


