// FUN_0c63f24c @ 0xc63f24c  (thumb)

void FUN_0c63f24c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_20;
  uint uStack_1c;
  
  FUN_0c89e70c(puRam201067c0[6],1);
  func_0x0c596248(puRam201067c0[6],0x140,0x153);
  func_0x0c597290(puRam201067c0[6],2,0,0x8d);
  func_0x0c596568(puRam201067c0[6],0);
  puVar1 = puRam201067c0;
  uVar3 = func_0x0c595bb0(puRam201067c0[6]);
  puVar2 = puRam201067c0;
  puVar1[9] = uVar3;
  func_0x0c596248(puVar2[9],0x20000064,0x8d);
  func_0x0c597288(puRam201067c0[9],0);
  uStack_20 = uStack_20 & 0xff000000;
  func_0x0c5964d0(puRam201067c0[9],uStack_20,0);
  func_0x0c596f60(puRam201067c0[9],0xff,0);
  func_0x0c596ac8(puRam201067c0[9],*puRam201067c0,2,0,0);
  func_0x0c596cf0(puRam201067c0[9],0x60000);
  uVar3 = func_0x0c5965a8(*puRam201067c0);
  func_0x0c5963e8(uVar3,0x2cc520e0);
  func_0x0c596248(uVar3,0x150,0x70);
  func_0x0c597290(uVar3,5,0,0);
  uVar3 = puRam201067c0[1];
  iVar4 = func_0x0c597298(uVar3);
  if (iVar4 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdc9744,0x2cbda5e4);
  }
  else {
    iVar4 = func_0x0c596478();
    func_0x0c5973a8(uVar3,iVar4 + -1);
  }
  if (param_1 == 0) {
    FUN_0c909364(puRam201067c0[7],0x2011a43c,0xff,0);
    func_0x0c596248(puRam201067c0[7],0x144,0x55);
    func_0x0c597290(puRam201067c0[7],2,0,0x37);
  }
  else {
    FUN_0c909364(puRam201067c0[7],0x2011a418,0xff,0);
    iVar4 = FUN_0c909348(0x2011a418);
    iVar4 = *(int *)(iVar4 + 0xc);
    func_0x0c596248(puRam201067c0[7],0x144,iVar4);
    func_0x0c597290(puRam201067c0[7],2,0,(0x55 - iVar4) / 2 + 0x37);
  }
  func_0x0c595b38(puRam201067c0[7],2,0);
  func_0x0c596cf0(puRam201067c0[7],0x60000);
  if (puRam201067c0 != (undefined4 *)0x0) {
    uVar3 = func_0x0c595bb0(puRam201067c0[6]);
    func_0x0c596248(uVar3,0x20000064,0x70);
    uStack_1c = uStack_1c & 0xff000000;
    func_0x0c597208(uVar3,0);
    func_0x0c5964d0(uVar3,uStack_1c,0);
    func_0x0c596f60(uVar3,0,0);
    func_0x0c5975c0(uVar3,0);
    func_0x0c595bc8(uVar3,0);
    func_0x0c596568(uVar3,0);
    func_0x0c595d88(uVar3,0);
    func_0x0c596f00(uVar3,0);
    func_0x0c597180(uVar3,0);
    (*(code *)0x1c029345)(uVar3,0x10);
    return;
  }
  return;
}


