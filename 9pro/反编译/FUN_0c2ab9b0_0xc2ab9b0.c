//  @ 0xc2ab9b0  (thumb)

void FUN_0c2ab9b0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_64;
  undefined *puStack_60;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (iRam200cf5b8 != 0) {
    func_0x0c1d8698();
    iRam200cf5b8 = 0;
  }
  func_0x0c3dca68(0x30000,10);
  iVar2 = iRam200cf36c;
  uRam200cf33e = 0;
  uVar1 = func_0x0c1c073c(iRam200cf36c,2);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 4);
  }
  func_0x0c1bba44(iVar2,0x10);
  func_0x0c1bbaba(uVar1,8);
  func_0x0c1d9218(&iStack_64);
  iStack_64 = iRam200cf36c;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 10;
  puStack_60 = &UNK_0c32b819;
  uStack_38 = 300;
  func_0x0c1dbb58(&iStack_64);
  return;
}


