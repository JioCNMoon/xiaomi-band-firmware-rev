// FUN_0c739f3c @ 0xc739f3c  (thumb)

void FUN_0c739f3c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_0c20010c();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4e9a8,0x2cc87ddc,0x2cdd8dfc);
    return;
  }
  FUN_0c1ffa50(piVar1,0x2cbeab10,param_2);
  (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cc85794,piVar1);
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


