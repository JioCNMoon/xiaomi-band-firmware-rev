//  @ 0xc27e38c  (thumb)

void FUN_0c27e38c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  func_0x0c06b0e8(6,0x2c6b85bb,0x2c6be566,0x2c6c05b1);
  uVar1 = func_0x0c1bf09c(param_1);
  func_0x0c2f3a00();
  func_0x0c1baf58(uVar1,0x150,0x1e0);
  func_0x0c1efff6(uVar1);
  uVar2 = func_0x0c1deba0(uVar1);
  uVar3 = func_0x0c1deba0(uVar1);
  iVar4 = func_0x0c1deba0(uVar1);
  *(undefined4 *)(iVar4 + 0x10) = uVar2;
  func_0x0c1bba44(iVar4,2);
  func_0x0c1c1158(iVar4,&UNK_0c2fdc31,0,uVar3);
  FUN_0c27953c(uVar3,iVar4);
  if (iRam200cde08 != 0) {
    func_0x0c1dbae8();
    *(byte *)(iRam200cde08 + 0x14) = *(byte *)(iRam200cde08 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  FUN_0c27df04(uVar1,0,0xff);
  uRam200cde18 = uVar1;
  return;
}


