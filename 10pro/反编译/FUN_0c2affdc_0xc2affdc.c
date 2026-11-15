// FUN_0c2affdc @ 0xc2affdc  (FUN_0c3a2658)

void FUN_0c2affdc(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x69];
  if (*(int *)(iVar3 + 8) == 0) {
    if ((param_1[0x15] != 0) && (param_1[0x22] == 0)) {
      if ((param_1[0x17] == 0) || (param_1[0x1b] == 0)) {
        if (param_1[0x19] == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x2e;
          (**(code **)*param_1)(param_1);
        }
        else {
          param_1[0x73] = *(int *)(iVar3 + 0x74);
        }
      }
      else {
        param_1[0x73] = *(int *)(iVar3 + 0x78);
        *(undefined4 *)(iVar3 + 8) = 1;
      }
    }
    (**(code **)param_1[0x70])(param_1);
    (**(code **)(param_1[0x6b] + 8))(param_1);
    if (param_1[0x11] == 0) {
      if (*(int *)(iVar3 + 0x70) == 0) {
        (**(code **)param_1[0x72])(param_1);
      }
      (**(code **)param_1[0x71])(param_1);
      if (param_1[0x15] != 0) {
        (**(code **)param_1[0x73])(param_1,*(undefined4 *)(iVar3 + 8));
      }
      if (*(int *)(iVar3 + 8) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 3;
      }
      (**(code **)param_1[0x6c])(param_1,uVar1);
      (**(code **)param_1[0x6a])(param_1,0);
    }
  }
  else {
    *(undefined4 *)(iVar3 + 8) = 0;
    (**(code **)param_1[0x73])();
    (**(code **)param_1[0x6c])(param_1,2);
    (**(code **)param_1[0x6a])(param_1,2);
  }
  if (param_1[2] != 0) {
    iVar2 = *(int *)(iVar3 + 0x6c);
    *(int *)(param_1[2] + 0xc) = iVar2;
    if (*(int *)(iVar3 + 8) == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
    *(int *)(param_1[2] + 0x10) = iVar2 + iVar3;
    if ((param_1[0x10] != 0) && (*(int *)(param_1[0x6d] + 0x14) == 0)) {
      if (param_1[0x1b] == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = 2;
      }
      *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + iVar3;
    }
  }
  return;
}


