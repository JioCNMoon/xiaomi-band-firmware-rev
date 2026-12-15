// FUN_0c7ed1f4 @ 0xc7ed1f4  (thumb)

void FUN_0c7ed1f4(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam20112314;
  if (piRam20112314 != (int *)0x0) {
    iVar1 = *piRam20112314;
    *(undefined1 *)(piRam20112314 + 3) = 0;
    if (iVar1 != 0) {
      func_0x0c5972e8();
      piVar2 = piRam20112314;
    }
    if (piVar2[1] != 0) {
      FUN_0c7a5a70();
      piVar2 = piRam20112314;
    }
    if (piVar2[2] != 0) {
      func_0x0c596b38();
      piVar2 = piRam20112314;
    }
    piVar2[2] = 0;
    func_0x0c596b38(piVar2);
    piRam20112314 = (int *)0x0;
    FUN_0ca4ef40(6,0,0x2cca52fc,0x2cc966e4,0x2cde7c68);
  }
  return;
}


