// FUN_0c817568 @ 0xc817568  (thumb)

undefined4 FUN_0c817568(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c5975d8();
    if (499 < iVar1) {
      iVar1 = 500;
    }
    func_0x0c596e18(0x200e8740,0,0x1fb);
    uRam200e8740 = 0x80e2;
    uRam200e8742 = 0x9c;
    func_0x0c595e30(0x200e8743,param_1,iVar1);
    *(undefined4 *)(iVar1 + 0x200e8743) = 0x9d80e2;
    return 0x200e8740;
  }
  FUN_0ca4ef40(3,0,0x2ccadf68,0x2ccc1534,0x2cdeb99c);
  return 0x200e8740;
}


