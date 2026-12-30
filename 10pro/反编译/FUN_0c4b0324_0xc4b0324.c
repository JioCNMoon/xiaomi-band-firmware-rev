// FUN_0c4b0324 @ 0xc4b0324  (thumb)

void FUN_0c4b0324(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c4c86e0();
  uVar1 = FUN_0c4caffc();
  FUN_0c4ff658();
  uVar2 = FUN_0c4ff87c(uVar1,0);
  FUN_0c409234();
  iVar3 = FUN_0c408c60(uVar2);
  if (iVar3 == 0) {
    func_0x0c4c83f0(uVar2,&UNK_0c570449,7);
  }
  else {
    func_0x0c4c8960(iVar3,0x4000);
    func_0x0c4c91b0(iVar3,2);
    func_0x0c4c83f0(iVar3,&UNK_0c570449,7);
  }
  func_0x0c4c9188(uVar2,2,0,0x38);
  uVar4 = FUN_0c408ae0(uVar2);
  func_0x0c4c8bf8(uVar4,0);
  func_0x0c4c8628(uVar4,0xd8,0x200007d1);
  FUN_0c4b0270(uVar1,uVar2);
  return;
}


