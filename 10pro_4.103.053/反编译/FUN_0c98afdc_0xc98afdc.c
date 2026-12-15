// FUN_0c98afdc @ 0xc98afdc  (thumb)

void FUN_0c98afdc(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c99a88c(*(undefined2 *)(param_1 + 0x10));
  if (uVar1 < 0xb) {
    switch(uVar1) {
    case 0:
      uVar2 = 0;
      break;
    case 1:
      uVar2 = 8;
      break;
    default:
      uVar2 = 1;
      break;
    case 4:
      *(undefined4 *)(param_1 + 0xc) = 2;
      return;
    case 9:
      *(undefined4 *)(param_1 + 0xc) = 6;
      return;
    case 10:
      *(undefined4 *)(param_1 + 0xc) = 0xe;
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    return;
  }
  if (uVar1 != 0xe2) {
    if (uVar1 == 0xe7) {
      *(undefined4 *)(param_1 + 0xc) = 0xd;
      return;
    }
    if (uVar1 == 0xe0) {
      uVar2 = 10;
    }
    else {
      uVar2 = 1;
    }
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 4;
  return;
}


