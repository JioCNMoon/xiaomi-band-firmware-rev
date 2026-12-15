// FUN_0c540aa4 @ 0xc540aa4  (thumb)

void FUN_0c540aa4(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int aiStack_28 [4];
  int *piStack_18;
  
  piStack_18 = aiStack_28;
  uVar2 = *param_1;
  piVar1 = (int *)param_2[4];
  if (piVar1 != (int *)0x0) {
    if (piVar1 == param_2) {
      (**(code **)(*piVar1 + 0xc))(piVar1,aiStack_28);
      FUN_0c53fd7c(uVar2,aiStack_28);
      if (piStack_18 == aiStack_28) goto LAB_0c540af2;
      goto LAB_0c540aca;
    }
    param_2[4] = 0;
  }
  piStack_18 = piVar1;
  FUN_0c53fd7c(uVar2,aiStack_28);
  if (piStack_18 == aiStack_28) {
LAB_0c540af2:
    (**(code **)(aiStack_28[0] + 0x10))(aiStack_28);
    return;
  }
LAB_0c540aca:
  if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 0x14))();
  }
  return;
}


