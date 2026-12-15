// FUN_0c65e3b0 @ 0xc65e3b0  (thumb)

bool FUN_0c65e3b0(void)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_108 [254];
  undefined1 uStack_a;
  
  func_0x0c596e18(auStack_108,0,0xff);
  FUN_0c9081b0(auStack_108);
  uStack_a = 0;
  iVar2 = func_0x0c597140(auStack_108,0x2cc1869c);
  if ((((iVar2 == 0) || (iVar2 = func_0x0c597140(auStack_108,0x2cc4411c), iVar2 == 0)) ||
      (iVar2 = func_0x0c597140(auStack_108,0x2cc44124), iVar2 == 0)) ||
     (iVar2 = func_0x0c597140(auStack_108,0x2cc4412c), iVar2 == 0)) {
    bVar1 = true;
  }
  else {
    iVar2 = func_0x0c597140(auStack_108,0x2cc44134);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


