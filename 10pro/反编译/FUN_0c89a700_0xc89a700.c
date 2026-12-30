// FUN_0c89a700 @ 0xc89a700  (thumb)

undefined4 FUN_0c89a700(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  piStack_18 = &iStack_28;
  piVar1 = *(int **)(param_1 + 4);
  if (*(code **)(*piVar1 + 0x18) == (code *)&UNK_0c95af39) {
    iStack_24 = piVar1[4];
    iStack_28 = 0x2cdb25fc;
    FUN_0c88e374(piVar1[2] + 0x4c,&iStack_28);
    if (piStack_18 == &iStack_28) {
      (**(code **)(iStack_28 + 0x10))();
    }
    else if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x18))();
  return uVar2;
}


