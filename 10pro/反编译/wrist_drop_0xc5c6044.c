// wrist_drop @ 0xc5c6044  (thumb)

void wrist_drop(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (*(code **)(*piVar1 + 0x40) == (code *)&UNK_0c685aad) {
    wrist_lift();
  }
  else {
    (**(code **)(*piVar1 + 0x40))(piVar1,piVar1[8]);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
  return;
}


