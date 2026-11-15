//  @ 0xc24dad0  (thumb)

void FUN_0c24dad0(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  func_0x0c06b0e8(6,0x2c6a9bde,0x2c77b21d,0x2c6ad821,iVar3);
  if (iVar3 == 0) {
    if (cRam200cc530 == '\0') {
      return;
    }
    bRam200cc820 = bRam200cc820 ^ 1;
    func_0x0c06b0e8(6,0x2c6ad199,0x2c77b21d,0x2c6ad821,bRam200cc820);
    FUN_0c24a8f8(0,bRam200cc820);
    FUN_0c248d94(0,bRam200cc820);
    FUN_0c24d8ac();
    return;
  }
  if (iVar3 == 1) {
    bRam200ccb18 = bRam200ccb18 ^ 1;
    func_0x0c06b0e8(6,0x2c6ad1b6,0x2c77b21d,0x2c6ad821,bRam200ccb18);
    FUN_0c24a8f8(2,bRam200ccb18);
    uVar1 = 2;
    bVar2 = bRam200ccb18;
  }
  else if (iVar3 == 2) {
    iVar3 = func_0x0c2e6b90();
    if (iVar3 == 2) {
      return;
    }
    bRam200cc831 = bRam200cc831 ^ 1;
    func_0x0c06b0e8(6,0x2c6ad1d2,0x2c77b21d,0x2c6ad821,bRam200cc831);
    FUN_0c24a8f8(1,bRam200cc831);
    uVar1 = 1;
    bVar2 = bRam200cc831;
  }
  else {
    if (iVar3 != 3) {
      return;
    }
    if (cRam200cc530 == '\0') {
      return;
    }
    bRam200ccb3c = bRam200ccb3c ^ 1;
    func_0x0c06b0e8(6,0x2c6ad1ee,0x2c77b21d,0x2c6ad821,bRam200ccb3c);
    FUN_0c24a8f8(3,bRam200ccb3c);
    uVar1 = 3;
    bVar2 = bRam200ccb3c;
  }
  FUN_0c248d94(uVar1,bVar2);
  return;
}


