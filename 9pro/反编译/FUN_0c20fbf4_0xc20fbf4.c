//  @ 0xc20fbf4  (thumb)

void FUN_0c20fbf4(void)

{
  undefined4 uVar1;
  int unaff_r8;
  int iVar2;
  char *unaff_r10;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar1 = func_0x0c1c073c();
    unaff_r8 = unaff_r8 + 1;
    func_0x0c1bbaba(uVar1,1);
    in_ZR = unaff_r8 == 6;
  }
  func_0x0c1bba44();
  func_0x0c1bba44();
  func_0x0c1bba44();
  if (*unaff_r10 == '\x01') {
    func_0x0c3bda96();
    iVar2 = 2;
    do {
      uVar1 = func_0x0c1c073c();
      iVar2 = iVar2 + 1;
      func_0x0c1bba44(uVar1,1);
    } while (iVar2 != 6);
    func_0x0c1bbaba();
    func_0x0c1bbaba();
    func_0x0c1bbaba();
  }
  else {
    func_0x0c3bda96();
  }
  func_0x0c06e718();
  func_0x0c1e4450();
  func_0x0c1f0008();
  return;
}


