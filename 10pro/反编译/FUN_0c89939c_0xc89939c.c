// FUN_0c89939c @ 0xc89939c  (thumb)

void FUN_0c89939c(int param_1)

{
  int *piVar1;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  piVar1 = *(int **)(param_1 + 4);
  uStack_20 = *(undefined4 *)(param_1 + 8);
  if (*(code **)(*piVar1 + 0x68) == (code *)&UNK_0c95b84d) {
    iStack_24 = piVar1[4];
    iStack_28 = 0x2cdb28a8;
    FUN_0c88e374(piVar1[2] + 0x4c,&iStack_28);
    if (piStack_18 == &iStack_28) {
      (**(code **)(iStack_28 + 0x10))();
    }
    else if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    FUN_0c8a9cf8(piVar1[2]);
    return;
  }
  (**(code **)(*piVar1 + 0x68))(piVar1,uStack_20);
  return;
}


