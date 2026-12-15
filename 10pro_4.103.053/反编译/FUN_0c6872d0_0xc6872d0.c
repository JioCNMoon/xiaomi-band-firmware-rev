// FUN_0c6872d0 @ 0xc6872d0  (thumb)

void FUN_0c6872d0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 == 0) || (piRam201081b8 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc60c84,0x2cc606bc,0x2cdcdf30);
    return;
  }
  piVar2 = piRam201081b8;
  if (*piRam201081b8 != 0) {
    iVar1 = *(int *)(*piRam201081b8 + 0x1c);
    if (iVar1 != 0) {
      func_0x0c597748(iVar1);
      piVar2 = piRam201081b8;
      *(undefined4 *)(*piRam201081b8 + 0x1c) = 0;
      if (*piVar2 == 0) goto LAB_0c687300;
    }
    func_0x0c596b38();
    piVar2 = piRam201081b8;
  }
LAB_0c687300:
  *piVar2 = 0;
  func_0x0c5972e8(param_1);
  if (piRam201081b8 != (int *)0x0) {
    func_0x0c596b38();
  }
  piRam201081b8 = (int *)0x0;
  return;
}


