// FUN_0c3b2780 @ 0xc3b2780  (thumb)

undefined4 FUN_0c3b2780(int param_1,undefined1 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  byte abStack_18 [4];
  undefined4 uStack_14;
  
  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 4), piVar1 == (int *)0x0)) {
    uVar2 = 0x16;
  }
  else {
    (**(code **)(*piVar1 + 0x68))(piVar1,0x2c748d97,abStack_18);
    uVar2 = 0;
    if (abStack_18[0] < 2) {
      *param_2 = 0;
      *(undefined4 *)(param_2 + 4) = uStack_14;
    }
  }
  return uVar2;
}


