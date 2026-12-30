// FUN_0c0d5bd4 @ 0xc0d5bd4  (thumb)

void FUN_0c0d5bd4(int *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[0x69];
  if (*(int *)(iVar4 + 8) == 0) {
    if ((param_1[0x15] != 0) && (param_1[0x22] == 0)) {
      if ((param_1[0x17] == 0) || (param_1[0x1b] == 0)) {
        if (param_1[0x19] == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x2e;
          (**(code **)*param_1)(param_1);
        }
        else {
          param_1[0x73] = *(int *)(iVar4 + 0x74);
        }
      }
      else {
        param_1[0x73] = *(int *)(iVar4 + 0x78);
        *(undefined4 *)(iVar4 + 8) = 1;
      }
    }
    (**(code **)param_1[0x70])(param_1);
    (**(code **)(param_1[0x6b] + 8))(param_1);
    if (param_1[0x11] != 0) goto LAB_0c0d5c08;
    if (*(int *)(iVar4 + 0x70) == 0) {
      (**(code **)param_1[0x72])(param_1);
    }
    (**(code **)param_1[0x71])(param_1);
    if (param_1[0x15] != 0) {
      (**(code **)param_1[0x73])(param_1,*(undefined4 *)(iVar4 + 8));
    }
    if (*(int *)(iVar4 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 3;
    }
    (**(code **)param_1[0x6c])(param_1,uVar1);
    uVar1 = 0;
    pcVar2 = *(code **)param_1[0x6a];
  }
  else {
    *(undefined4 *)(iVar4 + 8) = 0;
    (**(code **)param_1[0x73])();
    (**(code **)param_1[0x6c])(param_1,2);
    uVar1 = 2;
    pcVar2 = *(code **)param_1[0x6a];
  }
  (*pcVar2)(param_1,uVar1);
LAB_0c0d5c08:
  if (param_1[2] != 0) {
    iVar3 = *(int *)(iVar4 + 0x6c);
    *(int *)(param_1[2] + 0xc) = iVar3;
    if (*(int *)(iVar4 + 8) == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = 2;
    }
    *(int *)(param_1[2] + 0x10) = iVar3 + iVar4;
    if ((param_1[0x10] != 0) && (*(int *)(param_1[0x6d] + 0x14) == 0)) {
      if (param_1[0x1b] == 0) {
        iVar4 = 1;
      }
      else {
        iVar4 = 2;
      }
      *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + iVar4;
    }
  }
  return;
}


