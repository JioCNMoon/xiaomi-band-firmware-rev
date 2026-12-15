// FUN_0c773c64 @ 0xc773c64  (thumb)

void FUN_0c773c64(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)FUN_0c20010c();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7ca04,0x2cca1904,0x2cddcb54);
    return;
  }
  uVar2 = FUN_0ca9d338(param_1);
  iVar3 = FUN_0c20001c(uVar2);
  if (iVar3 == 0) {
    FUN_0c1feff0(piVar1);
    FUN_0ca4ef40(3,0,0x2cc8de24,0x2cca1904,0x2cddcb54);
    return;
  }
  FUN_0c1ff898(piVar1,0x2cc8de40);
  iVar3 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc8ca38,0x2cc8de40,piVar1);
  if (iVar3 == 0) {
    FUN_0c1feff0(piVar1);
    FUN_0ca4ef40(3,0,0x2cc8de54,0x2cca1904,0x2cddcb54);
    return;
  }
  iVar3 = FUN_0c1ff808(piVar1,0x2cc8de68);
  if (((iVar3 != 0) && (iVar4 = FUN_0c200298(), iVar4 != 0)) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = *(undefined4 *)(iVar3 + 0x18);
  }
  iVar3 = FUN_0c1ff808(piVar1,0x2cc8de80);
  if (((iVar3 != 0) && (iVar4 = FUN_0c200298(), iVar4 != 0)) && (param_3 != (undefined2 *)0x0)) {
    *param_3 = (short)*(undefined4 *)(iVar3 + 0x18);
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


