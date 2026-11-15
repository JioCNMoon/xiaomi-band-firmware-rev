//  @ 0xc2a4000  (thumb)

void FUN_0c2a4000(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  *(undefined4 *)(iRam200cf19c + 0x54) = 3;
  uVar3 = uRam200cf1a4;
  uVar2 = func_0x0c0645e0(0x2c6cffc6);
  iVar4 = iRam200cf19c;
  uVar3 = func_0x0c1f5500(uVar3,uVar2,0,0,0);
  *(undefined4 *)(iVar4 + 8) = uVar3;
  iVar4 = iRam200cf19c;
  uVar3 = func_0x0c1debbc(uRam200cf1a4);
  iVar1 = iRam200cf19c;
  *(undefined4 *)(iVar4 + 0x3c) = uVar3;
  uVar2 = *(undefined4 *)(iVar1 + 0x3c);
  uVar3 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1c308a(*(undefined4 *)(iRam200cf19c + 0x3c),2,0);
  func_0x0c1b913a(*(undefined4 *)(iRam200cf19c + 0x3c),0x130);
  uVar2 = *(undefined4 *)(iRam200cf19c + 0x3c);
  uVar3 = func_0x0c0645e0(0x2c6cffdd);
  func_0x0c1e3e08(uVar2,uVar3);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf19c + 0x3c),2,0,0xcd);
  iVar4 = iRam200cf19c;
  uVar3 = func_0x0c3bda64(uRam200cf1a4);
  iVar1 = iRam200cf19c;
  *(undefined4 *)(iVar4 + 0x40) = uVar3;
  func_0x0c1c2f3a(*(undefined4 *)(iVar1 + 0x40),0xff277af7,0);
  func_0x0c1baf58(*(undefined4 *)(iRam200cf19c + 0x40),0xa0,0x50);
  func_0x0c3bda96(*(undefined4 *)(iRam200cf19c + 0x40),0x2c6cfff9);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf19c + 0x40),4,6,0xfffffffc);
  func_0x0c1c1158(*(undefined4 *)(iRam200cf19c + 0x40),&UNK_0c32951d,7,0);
  iVar4 = iRam200cf19c;
  uVar3 = func_0x0c3bda64(uRam200cf1a4);
  iVar1 = iRam200cf19c;
  *(undefined4 *)(iVar4 + 0x44) = uVar3;
  func_0x0c1c2f3a(*(undefined4 *)(iVar1 + 0x44),0xff222222,0);
  func_0x0c1baf58(*(undefined4 *)(iRam200cf19c + 0x44),0xa0,0x50);
  func_0x0c3bda96(*(undefined4 *)(iRam200cf19c + 0x44),0x2c689de2);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf19c + 0x44),6,0xfffffffa,0xfffffffc);
  func_0x0c1c1158(*(undefined4 *)(iRam200cf19c + 0x44),&UNK_0c32951d,7,3);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 4;
  iVar4 = func_0x0c3db60c(0x230000);
  if (iVar4 == 0) {
    func_0x0c3ddc68(&uStack_2c);
  }
  return;
}


