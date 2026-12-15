// FUN_0c494b0c @ 0xc494b0c  (thumb)

undefined4 FUN_0c494b0c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x124);
  iVar1 = func_0x0c597298(uVar2);
  if (iVar1 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cc1b81c,0x2cbda5e4);
  }
  else {
    iVar1 = func_0x0c596478();
    func_0x0c5973a8(uVar2,iVar1 + -1);
  }
  func_0x0c5964f0(0);
  uVar2 = func_0x0c595bb0(uVar2);
  func_0x0c5964f0(1);
  func_0x0c596cf0(uVar2,8);
  iVar1 = param_1 + 0x128;
  func_0x0c5964b8(uVar2,2);
  func_0x0c597088(iVar1,*(undefined1 *)(param_1 + 0xeb));
  func_0x0c595b98(iVar1,*(undefined4 *)(param_1 + 0xf0));
  func_0x0c596858(iVar1,*(undefined4 *)(param_1 + 0xf0));
  func_0x0c596930(uVar2,iVar1,0);
  func_0x0c596930(uVar2,param_1 + 0x134,1);
  return uVar2;
}


