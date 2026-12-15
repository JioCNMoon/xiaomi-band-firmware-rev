// FUN_0c1feff0 @ 0xc1feff0  (thumb)

void FUN_0c1feff0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    iVar1 = param_1[3];
    piVar2 = (int *)*param_1;
    if (-1 < iVar1 << 0x17) {
      if (param_1[2] != 0) {
        FUN_0c1feff0();
        iVar1 = param_1[3];
        if (iVar1 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (param_1[4] != 0) {
        (*pcRam200d2c80)();
        iVar1 = param_1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar1 << 0x16) && (param_1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(param_1);
    param_1 = piVar2;
    if (piVar2 == (int *)0x0) {
      return;
    }
  } while( true );
}


