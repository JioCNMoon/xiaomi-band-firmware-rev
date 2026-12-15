// FUN_0c20010c @ 0xc20010c  (thumb)

int FUN_0c20010c(void)

{
  int iVar1;
  
  iVar1 = (*pcRam200d2c7c)(0x30);
  if (iVar1 != 0) {
    func_0x0c596e18(iVar1,0,0x30);
    *(undefined4 *)(iVar1 + 0xc) = 0x40;
  }
  return iVar1;
}


