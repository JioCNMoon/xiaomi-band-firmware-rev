//  @ 0xc29326c  (thumb)

void FUN_0c29326c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r6;
  
  func_0x0c1bafe2();
  func_0x0c1bc880();
  if (0x70 < (short)((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16))) {
    func_0x0c1b916c();
    func_0x0c1e44d8();
    func_0x0c1bafe2();
    func_0x0c1bafe2();
  }
  *(int *)(*unaff_r6 + 0x10) = unaff_r4;
  iVar1 = func_0x0c3bdbdc();
  if (iVar1 != 0) {
    func_0x0c3bdbf8(iVar1,0x200a9f5c);
    func_0x0c3be6bc(iVar1,1);
    func_0x0c1baf58(iVar1,0x150,0x1a8);
    func_0x0c1c2eea(iVar1,0xc,0);
    func_0x0c1c2efa(iVar1,4,0);
    func_0x0c434f40(iVar1,8);
    func_0x0c1bea14(iVar1,0xc);
    func_0x0c1bafe2(iVar1,2,0);
    *(int *)(*unaff_r6 + 0x18) = iVar1;
    func_0x0c1bc8b8(iVar1);
    *(undefined2 *)(*(int *)(*unaff_r6 + 0x18) + 0xb2) = 4;
    iVar1 = FUN_0c2930fc();
    if (iVar1 != 0) {
      iVar2 = *unaff_r6;
      *(int *)(iVar2 + 0x14) = iVar1;
      if (*(int *)(iVar2 + 0x28) != 0) {
        func_0x0c06b0e8(3,0x2c6c6873,0x2c6c66a1,0x2c6c9900);
        return;
      }
      iVar1 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c313049);
      if (iVar1 != 0) {
        *(int *)(*unaff_r6 + 0x28) = iVar1;
        return;
      }
    }
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9900);
  return;
}


