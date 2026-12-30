// difftime @ 0xc4b4444  (thumb)

void difftime(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbaf4b0,0x2cb3b960,0x2cd26240,in_r3);
  if (iRam201137a0 != 0) {
    func_0x0c4c80f0();
    return;
  }
  iRam201137a0 = func_0x0c4c7ed0(&UNK_0c574105,50000,0);
  func_0x0c4c7a28(iRam201137a0,1);
  return;
}


