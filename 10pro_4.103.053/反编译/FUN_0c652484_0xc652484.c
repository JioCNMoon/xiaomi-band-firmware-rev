// FUN_0c652484 @ 0xc652484  (thumb)

undefined4 FUN_0c652484(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc55a98,0x2cc55998,0x2cdcaa34);
  }
  else {
    iVar1 = func_0x0c597140(param_1,0x2cc55aac);
    if (iVar1 == 0) {
      iVar1 = FUN_0c8a9a38(0x5b0000);
      uVar2 = FUN_0c20010c();
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      FUN_0c1ffa50(uVar2,0x2cbeab10,iVar1);
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2cc55ac0,0x2cc55998,0x2cdcaa34,param_1);
  }
  return 0;
}


