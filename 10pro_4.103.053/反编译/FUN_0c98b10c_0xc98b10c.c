// FUN_0c98b10c @ 0xc98b10c  (thumb)

void FUN_0c98b10c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c999c4c(*(undefined1 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),param_3,
                       param_4,param_4);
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


