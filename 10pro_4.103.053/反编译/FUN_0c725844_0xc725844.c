// FUN_0c725844 @ 0xc725844  (thumb)

void FUN_0c725844(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r3;
  int *piVar3;
  
  if ((iRam200eb21c == 0) ||
     (piVar1 = (int *)(**(code **)(iRam200eb21c + 0xb4))
                                (0x2cc4ae1c,0x2cc73b40,0,*(code **)(iRam200eb21c + 0xb4),in_r3),
     piVar1 == (int *)0x0)) {
    return;
  }
  iVar2 = FUN_0c1ff808(piVar1,0x2cc10f50);
  if ((iVar2 != 0) && (iVar2 = FUN_0c200248(), iVar2 != 0)) {
    FUN_0c8f7474(0x410003,0);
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


