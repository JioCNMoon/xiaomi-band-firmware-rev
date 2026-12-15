// FUN_0c6e80a4 @ 0xc6e80a4  (thumb)

void FUN_0c6e80a4(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_0c20010c();
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_0c1ffbe0(piVar1,0x2ccd01b8,0x2cbf56ec);
  FUN_0c1ffa50(piVar1,0x2cc4b99c,1);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc6845c,piVar1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar2 = piVar1[3];
    piVar3 = (int *)*piVar1;
    if (-1 < iVar2 << 0x17) {
      if (piVar1[2] != 0) {
        FUN_0c1feff0();
        iVar2 = piVar1[3];
        if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar1[4] != 0) {
        (*pcRam200d2c80)();
        iVar2 = piVar1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar2 << 0x16) && (piVar1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar1);
    piVar1 = piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  } while( true );
}


