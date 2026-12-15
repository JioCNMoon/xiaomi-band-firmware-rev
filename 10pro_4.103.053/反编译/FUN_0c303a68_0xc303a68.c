// FUN_0c303a68 @ 0xc303a68  (thumb)

int FUN_0c303a68(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  uVar6 = param_1[5] - 200;
  if (1 < uVar6) {
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)();
    uVar6 = param_1[5] - 200;
  }
  switch(uVar6) {
  case 0:
    break;
  case 1:
    goto code_r0x0c303ada;
  case 2:
    goto code_r0x0c303b42;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 10:
    iVar2 = (**(code **)param_1[0x6d])(param_1);
    if (iVar2 == 1) {
      return 1;
    }
    goto code_r0x0c303ab2;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
    return 0;
  }
  (**(code **)(param_1[0x6d] + 4))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  param_1[5] = 0xc9;
code_r0x0c303ada:
  iVar2 = (**(code **)param_1[0x6d])(param_1);
  if (iVar2 != 1) {
code_r0x0c303ab2:
    if (iVar2 == 2) {
      if (param_2 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x33;
        (**(code **)*param_1)(param_1);
      }
      FUN_0c303930(param_1);
    }
    return iVar2;
  }
  iVar2 = param_1[9];
  if (iVar2 == 3) {
    if (param_1[0x46] == 0) {
      if (param_1[0x49] == 0) {
        piVar7 = (int *)param_1[0x36];
        iVar5 = *piVar7;
        iVar2 = piVar7[0x15];
        iVar4 = piVar7[0x2a];
        if (iVar5 == 1) {
          if ((iVar2 == 2) && (iVar4 == 3)) goto code_r0x0c303ba8;
        }
        else if ((iVar5 == 0x52) && ((iVar2 == 0x47 && (iVar4 == 0x42)))) goto code_r0x0c303c10;
        iVar8 = *param_1;
        *(int *)(iVar8 + 0x18) = iVar5;
        *(int *)(iVar8 + 0x1c) = iVar2;
        *(int *)(iVar8 + 0x20) = iVar4;
        *(undefined4 *)(*param_1 + 0x14) = 0x6f;
        (**(code **)(*param_1 + 4))(param_1,1,iVar5,*(code **)(*param_1 + 4),param_4);
        goto code_r0x0c303ba8;
      }
      if ((char)param_1[0x4a] != '\0') {
        if ((char)param_1[0x4a] != '\x01') {
          *(undefined4 *)(*param_1 + 0x14) = 0x72;
          *(uint *)(*param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x4a);
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
        }
        goto code_r0x0c303ba8;
      }
code_r0x0c303c10:
      uVar3 = 2;
    }
    else {
code_r0x0c303ba8:
      uVar3 = 3;
    }
    uVar1 = 2;
  }
  else if (iVar2 == 4) {
    uVar3 = 4;
    if ((param_1[0x49] != 0) && ((char)param_1[0x4a] != '\0')) {
      if ((char)param_1[0x4a] != '\x02') {
        *(undefined4 *)(*param_1 + 0x14) = 0x72;
        *(uint *)(*param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x4a);
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      }
      uVar3 = 5;
    }
    uVar1 = 4;
  }
  else {
    if (iVar2 != 1) {
      iVar2 = 0;
    }
    uVar3 = (undefined1)iVar2;
    uVar1 = uVar3;
  }
  *(undefined1 *)(param_1 + 10) = uVar3;
  *(undefined1 *)((int)param_1 + 0x29) = uVar1;
  *(undefined1 *)(param_1 + 0x16) = 2;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3ff00000;
  param_1[0xb] = 1;
  param_1[0xc] = 1;
  param_1[0x13] = 1;
  param_1[0x14] = 1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 1;
  param_1[0x22] = 0;
  param_1[0x1b] = 0;
  param_1[0x18] = 0x100;
  param_1[5] = 0xca;
code_r0x0c303b42:
  return 1;
}


