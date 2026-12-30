// FUN_0c5422d0 @ 0xc5422d0  (thumb)

void FUN_0c5422d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  
  func_0x0c4c9188(param_1,param_2,param_4);
  iVar1 = FUN_0c53eb70();
  iVar2 = FUN_0c53f500();
  if (iVar2 != 0) {
    func_0x0c4c83f0();
    iVar1 = *(int *)(iVar1 + 0x30);
    uVar3 = func_0x0c4c8f30();
    func_0x0c4c9188(uVar3,1,0x14,0x12);
    uVar4 = FUN_0c125c38(iVar1 + 10);
    func_0x0c4c9490(uVar3,uVar4);
    FUN_0c3ff898(uVar3,0x2010d00c,0xb2,0);
    FUN_0c541fa8();
    FUN_0c541b18();
    uVar3 = func_0x0c4c7e80();
    func_0x0c4c8238(uVar3,0x200d9ee8,2);
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    func_0x0c4c8ed0(uVar3,*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c8160(uVar3,0x33,0);
    func_0x0c4c8f10(uVar3,2,0);
    uVar3 = func_0x0c4c8f30();
    func_0x0c4c9188(uVar3,1,0x14,0x77);
    uVar4 = FUN_0c125c38(0x2cbcdc20);
    func_0x0c4c9490(uVar3,uVar4);
    FUN_0c3ff898(uVar3,0x2010d00c,0xb2,0);
    FUN_0c541e08();
    return;
  }
  func_0x0c4c83f0();
  uVar3 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar3,0x118,0x30);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c9188(uVar3,1,0x14,0x12);
  uVar4 = FUN_0c125c38(0x2cbcde64);
  func_0x0c4c9490(uVar3,uVar4);
  FUN_0c3ff898(uVar3,0x2010d00c,0xff,0);
  uVar3 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar3,0x2cbce020);
  func_0x0c4c9188(uVar3,1,0x80,0x49);
  return;
}


