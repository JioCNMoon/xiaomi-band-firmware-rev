// healthBloodPressureUnit @ 0xc738e20  (thumb)

void healthBloodPressureUnit(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0c9012e8(1);
  FUN_0c54c618(0x2cc853dc,1);
  piVar1 = (int *)FUN_0c20010c();
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (iRam200eb21c != 0) {
    FUN_0c1ffa50(piVar1,0x2cbc9800,1);
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc4ae1c,0x2cc73b64,piVar1);
  }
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


