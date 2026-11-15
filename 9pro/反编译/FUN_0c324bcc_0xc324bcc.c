//  @ 0xc324bcc  (thumb)

void FUN_0c324bcc(void)

{
  int iVar1;
  uint uVar2;
  
  func_0x0c338b0c(uRam200d532c);
  FUN_0c3218d4();
  uVar2 = uRam200d52d4 & 0x1000;
  if (((uRam200d52d4 & 0x1000) == 0) && (uVar2 = uRam200d52d4, (uRam200d52d4 & 0x3000) == 0)) {
    FUN_0c324b94();
    func_0x0c3355c8(0);
    uVar2 = uRam200d52d4;
  }
  uRam200d52d4 = uVar2;
  func_0x0c30e936(0x200d5148);
  while (iRam200d5158 != 0) {
    func_0x0c329df0();
  }
  while (iRam200d5150 != 0) {
    FUN_0c3245a8(iRam200d5150,1);
  }
  while (iVar1 = iRam200d5160, iRam200d5160 != 0) {
    translateY(iRam200d5160,1);
  }
  FUN_0c323f0c(0,0);
  maxHeight(0,0);
  func_0x0c070790(uRam200d5308);
  func_0x0c070790(uRam200d530c);
  func_0x0c070790(uRam200d5310);
  func_0x0c4349c0(0x200d5148,0,0x1ec);
  func_0x0c30ed30(iRam200d5138);
  iRam200d5138 = iVar1;
  return;
}


