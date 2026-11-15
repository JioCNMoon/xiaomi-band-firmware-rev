//  @ 0xc0d1148  (thumb)

void FUN_0c0d1148(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_40 [52];
  
  uVar1 = func_0x0c068350(auStack_40,0x30,0x2c70ab86,&stack0x00000034,0x2c63a819);
  if (0x30 < uVar1) {
    func_0x0c06b0e8(4,0x2c63a825);
  }
  func_0x0c06b0e8(6,0x2c63a838,auStack_40);
  uRam200b967e = 0;
  iVar2 = FUN_0c0d0f48(0x2c63a847,auStack_40,0x770000);
  if (iVar2 == 0) {
    func_0x0c06b0e8(4,0x2c63a855);
    uRam200b967d = 3;
  }
  else {
    uRam200b967d = 2;
    uRam200b967e = 100;
  }
  return;
}


