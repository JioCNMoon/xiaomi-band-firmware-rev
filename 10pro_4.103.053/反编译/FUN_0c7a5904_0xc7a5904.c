// FUN_0c7a5904 @ 0xc7a5904  (thumb)

void FUN_0c7a5904(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    return;
  }
  piVar1 = (int *)FUN_0c20010c();
  uVar2 = FUN_0ca9d318(param_2);
  FUN_0c1ffaf8(uVar2,piVar1,0x2cc95418);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc93368,piVar1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar3 = piVar1[3];
    piVar4 = (int *)*piVar1;
    if (-1 < iVar3 << 0x17) {
      if (piVar1[2] != 0) {
        FUN_0c1feff0();
        iVar3 = piVar1[3];
        if (iVar3 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar1[4] != 0) {
        (*pcRam200d2c80)();
        iVar3 = piVar1[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar3 << 0x16) && (piVar1[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar1);
    piVar1 = piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
}


