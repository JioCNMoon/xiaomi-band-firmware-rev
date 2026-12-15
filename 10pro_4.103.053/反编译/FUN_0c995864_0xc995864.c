// FUN_0c995864 @ 0xc995864  (thumb)

undefined4 FUN_0c995864(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0c9919bc();
  iVar4 = iRam2011e210;
  FUN_0c991a44(*(undefined4 *)(iRam2011e210 + 0xc));
  piVar2 = *(int **)(iVar4 + 8);
  if (piVar2 == (int *)0x0) {
LAB_0c995894:
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  else {
    if (param_1 == *piVar2) {
      *(int *)(iVar4 + 8) = piVar2[1];
    }
    else {
      do {
        piVar3 = piVar2;
        piVar2 = (int *)piVar3[1];
        if (piVar2 == (int *)0x0) goto LAB_0c995894;
      } while (param_1 != *piVar2);
      piVar3[1] = piVar2[1];
    }
    FUN_0c9917bc();
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 == 0) {
    return 1;
  }
  iVar4 = FUN_0ca46318();
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xf6;
  }
  return uVar1;
}


