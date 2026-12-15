// FUN_0cacf04e @ 0xcacf04e  (thumb)

undefined4 FUN_0cacf04e(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  param_4 = param_4 >> 8;
  if (param_4 == 0) {
    return 3;
  }
  switch(param_2) {
  case 4:
    if (*(int *)(param_4 + 4) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 4) + 0x16));
      FUN_0c561468(*(undefined4 *)(param_4 + 4));
      *(undefined4 *)(param_4 + 4) = 0;
    }
    break;
  case 5:
    if (*(int *)(param_4 + 8) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 8) + 0x16));
      FUN_0c561468(*(undefined4 *)(param_4 + 8));
      *(undefined4 *)(param_4 + 8) = 0;
    }
    break;
  case 6:
  case 0xb:
  case 0xd:
  case 0xe:
    FUN_0c561638(2,0x2cd107a4,0x2cd107fc,(int)cRam2ce47c6a,0x2cd107a4);
    break;
  case 7:
    if (*(int *)(param_4 + 0x10) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x10) + 0x16));
      FUN_0c561468(*(undefined4 *)(param_4 + 0x10));
      *(undefined4 *)(param_4 + 0x10) = 0;
    }
    break;
  case 8:
    if (*(int *)(param_4 + 0x14) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x14) + 0x16));
      FUN_0c561468(*(undefined4 *)(param_4 + 0x14));
      *(undefined4 *)(param_4 + 0x14) = 0;
    }
    break;
  case 9:
    if (*(int *)(param_4 + 0x24) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x24) + 0x16));
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x24) + 0x1a));
      FUN_0c561468(*(undefined4 *)(param_4 + 0x24));
      *(undefined4 *)(param_4 + 0x24) = 0;
    }
    break;
  case 10:
    if (*(int *)(param_4 + 0x28) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x28) + 0x16));
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x28) + 0x1a));
      FUN_0c561468(*(undefined4 *)(param_4 + 0x28));
      *(undefined4 *)(param_4 + 0x28) = 0;
    }
    break;
  case 0xc:
    if (*(int *)(param_4 + 0x1c) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x1c) + 0x16));
      FUN_0c561468(*(undefined4 *)(param_4 + 0x1c));
      *(undefined4 *)(param_4 + 0x1c) = 0;
    }
    break;
  case 0xf:
    if (*(int *)(param_4 + 0x20) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x20) + 0x16));
      FUN_0c561468(*(undefined4 *)(param_4 + 0x20));
      *(undefined4 *)(param_4 + 0x20) = 0;
    }
    break;
  case 0x10:
    if (*(int *)(param_4 + 0x18) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x18) + 0x16));
      FUN_0c561468(*(undefined4 *)(param_4 + 0x18));
      *(undefined4 *)(param_4 + 0x18) = 0;
    }
    break;
  case 0x11:
    if (*(int *)(param_4 + 0x2c) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x16));
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x1a));
      FUN_0c561468(*(undefined4 *)(param_4 + 0x2c));
      *(undefined4 *)(param_4 + 0x2c) = 0;
    }
    break;
  case 0x12:
    if (*(int *)(param_4 + 0x30) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x30) + 0x16));
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x30) + 0x1a));
      FUN_0c561468(*(undefined4 *)(param_4 + 0x30));
      *(undefined4 *)(param_4 + 0x30) = 0;
    }
    break;
  case 0x13:
    if (*(int *)(param_4 + 0x34) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x34) + 0x16));
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x34) + 0x1a));
      FUN_0c561468(*(undefined4 *)(param_4 + 0x34));
      *(undefined4 *)(param_4 + 0x34) = 0;
    }
    break;
  case 0x14:
    if (*(int *)(param_4 + 0x38) != 0) {
      FUN_0c561468(*(undefined4 *)(*(int *)(param_4 + 0x38) + 0x16));
      FUN_0c561468(*(undefined4 *)(param_4 + 0x38));
      *(undefined4 *)(param_4 + 0x38) = 0;
    }
    break;
  default:
    FUN_0c561638(2,0x2cd107a4,0x2cd10cac,(int)cRam2ce47c6a,0x2cd107a4,param_2);
  }
  return 0;
}


