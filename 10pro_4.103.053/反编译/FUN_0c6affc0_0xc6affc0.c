// FUN_0c6affc0 @ 0xc6affc0  (thumb)

void FUN_0c6affc0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != 0x12) {
    return;
  }
  FUN_0c6b46b4();
  FUN_0c6b8884(0x12,param_3);
  FUN_0c6c6254();
  FUN_0c646ec4();
  piVar1 = (int *)(**(code **)(iRam200eb21c + 0xb4))(0x2cc46f54,0x2cc68adc,0);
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


