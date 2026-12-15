// FUN_0c7886cc @ 0xc7886cc  (thumb)

void FUN_0c7886cc(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)(**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83168,0);
  uVar2 = FUN_0c1ff808(piVar1,0x2cc8317c);
  iVar3 = FUN_0c200264();
  if ((iVar3 != 0) && (iVar3 = FUN_0c200248(uVar2), iVar3 != 0)) {
    uVar2 = FUN_0c20010c();
    FUN_0c1ffa50(uVar2,0x2cc8318c,param_2);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc83168,uVar2);
    FUN_0c1feff0(uVar2);
  }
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


