// FUN_0c38c324 @ 0xc38c324  (thumb)

void FUN_0c38c324(int *param_1)

{
  int *piVar1;
  
  for (piVar1 = (int *)param_1[0xf]; param_1 + 0xe != piVar1; piVar1 = (int *)piVar1[1]) {
    FUN_0c38c324(piVar1[2]);
  }
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}


