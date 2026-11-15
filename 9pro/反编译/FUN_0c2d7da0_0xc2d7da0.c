//  @ 0xc2d7da0  (thumb)

void FUN_0c2d7da0(void)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  if (iRam200d06b4 != 0) {
    func_0x0c3cea2c();
    iRam200d06b4 = 0;
  }
  func_0x0c1e0c7c(&UNK_0c357e41,0);
  curr_idx(0);
  FUN_0c2d5f84(&UNK_0c3583d5,0);
  puVar1 = puRam200d05c4;
  if (puRam200d05c4 != (ushort *)0x0) {
    puVar4 = puRam200d05c4 + 2;
    puVar5 = puVar4 + (uint)*puRam200d05c4 * 0x1c;
    uVar3 = 0;
    for (; puVar4 != puVar5; puVar4 = puVar4 + 0x1c) {
      iVar2 = FUN_0c2d51b4(puVar4,0);
      if (iVar2 != 0) {
        uVar3 = uVar3 + 1 & 0xffff;
      }
    }
    *puVar1 = (ushort)uVar3;
    func_0x0c06b0e8(6,0x2c6e2a6c,0x2c68b4ac,0x2c6e4ae4,uVar3);
  }
  func_0x0c06b0e8(6,0x2c6e2a90,0x2c68b4ac,0x2c6e4bf7);
  FUN_0c2d7c2c(0);
  return;
}


