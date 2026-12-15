// FUN_0c7e8074 @ 0xc7e8074  (thumb)

void FUN_0c7e8074(void)

{
  int *piVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cca4c0c,0x2cc966e4,0x2cde7a8c);
  if (piRam20112308 != (int *)0x0) {
    if (*piRam20112308 != 0) {
      func_0x0c5972e8();
    }
    iVar2 = piRam20112308[1];
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x134))();
      iVar2 = piRam20112308[1];
    }
    FUN_0c7a5a70(iVar2);
    if (piRam20112308[2] != 0) {
      func_0x0c596b38();
    }
    piVar1 = piRam20112308;
    piRam20112308[2] = 0;
    func_0x0c596b38(piVar1);
    piRam20112308 = (int *)0x0;
  }
  FUN_0ca4ef40(6,0,0x2cca4c34,0x2cc966e4,0x2cde7a8c);
  return;
}


