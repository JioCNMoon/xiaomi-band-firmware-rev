// FUN_0c506ee0 @ 0xc506ee0  (thumb)

int * FUN_0c506ee0(int *param_1,int param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int aiStack_38 [4];
  int *piStack_28;
  
  FUN_0ca4ef40(6,0,0x2cc26cd4,0x2cc634c0,0x15,param_2);
  if ((param_2 == 0) || (*(int *)(param_4 + 0x18) == 0)) {
    iVar1 = FUN_0c9c1e5c(0x28);
    if (iVar1 != 0) {
      piStack_28 = (int *)param_3[4];
      if (piStack_28 == (int *)0x0) {
        FUN_0c506b08(iVar1,aiStack_38);
      }
      else {
        if (piStack_28 == param_3) {
          piStack_28 = aiStack_38;
          (**(code **)(*param_3 + 0xc))(param_3,aiStack_38);
        }
        else {
          param_3[4] = 0;
        }
        FUN_0c506b08(iVar1,aiStack_38);
      }
      if (piStack_28 == aiStack_38) {
        (**(code **)(aiStack_38[0] + 0x10))(aiStack_38);
      }
      else if (piStack_28 != (int *)0x0) {
        (**(code **)(*piStack_28 + 0x14))();
      }
    }
    *param_1 = iVar1;
    return param_1;
  }
  iVar1 = FUN_0c9c1e5c(0x28);
  if (iVar1 != 0) {
    piVar2 = (int *)param_3[4];
    piStack_28 = piVar2;
    if (piVar2 != (int *)0x0) {
      if (piVar2 == param_3) {
        piStack_28 = aiStack_38;
        (**(code **)(*piVar2 + 0xc))(piVar2,aiStack_38);
      }
      else {
        param_3[4] = 0;
      }
    }
    FUN_0c506e08(iVar1,param_2,aiStack_38,param_4,param_5);
    if (piStack_28 == aiStack_38) {
      (**(code **)(aiStack_38[0] + 0x10))(aiStack_38);
      *param_1 = iVar1;
      return param_1;
    }
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 0x14))();
    }
  }
  *param_1 = iVar1;
  return param_1;
}


