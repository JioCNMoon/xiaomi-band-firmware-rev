// FUN_0c3b2628 @ 0xc3b2628  (thumb)

undefined4 FUN_0c3b2628(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *unaff_r4;
  byte *unaff_r7;
  
  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 4), piVar1 == (int *)0x0)) {
    uVar2 = 0x16;
  }
  else {
    (**(code **)(*piVar1 + 0x68))(piVar1,0x2c748d86);
    uVar2 = 0;
    if (*unaff_r7 < 2) {
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      *unaff_r4 = 0;
      *(undefined4 *)(unaff_r4 + 4) = uVar3;
    }
  }
  return uVar2;
}


