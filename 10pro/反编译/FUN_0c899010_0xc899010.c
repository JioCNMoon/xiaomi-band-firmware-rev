// FUN_0c899010 @ 0xc899010  (thumb)

undefined4 FUN_0c899010(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  piVar1 = *(int **)(param_1 + 4);
  if (*(code **)(*piVar1 + 0x5c) == (code *)&UNK_0c95b809) {
    iStack_24 = piVar1[4];
    iStack_28 = 0x2cdb28f0;
    FUN_0c88e374(piVar1[2] + 0x4c,&iStack_28);
    if (piStack_18 == &iStack_28) {
      (**(code **)(iStack_28 + 0x10))();
    }
    else if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x5c))();
  return uVar2;
}


