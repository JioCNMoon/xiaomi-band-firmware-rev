// FUN_0c40d048 @ 0xc40d048  (thumb)

undefined4 FUN_0c40d048(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int aiStack_68 [4];
  int *piStack_58;
  int iStack_50;
  int iStack_4c;
  int *piStack_48;
  int iStack_44;
  int *piStack_40;
  int aiStack_38 [4];
  int *piStack_28;
  
  iVar1 = *(int *)(param_1 + 8);
  iStack_50 = *(int *)(param_1 + 0x10);
  iStack_4c = *param_2;
  *param_2 = 0;
  piStack_48 = (int *)param_2[1];
  param_2[1] = 0;
  iStack_44 = *param_3;
  *param_3 = 0;
  piStack_40 = (int *)param_3[1];
  param_3[1] = 0;
  piVar2 = (int *)param_4[4];
  if (piVar2 == (int *)0x0) {
    piStack_28 = (int *)0x0;
  }
  else if (piVar2 == param_4) {
    piStack_28 = aiStack_38;
    (**(code **)(*piVar2 + 0xc))(piVar2,piStack_28);
  }
  else {
    piStack_28 = (int *)(**(code **)(*piVar2 + 8))();
  }
  piStack_58 = (int *)0x0;
  piVar2 = (int *)FUN_0c9c1e5c(0x38);
  if (piVar2 != (int *)0x0) {
    piVar2[3] = iStack_4c;
    *piVar2 = 0x2cdabbc4;
    piVar2[4] = (int)piStack_48;
    piVar2[2] = iStack_50;
    piVar2[5] = iStack_44;
    iStack_4c = 0;
    piStack_48 = (int *)0x0;
    iStack_44 = 0;
    piVar2[6] = (int)piStack_40;
    piStack_40 = (int *)0x0;
    if (piStack_28 == (int *)0x0) {
      piVar2[0xc] = 0;
    }
    else if (piStack_28 == aiStack_38) {
      piVar2[0xc] = (int)(piVar2 + 8);
      (**(code **)(aiStack_38[0] + 0xc))(aiStack_38);
    }
    else {
      piVar2[0xc] = (int)piStack_28;
      piStack_28 = (int *)0x0;
    }
  }
  piStack_58 = piVar2;
  FUN_0c401b64(iVar1 + 0x4c,aiStack_68);
  if (piStack_58 == aiStack_68) {
    (**(code **)(aiStack_68[0] + 0x10))();
  }
  else if (piStack_58 != (int *)0x0) {
    (**(code **)(*piStack_58 + 0x14))();
  }
  if (piStack_28 == aiStack_38) {
    (**(code **)(aiStack_38[0] + 0x10))(aiStack_38);
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  piVar2 = piStack_40;
  if ((piStack_40 != (int *)0x0) && (iVar1 = piStack_40[1], piStack_40[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)(*piStack_40 + 8))(piStack_40);
    FUN_0c9c1c5c(piVar2);
  }
  piVar2 = piStack_48;
  if ((piStack_48 != (int *)0x0) && (iVar1 = piStack_48[1], piStack_48[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)(*piStack_48 + 8))(piStack_48);
    FUN_0c9c1c5c(piVar2);
  }
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x54) != 0) {
    iVar4 = iVar1 + 0x4c;
    FUN_0c401d30(iVar4);
    FUN_0c402c80(iVar1 + 0xcc);
    uVar3 = FUN_0c401d18(iVar4);
    FUN_0c401d44(iVar4);
    return uVar3;
  }
  return 0;
}


