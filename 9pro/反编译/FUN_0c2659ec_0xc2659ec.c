//  @ 0xc2659ec  (thumb)

undefined4 FUN_0c2659ec(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  func_0x0c25fbe4();
  func_0x0c06b0e8(6,0x2c6b5c8c,0x2c6bf31a,0x2c6b6c34,in_r3);
  iVar1 = func_0x0c07112c(0xc70);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6b5cb0,0x2c6bf31a,0x2c6b6c34,in_r3);
  }
  else {
    iRam200cd7e8 = iVar1;
    iVar2 = func_0x0c3ea040(&UNK_0c2e58e9,iVar1,0);
    if (iVar2 < 0) {
      func_0x0c06b0e8(4,0x2c6b5ccc,0x2c6bf31a,0x2c6b6c34,in_r3);
      FUN_0c2658e8(iVar1);
    }
    func_0x0c06b0e8(6,0x2c6b5cec,0x2c6bf31a,0x2c6b6c34);
  }
  if (iRam200cd7e0 == 0) {
    iRam200cd7e0 = func_0x0c3b4534(3,&UNK_0c2dff4d,0);
  }
  return 0;
}


