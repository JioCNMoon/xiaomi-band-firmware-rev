//  @ 0xc24ea64  (thumb)

void FUN_0c24ea64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_r5;
  
  if (*unaff_r5 != 0) {
    func_0x0c1d8498();
    *unaff_r5 = 0;
  }
  iVar1 = func_0x0c071170(0x58);
  *unaff_r5 = iVar1;
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6ac6a1,0x2c6ad471,0x2c6ad99c);
  }
  else {
    func_0x0c066740(iVar1,0x58);
    uRam200cc840 = 0x200cc57c;
    uRam200cc844 = 0x200cc668;
    func_0x0c3dbbd0();
    func_0x0c254a14(0x200cc608);
    uRam200cc908 = param_2;
    func_0x0c1bbaba(param_2,0x10);
    uRam200cc694 = func_0x0c3be6a0(param_2);
    FUN_0c24e9bc();
    func_0x0c3be6bc(param_2,1);
    FUN_0c24e198(param_2);
    FUN_0c24e47c();
    uRam200cc698 = func_0x0c3b4534(4,&UNK_0c2cea41,0);
  }
  return;
}


