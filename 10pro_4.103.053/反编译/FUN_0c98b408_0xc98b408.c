// FUN_0c98b408 @ 0xc98b408  (thumb)

void FUN_0c98b408(int param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  
  uVar2 = *(ushort *)(param_1 + 0x10);
  if (0x3ff < uVar2) {
    uVar2 = 0x400;
  }
  uVar1 = FUN_0c99a24c(param_1 + 0x14);
  if (uVar1 < 0xb) {
    switch(uVar1) {
    case 0:
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(ushort *)(param_1 + 0x12) = uVar2;
      return;
    case 1:
      uVar3 = 8;
      break;
    default:
      uVar3 = 1;
      break;
    case 4:
      uVar3 = 2;
      break;
    case 9:
      uVar3 = 6;
      break;
    case 10:
      uVar3 = 0xe;
    }
  }
  else if (uVar1 == 0xe2) {
    uVar3 = 4;
  }
  else if (uVar1 == 0xe7) {
    uVar3 = 0xd;
  }
  else if (uVar1 == 0xe0) {
    uVar3 = 10;
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined2 *)(param_1 + 0x12) = 0;
  return;
}


