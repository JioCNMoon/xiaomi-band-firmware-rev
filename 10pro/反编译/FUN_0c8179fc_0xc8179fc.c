// FUN_0c8179fc @ 0xc8179fc  (thumb)

void FUN_0c8179fc(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int aiStack_48 [4];
  int *piStack_38;
  int aiStack_30 [4];
  int *piStack_20;
  
  piStack_38 = aiStack_48;
  piVar1 = *(int **)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c);
  if (piVar1 == (int *)0x0) {
    piStack_38 = (int *)0x0;
  }
  else if (piVar1 == (int *)(param_1 + 0x10)) {
    (**(code **)(*piVar1 + 0xc))(piVar1,aiStack_48);
  }
  else {
    piStack_38 = (int *)(**(code **)(*piVar1 + 8))();
  }
  piStack_20 = (int *)0x0;
  piVar1 = (int *)FUN_0c689664(0x20);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0x2cda7eb0;
    if (piStack_38 == (int *)0x0) {
      piVar1[6] = 0;
    }
    else if (piStack_38 == aiStack_48) {
      piVar1[6] = (int)(piVar1 + 2);
      (**(code **)(aiStack_48[0] + 0xc))(aiStack_48);
    }
    else {
      piVar1[6] = (int)piStack_38;
      piStack_38 = (int *)0x0;
    }
  }
  piStack_20 = piVar1;
  FUN_0c8632a8(uVar2,aiStack_30);
  if (piStack_20 == aiStack_30) {
    (**(code **)(aiStack_30[0] + 0x10))();
  }
  else if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 0x14))();
  }
  if (piStack_38 != aiStack_48) {
    if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 0x14))();
    }
    return;
  }
  (**(code **)(aiStack_48[0] + 0x10))(aiStack_48);
  return;
}


