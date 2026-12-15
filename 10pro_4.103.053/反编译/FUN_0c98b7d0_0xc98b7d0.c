// FUN_0c98b7d0 @ 0xc98b7d0  (thumb)

void FUN_0c98b7d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x10) == '\a') {
    uVar1 = *(ushort *)(param_1 + 0x12);
    if ((uVar1 != 0) && (uVar1 = (ushort)*(byte *)(param_1 + 0x14), uVar1 != 0)) {
      uVar1 = 1;
    }
    uVar2 = FUN_0c99c334(uVar1);
  }
  else {
    uVar2 = FUN_0c99b524(*(char *)(param_1 + 0x10),param_1 + 0x14,param_3,param_4,param_4);
  }
  if (uVar2 < 0xb) {
    switch(uVar2) {
    case 0:
      uVar3 = 0;
      break;
    case 1:
      uVar3 = 8;
      break;
    default:
      uVar3 = 1;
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
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    return;
  }
  if (uVar2 == 0xe2) {
    *(undefined4 *)(param_1 + 0xc) = 4;
    return;
  }
  if (uVar2 != 0xe7) {
    if (uVar2 == 0xe0) {
      uVar3 = 10;
    }
    else {
      uVar3 = 1;
    }
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 0xd;
  return;
}


