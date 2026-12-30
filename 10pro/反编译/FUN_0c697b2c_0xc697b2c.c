// FUN_0c697b2c @ 0xc697b2c  (thumb)

undefined4 FUN_0c697b2c(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 3;
  }
  switch(param_2) {
  case 4:
    if (*(int *)(param_1 + 4) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 4) + 0x16));
      bthci_register(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 8) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 8) + 0x16));
      bthci_register(*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    break;
  case 6:
  case 0xb:
  case 0xd:
  case 0xe:
    FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f344,(int)cRam2cd5489a,0x2cc1f2ec);
    break;
  case 7:
    if (*(int *)(param_1 + 0x10) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x16));
      bthci_register(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    break;
  case 8:
    if (*(int *)(param_1 + 0x14) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x16));
      bthci_register(*(undefined4 *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    break;
  case 9:
    if (*(int *)(param_1 + 0x24) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x16));
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1a));
      bthci_register(*(undefined4 *)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    break;
  case 10:
    if (*(int *)(param_1 + 0x28) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x16));
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x1a));
      bthci_register(*(undefined4 *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    break;
  case 0xc:
    if (*(int *)(param_1 + 0x1c) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x16));
      bthci_register(*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    break;
  case 0xf:
    if (*(int *)(param_1 + 0x20) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x16));
      bthci_register(*(undefined4 *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    break;
  case 0x10:
    if (*(int *)(param_1 + 0x18) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x16));
      bthci_register(*(undefined4 *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    break;
  case 0x11:
    if (*(int *)(param_1 + 0x2c) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x16));
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1a));
      bthci_register(*(undefined4 *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    break;
  case 0x12:
    if (*(int *)(param_1 + 0x30) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x16));
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x1a));
      bthci_register(*(undefined4 *)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    break;
  case 0x13:
    if (*(int *)(param_1 + 0x34) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x16));
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x1a));
      bthci_register(*(undefined4 *)(param_1 + 0x34));
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    break;
  case 0x14:
    if (*(int *)(param_1 + 0x38) != 0) {
      bthci_register(*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x16));
      bthci_register(*(undefined4 *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    break;
  default:
    FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f7f4,(int)cRam2cd5489a,0x2cc1f2ec,param_2);
  }
  return 0;
}


