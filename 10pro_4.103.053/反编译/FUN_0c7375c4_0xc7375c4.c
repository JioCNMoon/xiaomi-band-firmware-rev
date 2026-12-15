// FUN_0c7375c4 @ 0xc7375c4  (thumb)

void FUN_0c7375c4(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    return;
  }
  if ((param_3 == 0) || (piVar1 = (int *)FUN_0c20010c(), piVar1 == (int *)0x0)) {
    return;
  }
  FUN_0c1ffbe0(piVar1,0x2cc852e4,param_2);
  FUN_0c1ffbe0(piVar1,0x2cc852f4,param_3);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc4e0b8,0x2cc85304,piVar1);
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


