//  @ 0xc2a5ca0  (thumb)

void FUN_0c2a5ca0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf190 + 4),2,0);
  if (cRam200c930e == '\x01') {
    func_0x0c1bbaba(*(undefined4 *)(iRam200cf188 + 0xc));
    uStack_24 = 0;
    func_0x0c2ac9ac(&uStack_24);
    if ((((char)uStack_24 == '\0' && uStack_24._1_1_ == '\0') && uStack_24._2_1_ == '\0') &&
        uStack_24._3_1_ == '\0') {
      func_0x0c1bba44();
      uVar1 = *(undefined4 *)(iRam200cf190 + 4);
    }
    else {
      func_0x0c1bbaba(*(undefined4 *)(iRam200cf2b8 + 8),1);
      func_0x0c1bc8b8(*(undefined4 *)(iRam200cf2b8 + 8),*(undefined4 *)(iRam200cf190 + 4),0xe,0,4);
      uVar1 = *(undefined4 *)(iRam200cf2b8 + 8);
    }
    func_0x0c1bc8b8(*(undefined4 *)(iRam200cf188 + 0xc),uVar1,0xe,0,8);
    uVar2 = 8;
    uVar1 = *(undefined4 *)(iRam200cf188 + 0xc);
  }
  else {
    func_0x0c1bba44(*(undefined4 *)(iRam200cf2b8 + 8),1);
    func_0x0c1bba44(*(undefined4 *)(iRam200cf188 + 0xc),1);
    uVar2 = 4;
    uVar1 = *(undefined4 *)(iRam200cf190 + 4);
  }
  func_0x0c1bc8b8(*(undefined4 *)(iRam200cf188 + 0x10),uVar1,0xe,0,uVar2);
  func_0x0c1bc8b8(*(undefined4 *)(iRam200cf188 + 0x14),*(undefined4 *)(iRam200cf188 + 0x10),0xe,0,8)
  ;
  return;
}


