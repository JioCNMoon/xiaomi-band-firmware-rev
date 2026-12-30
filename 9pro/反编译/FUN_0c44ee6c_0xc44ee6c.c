// FUN_0c44ee6c @ 0xc44ee6c  (thumb)

int FUN_0c44ee6c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  
  if (1 < param_1[5] - 200U) {
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)();
  }
  switch(param_1[5]) {
  case 200:
    break;
  case 0xc9:
    goto code_r0x0c44eebc;
  case 0xca:
    return 1;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
    iVar1 = (**(code **)param_1[0x6d])(param_1);
    if (iVar1 == 1) {
      return 1;
    }
    goto code_r0x0c44f00a;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
    return 0;
  }
  (**(code **)(param_1[0x6d] + 4))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  param_1[5] = 0xc9;
code_r0x0c44eebc:
  iVar1 = (**(code **)param_1[0x6d])(param_1);
  if (iVar1 != 1) {
code_r0x0c44f00a:
    if (iVar1 == 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x33;
      (**(code **)*param_1)(param_1);
      FUN_0c0dea2c(param_1);
      return 2;
    }
    return iVar1;
  }
  iVar1 = param_1[9];
  if (iVar1 != 3) {
    if (iVar1 == 4) {
      uVar7 = 4;
      if ((param_1[0x49] != 0) && ((char)param_1[0x4a] != '\0')) {
        if ((char)param_1[0x4a] != '\x02') {
          *(undefined4 *)(*param_1 + 0x14) = 0x72;
          *(uint *)(*param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x4a);
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
        }
        uVar7 = 5;
      }
      uVar4 = 4;
      *(undefined1 *)(param_1 + 10) = uVar7;
    }
    else if (iVar1 == 1) {
      *(undefined1 *)(param_1 + 10) = 1;
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
      *(undefined1 *)(param_1 + 10) = 0;
    }
    goto code_r0x0c44eee2;
  }
  iVar1 = 3;
  if (param_1[0x46] == 0) {
    if (param_1[0x49] == 0) {
      piVar5 = (int *)param_1[0x36];
      iVar2 = *piVar5;
      iVar3 = piVar5[0x15];
      iVar1 = piVar5[0x2a];
      if (iVar2 == 1) {
        if ((iVar3 == 2) && (iVar1 == 3)) goto code_r0x0c44ef56;
      }
      else if (((iVar2 == 0x52) && (iVar3 == 0x47)) && (iVar1 == 0x42)) goto code_r0x0c44ef9e;
      iVar6 = *param_1;
      *(int *)(iVar6 + 0x18) = iVar2;
      *(int *)(iVar6 + 0x1c) = iVar3;
      *(int *)(iVar6 + 0x20) = iVar1;
      *(undefined4 *)(*param_1 + 0x14) = 0x6f;
      iVar1 = 3;
      (**(code **)(*param_1 + 4))(param_1,1,0x6f,*(code **)(*param_1 + 4),param_4);
    }
    else if ((char)param_1[0x4a] == '\0') {
code_r0x0c44ef9e:
      iVar1 = 2;
    }
    else if ((char)param_1[0x4a] != '\x01') {
      *(undefined4 *)(*param_1 + 0x14) = 0x72;
      *(uint *)(*param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x4a);
      (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    }
  }
code_r0x0c44ef56:
  uVar4 = 2;
  *(char *)(param_1 + 10) = (char)iVar1;
code_r0x0c44eee2:
  *(undefined1 *)((int)param_1 + 0x29) = uVar4;
  param_1[0xb] = 1;
  param_1[0xc] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3ff00000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 1;
  param_1[0x14] = 1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 1;
  param_1[0x22] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x16) = 2;
  param_1[0x18] = 0x100;
  param_1[5] = 0xca;
  return 1;
}


