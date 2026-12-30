// FUN_0c343f18 @ 0xc343f18  (thumb)

int * FUN_0c343f18(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c071170(0x10);
  if (piVar1 == (int *)0x0) {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6ffc1b);
    }
  }
  else {
    func_0x0c4349c0(piVar1,0,0x10);
    func_0x0c4349f0(piVar1 + 2,param_1,6);
    *piVar1 = (int)piRam200ad648;
    piVar1[1] = 0x200ad648;
    piRam200ad648[1] = (int)piVar1;
    piRam200ad648 = piVar1;
  }
  return piVar1;
}


