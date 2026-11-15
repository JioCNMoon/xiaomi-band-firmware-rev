//  @ 0xc210c2c  (thumb)

void FUN_0c210c2c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c697d34,0x2c697b8a,0x2c6993e9,in_r3);
  if (iRam200ba2a0 == 0) {
    func_0x0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c6993e9,in_r3);
  }
  else {
    func_0x0c06b0e8(6,0x2c697d49,0x2c697b8a,0x2c6993e9,in_r3);
    handle_msg_received();
    iVar1 = *(int *)(iRam200ba2a0 + 8);
    if ((iVar1 != 0) && ((int)((uint)*(ushort *)(iVar1 + 0x20) << 0x1a) < 0)) {
      func_0x0c1bef78(iVar1,0x20);
    }
    iVar1 = *(int *)(iRam200ba2a0 + 0x10);
    if ((iVar1 != 0) && ((int)((uint)*(ushort *)(iVar1 + 0x20) << 0x1a) < 0)) {
      func_0x0c1bef78(iVar1,0x20);
    }
    iVar1 = *(int *)(iRam200ba2a0 + 0xc);
    if (iVar1 != 0) {
      if ((int)((uint)*(ushort *)(iVar1 + 0x20) << 0x1a) < 0) {
        func_0x0c1bef78(iVar1,0x20);
      }
    }
    iVar1 = *(int *)(iRam200ba2a0 + 0x14);
    if ((iVar1 != 0) && ((int)((uint)*(ushort *)(iVar1 + 0x20) << 0x1a) < 0)) {
      func_0x0c1bef78(iVar1,0x20);
    }
    uVar2 = *(uint *)(iRam200ba2a0 + 0x30);
    uVar3 = *(uint *)(iRam200ba2a0 + 0x34);
    if (uVar3 != 0 || uVar3 < (5 < uVar2)) {
      func_0x0c3b5ab4(uVar2,uVar3,&UNK_0c290e11,uVar3 - (5 >= uVar2));
    }
  }
  return;
}


