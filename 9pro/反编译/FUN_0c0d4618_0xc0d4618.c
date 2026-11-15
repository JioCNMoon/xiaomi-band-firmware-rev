//  @ 0xc0d4618  (thumb)

undefined4 FUN_0c0d4618(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint auStack_14 [2];
  
  iVar1 = func_0x0c084b9c(0x2c5ebb84,0);
  if (iVar1 < 0) {
    FUN_0c0d2228(0x2c63be6a);
    return 0;
  }
  func_0x0c06e82c(100000);
  iVar2 = func_0x0c2fe1b4(iVar1,0xa1b,auStack_14);
  if (iVar2 != 0) {
    func_0x0c06b0e8(3,0x2c63be7d,iVar2);
  }
  if ((auStack_14[0] & 0xffff) == 0xaa12) {
    uVar3 = 0x2c63be97;
  }
  else {
    if ((auStack_14[0] & 0xffff) != 0xbb65) {
      FUN_0c0d2228(0x2c63bed1);
      goto LAB_0c0d466a;
    }
    uVar3 = 0x2c63beb4;
  }
  FUN_0c0d2228(uVar3,auStack_14[0] & 0xff);
LAB_0c0d466a:
  func_0x0c083370(iVar1);
  func_0x0c06e82c(10000);
  return 1;
}


