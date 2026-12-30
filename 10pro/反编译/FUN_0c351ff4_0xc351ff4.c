// FUN_0c351ff4 @ 0xc351ff4  (thumb)

void FUN_0c351ff4(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_d4 [180];
  
  uVar3 = 0;
  do {
    while( true ) {
      if ((uVar3 & 1) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 8;
      }
      bVar1 = FUN_0c34ecc4((uVar3 & 0xfe) + 0x100,uVar2);
      uVar4 = (uint)bVar1;
      if (uVar4 < 8) break;
      uVar3 = uVar3 + 1;
      if (uVar3 == 8) {
        return;
      }
    }
    uVar2 = basketball(uVar4 * 2 + 0x1ec);
    *(short *)(uVar4 * 2 + 0x20107b8c) = (short)uVar2;
    func_0x0c4c8980(auStack_d4,0,0xb4);
    FUN_0c12a8bc(auStack_d4,0xb4,0x2cb6efe4,0x2cd0b368,uVar4,uVar2);
    uVar3 = uVar3 + 1;
    electronic(auStack_d4);
  } while (uVar3 != 8);
  return;
}


