// FUN_0c374be4 @ 0xc374be4  (thumb)

void FUN_0c374be4(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x3c);
  while (piVar2 != (int *)(param_1 + 0x38)) {
    if (param_3 == piVar2[2]) {
      wakeup_mode(param_2,piVar2[4]);
      piVar1 = (int *)piVar2[1];
      *(int **)(*piVar2 + 4) = piVar1;
      *piVar1 = *piVar2;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
      FUN_0c4908d4(piVar2,0x14);
      piVar2 = piVar1;
    }
    else {
      piVar2 = (int *)piVar2[1];
    }
  }
  return;
}


