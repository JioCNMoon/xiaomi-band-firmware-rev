// FUN_0c56a15c @ 0xc56a15c  (thumb)

void FUN_0c56a15c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_20;
  
  *(undefined4 *)(iRam2011d0f8 + 0x58) = 3;
  uVar3 = uRam2011d0f4;
  uVar2 = FUN_0c125c38(0x2cbd9e6c);
  iVar4 = iRam2011d0f8;
  uVar2 = FUN_0c40a6c4(uVar3,uVar2,0,0,0);
  uVar3 = uRam2011d0f4;
  *(undefined4 *)(iVar4 + 8) = uVar2;
  iVar4 = iRam2011d0f8;
  uVar3 = func_0x0c4c8f30(uVar3);
  *(undefined4 *)(iVar4 + 0x3c) = uVar3;
  uVar2 = *(undefined4 *)(iRam2011d0f8 + 0x3c);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(*(undefined4 *)(iRam2011d0f8 + 0x3c),2,0);
  func_0x0c4c8420(*(undefined4 *)(iRam2011d0f8 + 0x3c),0x130);
  uVar2 = *(undefined4 *)(iRam2011d0f8 + 0x3c);
  uVar3 = FUN_0c125c38(0x2cbd9e84);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d0f8 + 0x3c),2,0,0xcd);
  iVar4 = iRam2011d0f8;
  uVar3 = FUN_0c988474(uRam2011d0f4);
  iVar1 = iRam2011d0f8;
  uStack_20 = CONCAT13(uStack_20._3_1_,0x470000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x88ff);
  *(undefined4 *)(iVar4 + 0x40) = uVar3;
  func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x40),uStack_20,0);
  func_0x0c4c8628(*(undefined4 *)(iRam2011d0f8 + 0x40),0xa0,0x50);
  FUN_0c9884ec(*(undefined4 *)(iRam2011d0f8 + 0x40),0x2cbd9ea0);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d0f8 + 0x40),4,6,0xfffffffc);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9188(*(undefined4 *)(iRam2011d0f8 + 0x40),6,0xfffffffa,0xfffffffc);
  }
  func_0x0c4c83f0(*(undefined4 *)(iRam2011d0f8 + 0x40),&UNK_0c62af85,7,0);
  iVar4 = iRam2011d0f8;
  uVar3 = FUN_0c988474(uRam2011d0f4);
  iVar1 = iRam2011d0f8;
  *(undefined4 *)(iVar4 + 0x44) = uVar3;
  func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x44),0x222222,0);
  func_0x0c4c8628(*(undefined4 *)(iRam2011d0f8 + 0x44),0xa0,0x50);
  FUN_0c9884ec(*(undefined4 *)(iRam2011d0f8 + 0x44),0x2cb98ecc);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d0f8 + 0x44),6,0xfffffffa,0xfffffffc);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9188(*(undefined4 *)(iRam2011d0f8 + 0x44),4,6,0xfffffffc);
  }
  func_0x0c4c83f0(*(undefined4 *)(iRam2011d0f8 + 0x44),&UNK_0c62af85,7,3);
  iVar4 = FUN_0c9d9928(0x230000);
  if (iVar4 != 0) {
    return;
  }
  LOG10E(0x11);
  return;
}


