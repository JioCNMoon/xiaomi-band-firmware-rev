// FUN_0c8a9bfc @ 0xc8a9bfc  (thumb)

undefined4 FUN_0c8a9bfc(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int aiStack_50 [4];
  int *piStack_40;
  int iStack_38;
  int aiStack_30 [4];
  int *piStack_20;
  
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    FUN_0c8a9ac4(param_1,param_2,1);
    return 0;
  }
  piVar1 = (int *)param_2[4];
  iStack_38 = param_1;
  if (piVar1 == (int *)0x0) {
    piStack_20 = (int *)0x0;
  }
  else if (piVar1 == param_2) {
    piStack_20 = aiStack_30;
    (**(code **)(*piVar1 + 0xc))(piVar1,piStack_20);
  }
  else {
    piStack_20 = (int *)(**(code **)(*piVar1 + 8))();
  }
  piStack_40 = (int *)0x0;
  piVar1 = (int *)FUN_0c689664(0x28);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0x2cdb2b68;
    piVar1[2] = iStack_38;
    piVar2 = piStack_20;
    if (piStack_20 != (int *)0x0) {
      if (piStack_20 == aiStack_30) {
        piVar1[8] = (int)(piVar1 + 4);
        (**(code **)(aiStack_30[0] + 0xc))(aiStack_30);
        goto LAB_0c8a9c50;
      }
      piVar2 = (int *)(**(code **)(*piStack_20 + 8))();
    }
    piVar1[8] = (int)piVar2;
  }
LAB_0c8a9c50:
  piStack_40 = piVar1;
  FUN_0c88e374(param_1 + 0x4c,aiStack_50);
  if (piStack_40 == aiStack_50) {
    (**(code **)(aiStack_50[0] + 0x10))();
  }
  else if (piStack_40 != (int *)0x0) {
    (**(code **)(*piStack_40 + 0x14))();
  }
  if (piStack_20 != aiStack_30) {
    if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
    return 0;
  }
  (**(code **)(aiStack_30[0] + 0x10))(aiStack_30);
  return 0;
}


