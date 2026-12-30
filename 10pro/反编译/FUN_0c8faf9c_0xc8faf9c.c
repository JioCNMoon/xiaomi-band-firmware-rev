// FUN_0c8faf9c @ 0xc8faf9c  (thumb)

void FUN_0c8faf9c(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = heapcheck();
  iVar1 = (int)uVar6;
  FUN_0c8c763c();
  iVar2 = func_0x0ca00a48((int)((ulonglong)uVar6 >> 0x20),0x2cbab0a0);
  if (iVar2 == 0) {
    iVar2 = func_0x0ca00ad8(*(undefined4 *)(iVar1 + 0x14),0x20);
    if (iVar2 != 0) {
      uVar4 = (uint)*(byte *)(iVar1 + 0x274);
      if (uVar4 < 4) {
        uVar3 = *(undefined1 *)(uVar4 + 0x2cdb4080);
        uVar5 = *(undefined4 *)(uVar4 * 4 + 0x2cdb4070);
      }
      else {
        uVar5 = 0x300;
        uVar3 = 4;
      }
      func_0x0ca00970(*(undefined4 *)(iVar1 + 0x14),uVar3);
      func_0x0ca00540(*(undefined4 *)(iVar1 + 0x14),uVar5);
    }
    return;
  }
  uVar4 = func_0x0ca00130(*(undefined4 *)(iVar1 + 0x14));
  if ((uVar4 & 0xc) == 0) {
    uVar4 = func_0x0ca00130(*(undefined4 *)(iVar1 + 0x14));
    if ((uVar4 & 3) != 0) {
      func_0x0ca000c0(*(undefined4 *)(iVar1 + 0x14),0x100);
    }
  }
  else {
    func_0x0ca000c0(*(undefined4 *)(iVar1 + 0x14),0x200);
  }
  func_0x0ca00970(*(undefined4 *)(iVar1 + 0x14),0);
  return;
}


