// digest_file @ 0xc52e73c  (FUN_0c3a2658)

undefined4 digest_file(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_210 [256];
  undefined1 auStack_110 [256];
  
  func_0x0c4c8980(auStack_210,0,0x100);
  func_0x0c4c8980(auStack_110,0);
  iVar1 = func_0x0c9d5b58(param_1,auStack_210,0x100);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cbcabb8,0x2cbca6b0,0x2cd2ea60);
  }
  else {
    func_0x0c12c05c(auStack_210,auStack_110);
    iVar1 = func_0x0c125344(auStack_110);
    if (iVar1 != 0) {
      func_0x0c12a8bc(param_2,0x100,0x2cb5c644,iVar1,0x2cbf1118);
      return 0;
    }
    func_0x0c130d20(3,0x2cbcabdc,0x2cbca6b0,0x2cd2ea60);
  }
  return 0xffffffff;
}


