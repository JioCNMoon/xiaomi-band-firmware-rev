// FUN_0c4d9fc8 @ 0xc4d9fc8  (thumb)

void FUN_0c4d9fc8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = (int *)param_1[1]; param_1 != piVar2; piVar2 = (int *)piVar2[1]) {
    FUN_0c4c5948(piVar2[2],param_3,param_2,piVar2[3],piVar2[4]);
    FUN_0c4c1a94(param_3,piVar2[4]);
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)param_1[1];
    piVar1 = *(int **)(*param_1 + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[2] = 0;
    while (param_1 != piVar2) {
      piVar1 = (int *)piVar2[1];
      FUN_0c9c1eac(piVar2,0x14);
      piVar2 = piVar1;
    }
  }
  return;
}


