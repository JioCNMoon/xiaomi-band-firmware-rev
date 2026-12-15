// FUN_0c737b10 @ 0xc737b10  (thumb)

void FUN_0c737b10(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  int *piVar4;
  
  piVar1 = (int *)(**(code **)(iRam200eb21c + 0xb4))
                            (0x2cc6dda8,0x2cc6e0f0,0,*(code **)(iRam200eb21c + 0xb4),in_r3);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = FUN_0c1ff808(piVar1,0x2cc6e0f0);
  iVar3 = FUN_0c200298();
  if ((iVar3 != 0) && (*(int *)(iVar2 + 0x18) == 2 && *(int *)(iVar2 + 0x1c) == 0)) {
    FUN_0c1feff0(piVar1);
    piVar1 = (int *)FUN_0c20010c();
    if (piVar1 == (int *)0x0) {
      return;
    }
    FUN_0c1ffaf8(0,piVar1,0x2cc6e174);
    FUN_0c1ffaf8(0,piVar1,0x2cbeab10);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc6dda8,0x2cc6e15c,piVar1);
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


