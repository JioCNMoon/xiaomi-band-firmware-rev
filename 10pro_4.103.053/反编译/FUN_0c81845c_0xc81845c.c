// FUN_0c81845c @ 0xc81845c  (thumb)

void FUN_0c81845c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0x1dc) == '\0') {
    return;
  }
  piVar2 = (int *)FUN_0c20010c();
  if (*(int *)(iVar1 + 0x1e0) != 0) {
    FUN_0c1ffbe0(piVar2,0x2ccceadc);
  }
  if (*(int *)(iVar1 + 0x1e4) != 0) {
    FUN_0c1ffbe0(piVar2,0x2cbbd914);
  }
  FUN_0c1ffaf8(0,piVar2,0x2ccaef34);
  (**(code **)(iRam200eb21c + 0xa8))(0x2cc42c98,0x2ccd82c4,piVar2);
  if (piVar2 == (int *)0x0) {
    return;
  }
  do {
    iVar1 = piVar2[3];
    piVar3 = (int *)*piVar2;
    if (-1 < iVar1 << 0x17) {
      if (piVar2[2] != 0) {
        FUN_0c1feff0();
        iVar1 = piVar2[3];
        if (iVar1 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar2[4] != 0) {
        (*pcRam200d2c80)();
        iVar1 = piVar2[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar1 << 0x16) && (piVar2[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar2);
    piVar2 = piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  } while( true );
}


