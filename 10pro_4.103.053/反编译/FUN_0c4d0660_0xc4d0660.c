// FUN_0c4d0660 @ 0xc4d0660  (thumb)

void FUN_0c4d0660(int param_1)

{
  int *piVar1;
  undefined1 auStack_18 [4];
  undefined1 uStack_14;
  
  uStack_14 = *(undefined1 *)(param_1 + 8);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc20614,0x2cbc6670,0xf8);
  }
  else {
    auStack_18[0] = 2;
    (**(code **)(*piVar1 + 0xac))(piVar1,0x2cc1cdd0,auStack_18);
  }
  return;
}


