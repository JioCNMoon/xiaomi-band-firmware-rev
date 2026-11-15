//  @ 0xc24208c  (thumb)

void FUN_0c24208c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c23ea78();
  if (iVar1 != 0) {
    iVar1 = func_0x0c41d95c(0x2c6a99a5,0);
    if (iVar1 == 1) {
      uVar2 = func_0x0c0645e0(0x2c6a99c4);
      func_0x0c2eef10(&UNK_0c2c97a5,3000,0,uVar2);
      func_0x0c417d64(0x2c6a99a5,2);
    }
    FUN_0c242008();
  }
  if (cRam200cc144 != '\0') {
    func_0x0c2e6c48();
    FUN_0c23f044();
  }
  return;
}


