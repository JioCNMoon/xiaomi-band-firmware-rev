// FUN_0c4d0614 @ 0xc4d0614  (thumb)

void FUN_0c4d0614(int param_1)

{
  int *piVar1;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined4 *puStack_14;
  
  uStack_1c = *(undefined4 *)(param_1 + 8);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc20614,0x2cbc6670,0x237);
  }
  else {
    puStack_14 = &uStack_1c;
    auStack_18[0] = 5;
    (**(code **)(*piVar1 + 0xac))(piVar1,0x2cc1d584,auStack_18);
  }
  return;
}


