// FUN_0c8abce4 @ 0xc8abce4  (thumb)

void FUN_0c8abce4(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    return;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  (**(code **)(iRam200eade4 + 0x50))(0x100000,uVar4,uVar5);
  piVar1 = (int *)FUN_0c20010c();
  if (piVar1 == (int *)0x0) {
    return;
  }
  uVar4 = FUN_0ca9d338(uVar4);
  FUN_0c1ffaf8(uVar4,piVar1,0x2cc68284);
  uVar4 = FUN_0ca9d338(uVar5);
  FUN_0c1ffaf8(uVar4,piVar1,0x2cc6828c);
  func_0x0c596de8(param_1);
  uVar4 = FUN_0ca9d338();
  FUN_0c1ffaf8(uVar4,piVar1,0x2cbdacdc);
  func_0x0c596fa0(param_1);
  uVar4 = FUN_0ca9d338();
  FUN_0c1ffaf8(uVar4,piVar1,0x2cbe094c);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc682ac,piVar1);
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


