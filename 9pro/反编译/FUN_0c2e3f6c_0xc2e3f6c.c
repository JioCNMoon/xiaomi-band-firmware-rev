//  @ 0xc2e3f6c  (thumb)

void FUN_0c2e3f6c(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r10;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c1bc8b8();
  func_0x0c1bba44();
  *(undefined4 *)(*unaff_r8 + 0x20) = unaff_r10;
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r4;
  func_0x0c471dd4();
  iVar1 = func_0x0c434c78();
  if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(), iVar1 == 0)) {
    func_0x0c1b913a();
    uStack00000000 = 0xfffffffe;
    func_0x0c1bc8b8();
  }
  iVar1 = func_0x0c1debbc();
  if (iVar1 == 0) {
    uStack00000000 = 0x2c658c8f;
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8b31);
    uStack00000000 = 0x2c6e6f1d;
  }
  else {
    func_0x0c1b913a(iVar1,0x130);
    func_0x0c1c308a(iVar1,2,0);
    func_0x0c2eee14(iVar1,0x200ba28c,0xff,0);
    uStack00000000 = 0;
    func_0x0c1bc8b8(iVar1);
    func_0x0c1bba44(iVar1,1);
    *(int *)(*unaff_r8 + 0x1c) = iVar1;
    iVar1 = FUN_0c2e37bc();
    if (iVar1 == 0) {
      uStack00000000 = 0x2c6e6f29;
    }
    else {
      func_0x0c1bafe2(iVar1,4,6,0xfffffffc);
      func_0x0c1c2f3a(iVar1,0xff222222,0);
      func_0x0c1c1158(iVar1,&UNK_0c3651bd,7,0);
      *(int *)(*unaff_r8 + 0x24) = iVar1;
      iVar1 = FUN_0c2e37bc();
      if (iVar1 != 0) {
        func_0x0c1bafe2(iVar1,6,0xfffffffa,0xfffffffc);
        func_0x0c1c2f3a(iVar1,0xff277af7,0);
        func_0x0c1c1158(iVar1,&UNK_0c366ee5,7,0);
        *(int *)(*unaff_r8 + 0x28) = iVar1;
        return;
      }
      uStack00000000 = 0x2c6e6f32;
    }
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8c49);
  return;
}


