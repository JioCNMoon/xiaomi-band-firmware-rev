// FUN_0c398dd0 @ 0xc398dd0  (thumb)

void FUN_0c398dd0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  
  iVar1 = (**(code **)(*param_1 + 0x3c))();
  iVar3 = param_1[1];
  iStack_2c = iVar3 + 0x150;
  FUN_0c06b56e();
  if (iVar1 != 0) {
    iStack_28 = iVar1;
    iVar3 = FUN_0c3a09fc(iVar3 + 0x38,&iStack_28);
    if (iVar3 != 0) {
      iStack_28 = *param_2;
      piStack_24 = (int *)param_2[1];
      iVar3 = apply_touchpad_gesture(iVar1 + 0x4c,&iStack_28);
      if (iVar3 != 0) {
        iStack_20 = iVar3 + 0x10;
        piVar2 = *(int **)(iVar1 + 0x240);
        iStack_28 = iVar1;
        piStack_24 = param_2;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))(piVar2,*(int *)(iVar1 + 4) + 0x4c,&iStack_28);
        }
        FUN_0c09ba60(*(int *)(iVar1 + 4) + 0x74);
      }
    }
  }
  system_is_in_dnd_mode(&iStack_2c);
  return;
}


