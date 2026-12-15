// FUN_0c835b78 @ 0xc835b78  (thumb)

void FUN_0c835b78(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)FUN_0c20010c();
  uVar2 = FUN_0ca9d318(param_1);
  FUN_0c1ffaf8(uVar2,piVar1,0x2cc95418);
  FUN_0c1ffbe0(piVar1,0x2cc6a66c,0x2cc933e4);
  iVar3 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a67c,piVar1);
  if (((iVar3 != 0) && (iVar3 = FUN_0c1ff808(piVar1,0x2cc6a6f8), iVar3 != 0)) &&
     (iVar4 = FUN_0c2002b4(), iVar4 != 0)) {
    FUN_0ca4ecfc(param_2,*(undefined4 *)(iVar3 + 0x10),0x80);
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    iVar3 = piVar1[3];
    piVar5 = (int *)*piVar1;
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
    piVar1 = piVar5;
    if (piVar5 == (int *)0x0) {
      return;
    }
  } while( true );
}


