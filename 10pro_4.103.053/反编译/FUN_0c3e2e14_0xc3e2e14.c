// FUN_0c3e2e14 @ 0xc3e2e14  (thumb)

undefined4 FUN_0c3e2e14(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int aiStack_50 [4];
  int *piStack_40;
  int iStack_38;
  int aiStack_30 [4];
  int *piStack_20;
  
  if (*(char *)(param_1 + 0x194) == '\0') {
    FUN_0c41bc7c(param_1,param_2,1);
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
  piVar1 = (int *)FUN_0c9c1e5c(0x28);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0x2cdac050;
    piVar1[2] = iStack_38;
    piVar2 = piStack_20;
    if (piStack_20 != (int *)0x0) {
      if (piStack_20 == aiStack_30) {
        piVar1[8] = (int)(piVar1 + 4);
        (**(code **)(aiStack_30[0] + 0xc))(aiStack_30);
        goto LAB_0c41be0c;
      }
      piVar2 = (int *)(**(code **)(*piStack_20 + 8))();
    }
    piVar1[8] = (int)piVar2;
  }
LAB_0c41be0c:
  piStack_40 = piVar1;
  FUN_0c401b64(param_1 + 0x4c,aiStack_50);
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


