// FUN_0c7f48a8 @ 0xc7f48a8  (FUN_0c3a2658)

void FUN_0c7f48a8(int param_1)

{
  int *piVar1;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  undefined4 *puStack_c;
  
  uStack_14 = *(undefined4 *)(param_1 + 8);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  if (piVar1 == (int *)0x0) {
    func_0x0c85475c(2,0x2cc99180,0x2cb81714,0x22c);
  }
  else {
    puStack_c = &uStack_14;
    auStack_10[0] = 6;
    (**(code **)(*piVar1 + 0xac))(piVar1,0x2cc99214,auStack_10);
  }
  return;
}


