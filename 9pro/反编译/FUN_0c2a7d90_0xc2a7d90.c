//  @ 0xc2a7d90  (thumb)

void FUN_0c2a7d90(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar1 = cRam200cf140;
  uVar4 = *(undefined4 *)(pcRam200cf228 + 0x18);
  if (*pcRam200cf228 == '\0') {
    func_0x0c1bba44(uVar4,1);
    if (*(int *)(pcRam200cf228 + 0x1c) != 0) {
      func_0x0c1bba44(*(int *)(pcRam200cf228 + 0x1c),1);
    }
    if (cVar1 == '\x01') {
      return;
    }
  }
  else {
    if (cRam200cf140 == '\x01') {
      uVar2 = func_0x0c0645e0(0x2c6d0af4);
      func_0x0c1e3e08(uVar4,uVar2);
      if (0x10 < bRam200c9008) {
        return;
      }
      if (-1 < (int)((0x16804U >> (uint)bRam200c9008) << 0x1f)) {
        return;
      }
      func_0x0c1bafe2(*(undefined4 *)(pcRam200cf228 + 0x18),2,0,0xfe);
      return;
    }
    uVar2 = func_0x0c0645e0(0x2c6d0b0b);
    func_0x0c1e3e08(uVar4,uVar2);
    if (((cVar1 == '\x03') && (iVar3 = *(int *)(pcRam200cf228 + 0x1c), iVar3 != 0)) &&
       (*(int *)(pcRam200cf228 + 0x18) != 0)) {
      uVar4 = func_0x0c0645e0(0x2c6d0b19);
      func_0x0c1e3e08(iVar3,uVar4);
      func_0x0c1bbaba(*(undefined4 *)(pcRam200cf228 + 0x1c),1);
      func_0x0c1bafe2(*(undefined4 *)(pcRam200cf228 + 0x1c),5,0,0xffffffdc);
      func_0x0c1bc8b8(*(undefined4 *)(pcRam200cf228 + 0x18),*(undefined4 *)(pcRam200cf228 + 0x1c),
                      0xb,0,0xfffffffc);
      FUN_0c2a34a0();
    }
  }
  iRam200aa9b8 = func_0x0c3ddc68(0x200aa974);
  if (iRam200aa9b8 < 0) {
    func_0x0c06b0e8(6,0x2c6d0b30,0x2c6d0b82,0x2c6d21bb);
  }
  return;
}


