// FUN_0c98ad88 @ 0xc98ad88  (thumb)

void FUN_0c98ad88(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0x12) << 0x1f) < 0) {
    FUN_0c9988cc(*(undefined1 *)(param_1 + 0x10));
  }
  uVar1 = FUN_0c998f14(*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x11));
  if (uVar1 < 10) {
    switch(uVar1) {
    case 0:
      uVar2 = 0;
      break;
    case 1:
      uVar2 = 8;
      break;
    case 2:
      uVar2 = 0xb;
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
    }
  }
  else {
    if (uVar1 == 0xe0) {
      *(undefined4 *)(param_1 + 0xc) = 10;
      return;
    }
    if (0xe0 < uVar1) {
      if (uVar1 == 0xea) {
        uVar2 = 0xc;
      }
      else {
        uVar2 = 1;
      }
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      return;
    }
    if (uVar1 == 0xb2) {
      *(undefined4 *)(param_1 + 0xc) = 9;
      return;
    }
    if (uVar1 < 0xb3) {
      if ((uVar1 + 0x50 & 0xff) < 2) {
        uVar2 = 0xb;
      }
      else {
        uVar2 = 1;
      }
    }
    else if (uVar1 == 0xc0) {
      uVar2 = 0xb;
    }
    else {
      uVar2 = 1;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return;
}


