//  @ 0xc3d4e64  (thumb)

int FUN_0c3d4e64(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c3dbca6();
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c7521c9,0x2c69dc67,0x2c754201);
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c07110c(1,0x10);
    if (iVar2 == 0) {
      func_0x0c3e6f20(iVar1);
      func_0x0c06b0e8(3,0x2c7521e9,0x2c69dc67,0x2c754201);
    }
    else {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 1;
    }
  }
  return iVar2;
}


