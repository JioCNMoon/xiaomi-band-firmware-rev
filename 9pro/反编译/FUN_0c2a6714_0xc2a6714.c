//  @ 0xc2a6714  (thumb)

void FUN_0c2a6714(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (iRam200cf12c == 0) {
    func_0x0c06b0e8(3,0x2c6d050a,0x2c69aecc,0x2c6d1efa);
  }
  else {
    if (iRam200cf174 != 0) {
      func_0x0c46e654();
      func_0x0c1bba44(iRam200cf174,1);
    }
    if (iRam200cf134 != 0) {
      func_0x0c1e17d8(iRam200cf134,0x2c6a2bf4);
      func_0x0c1bafe2(iRam200cf134,2,0,0x8a);
    }
    uVar2 = *(undefined4 *)(iRam200cf12c + 4);
    uVar1 = func_0x0c0645e0(0x2c6d0522);
    if (iRam200cf138 == 0) {
      FUN_0c2a33e8(uVar2,uVar1);
    }
    func_0x0c3b48e0(*(undefined4 *)(iRam200cf12c + 4));
    uVar2 = *(undefined4 *)(iRam200cf12c + 4);
    uVar1 = func_0x0c0645e0(0x2c6d0531);
    FUN_0c2a4cb0(uVar2,uVar1,0xff277af7,&UNK_0c326a45);
  }
  return;
}


