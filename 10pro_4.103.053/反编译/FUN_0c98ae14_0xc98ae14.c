// FUN_0c98ae14 @ 0xc98ae14  (thumb)

void FUN_0c98ae14(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  if (0x3ff < uVar1) {
    uVar1 = 0x400;
  }
  uVar2 = FUN_0c9995e4(uVar1,param_1 + 0x14);
  if (uVar2 < 10) {
    switch(uVar2) {
    case 0:
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(ushort *)(param_1 + 0x12) = uVar1;
      return;
    case 1:
      uVar3 = 8;
      break;
    case 2:
      uVar3 = 0xb;
      break;
    default:
      uVar3 = 1;
      break;
    case 4:
      uVar3 = 2;
      break;
    case 9:
      uVar3 = 6;
    }
  }
  else if (uVar2 == 0xe0) {
    uVar3 = 10;
  }
  else if (uVar2 < 0xe1) {
    if (uVar2 == 0xb2) {
      uVar3 = 9;
    }
    else if (uVar2 < 0xb3) {
      if ((uVar2 + 0x50 & 0xff) < 2) {
        uVar3 = 0xb;
      }
      else {
        uVar3 = 1;
      }
    }
    else if (uVar2 == 0xc0) {
      uVar3 = 0xb;
    }
    else {
      uVar3 = 1;
    }
  }
  else if (uVar2 == 0xea) {
    uVar3 = 0xc;
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined2 *)(param_1 + 0x12) = 0;
  return;
}


