// FUN_0c6b7a64 @ 0xc6b7a64  (thumb)

void FUN_0c6b7a64(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = func_0x0c597408();
  piVar2 = (int *)FUN_0c20010c();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc69eac,0x2cc68e54,0x2cdd0bd8);
    return;
  }
  FUN_0c1ffbe0(piVar2,0x2cc1b6f0,uVar1);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc624d0,0x2cc69ed0,piVar2);
  if (piVar2 == (int *)0x0) {
    return;
  }
  do {
    iVar3 = piVar2[3];
    piVar4 = (int *)*piVar2;
    if (-1 < iVar3 << 0x17) {
      if (piVar2[2] != 0) {
        FUN_0c1feff0();
        iVar3 = piVar2[3];
        if (iVar3 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar2[4] != 0) {
        (*pcRam200d2c80)();
        iVar3 = piVar2[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar3 << 0x16) && (piVar2[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar2);
    piVar2 = piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
}


