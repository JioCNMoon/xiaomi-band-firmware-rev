// FUN_0c3f6d6c @ 0xc3f6d6c  (thumb)

void FUN_0c3f6d6c(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5
                 ,char param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  switch(param_1) {
  case 0:
    if ((param_4 != (undefined4 *)0x0) && (param_5 != (undefined4 *)0x0)) {
      if (param_3 != 0) {
        *(undefined **)(param_3 + 0x14) = &UNK_0ca4636d;
        *(undefined **)(param_3 + 0x20) = &UNK_0ca462d9;
        *(undefined4 **)(param_3 + 0x18) = param_4;
        *(undefined4 **)(param_3 + 0x24) = param_5;
      }
      if (param_6 != '\0') {
        FUN_0c985608(param_4);
        FUN_0c985608(param_5);
      }
      param_5[2] = 0x100;
      param_5[3] = 0xe6;
      *param_5 = 0xff;
      param_5[1] = 0;
      param_5[0xb] = 300;
      param_5[0xc] = 0;
      *param_4 = 0;
      param_4[1] = 0xff;
      param_4[4] = 0x8c;
      param_4[5] = 0;
      param_4[0xb] = 0xf0;
      param_4[0xc] = 0x3c;
      *(undefined1 *)(param_4 + 8) = 3;
    }
    break;
  case 1:
    if (((param_3 != 0) && (param_4 != (undefined4 *)0x0)) && (param_5 != (undefined4 *)0x0)) {
      *(undefined **)(param_3 + 0x14) = &UNK_0ca46249;
      *(undefined **)(param_3 + 0x20) = &UNK_0ca46411;
      if (param_6 != '\0') {
        FUN_0c985608(param_4);
        FUN_0c985608(param_5);
      }
      param_5[4] = 0;
      param_5[5] = 0x8c;
      *param_5 = 0xff;
      param_5[1] = 0;
      param_5[0xb] = 300;
      *(undefined1 *)(param_5 + 8) = 3;
      param_5[0xc] = 0;
      *param_4 = 0;
      param_4[1] = 0xff;
      param_4[2] = 0xe6;
      param_4[0xb] = 0xf0;
      param_4[0xc] = 0x3c;
      param_4[3] = 0x100;
    }
    break;
  case 2:
  case 4:
    FUN_0c3f6c98(param_2,param_3,param_4,param_5,param_6);
    break;
  case 3:
    if (((param_3 != 0) && (param_4 != (undefined4 *)0x0)) && (param_5 != (undefined4 *)0x0)) {
      *(undefined **)(param_3 + 0x14) = &UNK_0ca46605;
      *(undefined **)(param_3 + 0x20) = &UNK_0ca466d5;
      iVar2 = param_5[9];
      iVar1 = param_5[10];
      if (param_6 != '\0') {
        FUN_0c985608(param_4);
        FUN_0c985608(param_5);
      }
      param_4[2] = 0x3de;
      param_4[3] = 0x100;
      param_4[4] = -iVar2;
      param_4[9] = iVar2;
      param_4[10] = iVar1;
      *param_4 = 0xff;
      param_4[1] = 0xff;
      param_4[5] = 0;
      param_4[6] = -iVar1;
      param_4[0xb] = 200;
      param_4[0xc] = 0;
      param_4[7] = 0;
      param_5[2] = 0x100;
      param_5[3] = 0x42;
      *param_5 = 0xff;
      param_5[1] = 0;
      param_5[9] = 0;
      param_5[10] = 0;
      param_5[4] = 0;
      param_5[5] = iVar2;
      param_5[6] = 0;
      param_5[7] = iVar1;
      param_5[0xb] = 200;
      param_5[0xc] = 0;
    }
    break;
  case 5:
    if (param_3 == 0) {
      return;
    }
    if (param_4 == (undefined4 *)0x0) {
      return;
    }
    if (param_5 == (undefined4 *)0x0) {
      return;
    }
    *(undefined **)(param_3 + 0x14) = &UNK_0ca46249;
    *(undefined **)(param_3 + 0x20) = &UNK_0ca462d9;
    *(undefined4 **)(param_3 + 0x18) = param_4;
    *(undefined4 **)(param_3 + 0x24) = param_5;
    if (param_6 != '\0') {
      FUN_0c985608(param_4);
      FUN_0c985608(param_5);
    }
    uVar3 = 300;
    goto code_r0x0c3f6fa4;
  case 6:
    if ((param_4 != (undefined4 *)0x0) && (param_5 != (undefined4 *)0x0)) {
      if (param_6 != '\0') {
        FUN_0c985608(param_4);
        FUN_0c985608(param_5);
      }
      if (param_3 != 0) {
        *(undefined **)(param_3 + 0x14) = &UNK_0ca46249;
        *(undefined **)(param_3 + 0x20) = &UNK_0ca462d9;
        if (*(int *)(param_3 + 0x18) == 0) {
          *(undefined4 **)(param_3 + 0x18) = param_4;
        }
        if (*(int *)(param_3 + 0x24) == 0) {
          *(undefined4 **)(param_3 + 0x24) = param_5;
        }
      }
      param_4[2] = 0xe6;
      param_4[3] = 0x100;
      param_4[0xb] = 0x154;
      *param_4 = 0;
      param_4[1] = 0xff;
      param_4[0xc] = 0x3c;
      *param_5 = 0xff;
      param_5[1] = 0;
      param_5[0xb] = 400;
      param_5[0xc] = 0;
      param_5[3] = 0xb3;
      param_5[2] = 0x100;
    }
    break;
  case 7:
    if ((((param_2 != 0) && (param_3 != 0)) && (param_4 != (undefined4 *)0x0)) &&
       (param_5 != (undefined4 *)0x0)) {
      *(undefined **)(param_3 + 0x14) = &UNK_0ca46249;
      *(undefined4 **)(param_3 + 0x18) = param_4;
      *(undefined **)(param_3 + 0x20) = &UNK_0ca462d9;
      *(undefined4 **)(param_3 + 0x24) = param_5;
      if (param_6 != '\0') {
        FUN_0c985608(param_4);
        FUN_0c985608(param_5);
      }
      iVar1 = func_0x0c4c8100(param_2);
      iVar2 = func_0x0c4c79b0(param_2);
      iVar5 = *(int *)(param_2 + 0x1c) + (iVar1 >> 1);
      iVar1 = *(int *)(param_2 + 0x20);
      param_4[2] = 0x33;
      param_4[3] = 0x100;
      iVar1 = iVar1 + (iVar2 >> 1);
      param_4[9] = iVar5;
      param_4[10] = iVar1;
      *param_4 = 0;
      param_4[1] = 0xff;
      param_4[0xb] = 200;
      param_4[0xc] = 0;
      param_5[2] = 0x100;
      param_5[3] = 0xe6;
      param_5[9] = iVar5;
      param_5[10] = iVar1;
      *param_5 = 0xff;
      param_5[1] = 0;
      param_5[0xb] = 200;
      param_5[0xc] = 0;
    }
    break;
  case 8:
    if (param_3 == 0) {
      return;
    }
    if (param_4 == (undefined4 *)0x0) {
      return;
    }
    if (param_5 == (undefined4 *)0x0) {
      return;
    }
    *(undefined **)(param_3 + 0x14) = &UNK_0ca46249;
    *(undefined **)(param_3 + 0x20) = &UNK_0ca462d9;
    *(undefined4 **)(param_3 + 0x18) = param_4;
    *(undefined4 **)(param_3 + 0x24) = param_5;
    if (param_6 != '\0') {
      FUN_0c985608(param_4);
      FUN_0c985608(param_5);
    }
    uVar3 = 200;
    *param_4 = 0;
    param_4[1] = 0xff;
    param_4[2] = 0xe6;
    param_4[3] = 0x100;
    param_4[0xb] = 200;
    param_4[0xc] = 0;
    uVar4 = 0x33;
    goto code_r0x0c3f6fb4;
  case 9:
    if (param_3 == 0) {
      return;
    }
    if (param_4 == (undefined4 *)0x0) {
      return;
    }
    if (param_5 == (undefined4 *)0x0) {
      return;
    }
    *(undefined **)(param_3 + 0x14) = &UNK_0ca46249;
    *(undefined **)(param_3 + 0x20) = &UNK_0ca462d9;
    *(undefined4 **)(param_3 + 0x18) = param_4;
    *(undefined4 **)(param_3 + 0x24) = param_5;
    if (param_6 != '\0') {
      FUN_0c985608(param_4);
      FUN_0c985608(param_5);
    }
    uVar3 = 200;
code_r0x0c3f6fa4:
    *param_4 = 0;
    param_4[1] = 0xff;
    param_4[2] = 0x9a;
    param_4[3] = 0x100;
    param_4[0xb] = uVar3;
    param_4[0xc] = 0;
    uVar4 = 0xcc;
code_r0x0c3f6fb4:
    *param_5 = 0xff;
    param_5[1] = 0;
    param_5[0xb] = uVar3;
    param_5[0xc] = 0;
    param_5[2] = 0x100;
    param_5[3] = uVar4;
    return;
  case 10:
    if (((param_3 != 0) && (param_4 != (undefined4 *)0x0)) && (param_5 != (undefined4 *)0x0)) {
      *(undefined **)(param_3 + 0x14) = &UNK_0ca46249;
      *(undefined **)(param_3 + 0x20) = &UNK_0ca462d9;
      *(undefined4 **)(param_3 + 0x18) = param_4;
      *(undefined4 **)(param_3 + 0x24) = param_5;
      if (param_6 != '\0') {
        FUN_0c985608(param_4);
        FUN_0c985608(param_5);
      }
      param_4[2] = 0x9a;
      param_4[3] = 0x100;
      param_4[0xb] = 200;
      param_4[0xc] = 0;
      *param_4 = 0;
      param_4[1] = 0xff;
      param_5[2] = 0x100;
      param_5[3] = 0x9a;
      *param_5 = 0xff;
      param_5[1] = 0;
      param_5[0xb] = 200;
      param_5[0xc] = 0;
    }
    break;
  case 0xb:
    if (((param_3 != 0) && (param_4 != (undefined4 *)0x0)) && (param_5 != (undefined4 *)0x0)) {
      *(undefined **)(param_3 + 0x14) = &UNK_0ca46249;
      *(undefined **)(param_3 + 0x20) = &UNK_0ca462d9;
      *(undefined4 **)(param_3 + 0x18) = param_4;
      *(undefined4 **)(param_3 + 0x24) = param_5;
      if (param_6 != '\0') {
        FUN_0c985608(param_4);
        FUN_0c985608(param_5);
      }
      param_4[2] = 0xe6;
      param_4[3] = 0x100;
      param_4[0xb] = 0xdf;
      *param_4 = 0;
      param_4[1] = 0xff;
      param_4[0xc] = 0x3c;
      param_5[2] = 0x100;
      param_5[3] = 0x129;
      *param_5 = 0xff;
      param_5[1] = 0;
      param_5[0xb] = 0x11b;
      param_5[0xc] = 0;
    }
    break;
  case 0xc:
    if (((param_3 != 0) && (param_4 != (undefined4 *)0x0)) && (param_5 != (undefined4 *)0x0)) {
      *(undefined **)(param_3 + 0x14) = &UNK_0ca46249;
      *(undefined **)(param_3 + 0x20) = &UNK_0ca46411;
      *(undefined4 **)(param_3 + 0x18) = param_4;
      *(undefined4 **)(param_3 + 0x24) = param_5;
      if (param_6 != '\0') {
        FUN_0c985608(param_4);
        FUN_0c985608(param_5);
      }
      param_4[2] = 0xe6;
      param_4[3] = 0x100;
      param_4[0xb] = 0x10e;
      *param_4 = 0;
      param_4[1] = 0xff;
      param_4[0xc] = 0x82;
      param_5[4] = 0;
      param_5[5] = 0x154;
      *param_5 = 0xff;
      param_5[1] = 0;
      param_5[0xb] = 400;
      param_5[0xc] = 0;
    }
  }
  return;
}


