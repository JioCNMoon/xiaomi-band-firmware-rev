// FUN_0c56bb34 @ 0xc56bb34  (thumb)

void FUN_0c56bb34(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c3fb858();
  uVar2 = iVar1 - 2U & 0xff;
  if ((uVar2 < 0x1b) && ((int)((0x4020447U >> uVar2) << 0x1f) < 0)) {
    uVar4 = *(undefined4 *)(iRam2011d110 + 0x1c);
    uVar3 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(uVar4,uVar3,0);
    func_0x0c4c9188(*(undefined4 *)(iRam2011d110 + 0x18),2,0,0x13c);
    func_0x0c4c8ef0(*(undefined4 *)(iRam2011d110 + 0x1c),*(undefined4 *)(iRam2011d110 + 0x18),0xe,0,
                    0);
    return;
  }
  return;
}


