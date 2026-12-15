// FUN_0c2000e8 @ 0xc2000e8  (thumb)

int FUN_0c2000e8(void)

{
  int iVar1;
  
  iVar1 = (*pcRam200d2c7c)(0x30);
  if (iVar1 != 0) {
    func_0x0c596e18(iVar1,0,0x30);
    *(undefined4 *)(iVar1 + 0xc) = 0x20;
  }
  return iVar1;
}


