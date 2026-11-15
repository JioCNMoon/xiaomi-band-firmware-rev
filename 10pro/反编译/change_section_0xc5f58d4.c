// change_section @ 0xc5f58d4  (FUN_0c3a2658)

int change_section(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c65f38c();
  if (iVar1 == 0) {
    iVar1 = func_0x0c674c9c();
    if (iVar1 != 0) {
      func_0x0c0ee7f0(100000);
      iVar2 = func_0x0c5f7a88(0x2cbafa6c,0x2cb41684);
      if (iVar2 != 0) {
        func_0x0c5ed29c(0x2cbff3e0);
      }
      func_0x0c5ed29c(0x2cbff470);
      return iVar1;
    }
    func_0x0c0ee7f0(100000);
    func_0x0c5f7a88(0x2cbff404,0x2cb4168c);
    func_0x0c5ed29c(0x2cbff484);
  }
  else {
    func_0x0c5f7a88(0x2cbafa6c,0x2cb41684);
    func_0x0c5ed29c(0x2cbff498);
  }
  return 0;
}


