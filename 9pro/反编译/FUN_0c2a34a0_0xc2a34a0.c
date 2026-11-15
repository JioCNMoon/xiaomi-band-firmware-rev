//  @ 0xc2a34a0  (thumb)

void FUN_0c2a34a0(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  
  if ((bRam200c9008 < 0x1c) && ((int)((0x8040900U >> (uint)bRam200c9008) << 0x1f) < 0)) {
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf228 + 0x18),2,0,0x100,in_r3);
    uVar2 = *(undefined4 *)(iRam200cf228 + 0x1c);
    uVar1 = func_0x0c2f3b20(0x200c9098);
    func_0x0c1c305a(uVar2,uVar1,0);
  }
  return;
}


