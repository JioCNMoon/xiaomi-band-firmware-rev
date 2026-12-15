// FUN_0c8fbe4c @ 0xc8fbe4c  (thumb)

void FUN_0c8fbe4c(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = 0;
  *param_2 = 0;
  piVar1 = (int *)(**(code **)(iRam200eb21c + 0xb4))(0x2cc4b9b8,0x2cc682ac);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = FUN_0c1ff808(piVar1,0x2cbdacdc);
  iVar3 = FUN_0c200298();
  if (iVar3 != 0) {
    *param_1 = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(piVar1,0x2cbe094c);
  iVar3 = FUN_0c200298();
  if (iVar3 != 0) {
    *param_2 = *(undefined4 *)(iVar2 + 0x18);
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


