// FUN_0c4b0338 @ 0xc4b0338  (thumb)

void FUN_0c4b0338(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c4ff87c();
  FUN_0c409234();
  iVar2 = FUN_0c408c60(uVar1);
  if (iVar2 == 0) {
    func_0x0c4c83f0(uVar1,&UNK_0c570449,7);
  }
  else {
    func_0x0c4c8960(iVar2,0x4000);
    func_0x0c4c91b0(iVar2,2);
    func_0x0c4c83f0(iVar2,&UNK_0c570449,7);
  }
  func_0x0c4c9188(uVar1,2,0,0x38);
  uVar1 = FUN_0c408ae0(uVar1);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c8628(uVar1,0xd8,0x200007d1);
  FUN_0c4b0270();
  return;
}


