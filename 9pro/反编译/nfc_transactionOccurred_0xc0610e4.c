// nfc_transactionOccurred @ 0xc0610e4  (thumb)

bool nfc_transactionOccurred(void)

{
  undefined1 auStack_16 [2];
  int iStack_14;
  
  func_0x0c45f69c(0xc000,uRam200b5bc4,1);
  func_0x0c06e82c(10000);
  FUN_0c05ca20(0xcc00,uRam200b5bc4,auStack_16);
  func_0x0c4606b4(uRam200b5bc4);
  func_0x0c06e82c(10);
  FUN_0c05ca20(0xcc01,uRam200b5bc4,&iStack_14);
  func_0x0c06b0e8(3,0x2c5e1bcd,0x2c5e2d3f,iStack_14);
  func_0x0c06e82c(10);
  func_0x0c06e82c(10000);
  func_0x0c45f66c(0xc004,uRam200b5bc4);
  func_0x0c06e82c(10000);
  func_0x0c45f69c(0xc002,uRam200b5bc4,1);
  func_0x0c06e82c(2000);
  func_0x0c45f69c(0xc001,uRam200b5bc4,1);
  func_0x0c06e82c(200000);
  return iStack_14 == -0x5a5a5a5b;
}


