// FUN_0c7159dc @ 0xc7159dc  (thumb)

void FUN_0c7159dc(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0c714bc8(0x2cc7c880);
  FUN_0ca4ef40(6,0,0x2cc7c6f8,0x2cc452d0,0x2cdd6988,8,0x2cc7c880);
  FUN_0ca4ef40(6,0,0x2cc7c798,0x2cc452d0,0x2cdd6988);
  piVar1 = (int *)FUN_0c20010c();
  (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cc7c7b0,piVar1);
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


