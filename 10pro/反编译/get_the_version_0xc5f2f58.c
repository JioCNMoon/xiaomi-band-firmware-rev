// get_the_version @ 0xc5f2f58  (FUN_0c3a2658)

undefined4 get_the_version(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (cRam20124ca8 == '\0') {
    func_0x0c130d20(4,0x2cbfd944,0x2cbfc1cc,0,in_r3);
  }
  else {
    iVar1 = func_0x0c2266f8(0x20124bf8);
    if (iVar1 < 0) {
      func_0x0c5ed29c(0x2cbfd918);
      return 0;
    }
    func_0x0c5ed29c(0x2cbfd930);
    uRam20124ca4 = 0;
    func_0x0c4c8980(0x20124ad0,0,0x128);
    cRam20124ca8 = '\0';
  }
  return 1;
}


