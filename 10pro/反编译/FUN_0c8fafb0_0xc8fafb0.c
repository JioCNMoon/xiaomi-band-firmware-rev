// FUN_0c8fafb0 @ 0xc8fafb0  (thumb)

void FUN_0c8fafb0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  FUN_0c8c763c();
  iVar1 = func_0x0ca00a48(param_2,0x2cbab0a0);
  if (iVar1 == 0) {
    iVar1 = func_0x0ca00ad8(*(undefined4 *)(param_1 + 0x14),0x20);
    if (iVar1 != 0) {
      uVar3 = (uint)*(byte *)(param_1 + 0x274);
      if (uVar3 < 4) {
        uVar2 = *(undefined1 *)(uVar3 + 0x2cdb4080);
        uVar4 = *(undefined4 *)(uVar3 * 4 + 0x2cdb4070);
      }
      else {
        uVar4 = 0x300;
        uVar2 = 4;
      }
      func_0x0ca00970(*(undefined4 *)(param_1 + 0x14),uVar2);
      func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),uVar4);
    }
    return;
  }
  uVar3 = func_0x0ca00130(*(undefined4 *)(param_1 + 0x14));
  if ((uVar3 & 0xc) == 0) {
    uVar3 = func_0x0ca00130(*(undefined4 *)(param_1 + 0x14));
    if ((uVar3 & 3) != 0) {
      func_0x0ca000c0(*(undefined4 *)(param_1 + 0x14),0x100);
    }
  }
  else {
    func_0x0ca000c0(*(undefined4 *)(param_1 + 0x14),0x200);
  }
  func_0x0ca00970(*(undefined4 *)(param_1 + 0x14),0);
  return;
}


