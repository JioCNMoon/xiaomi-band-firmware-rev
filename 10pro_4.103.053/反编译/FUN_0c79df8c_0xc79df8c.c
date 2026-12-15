// FUN_0c79df8c @ 0xc79df8c  (thumb)

void FUN_0c79df8c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)(**(code **)(iRam200eb21c + 0xb4))(0x2cc6a5f0,0x2cc6b328,0);
  iVar2 = FUN_0c1ff808(piVar1,0x2cc6b328);
  if (((iVar2 != 0) && (iVar3 = FUN_0c200298(), iVar3 != 0)) && (iRam20111538 != 0)) {
    *(bool *)(iRam20111538 + 4) = *(int *)(iVar2 + 0x18) == 1 && *(int *)(iVar2 + 0x1c) == 0;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar2 = piVar1[3];
    piVar4 = (int *)*piVar1;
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
    piVar1 = piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
}


