//  @ 0xc1a678a  (thumb)

undefined4 FUN_0c1a678a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = func_0x0c084b9c(0x2c5ebb84);
  if (-1 < iVar1) {
    iVar2 = func_0x0c2fe1b4(iVar1,0xa1b,&uStack_14);
    func_0x0c181c36(iVar1);
    if (iVar2 == 0) {
      return uStack_14;
    }
  }
  return 0;
}


