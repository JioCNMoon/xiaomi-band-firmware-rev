// FUN_0c98b1dc @ 0xc98b1dc  (thumb)

void FUN_0c98b1dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_0c27b8c0();
  iVar1 = FUN_0c27ac24();
  if (*(char *)(iVar1 + 0x98) == '\x01') {
    uVar2 = FUN_0c999360(*(undefined1 *)(param_1 + 0x10),param_1 + 0x11,
                         *(undefined1 *)(param_1 + 0x17),1,param_4);
  }
  else {
    uVar2 = FUN_0c999034(*(undefined1 *)(param_1 + 0x10),param_1 + 0x11);
  }
  if (uVar2 < 10) {
    switch(uVar2) {
    case 0:
      uVar3 = 0;
      break;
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
      *(undefined4 *)(param_1 + 0xc) = 2;
      return;
    case 9:
      *(undefined4 *)(param_1 + 0xc) = 6;
      return;
    }
  }
  else {
    if (uVar2 == 0xe0) {
      *(undefined4 *)(param_1 + 0xc) = 10;
      return;
    }
    if (0xe0 < uVar2) {
      if (uVar2 == 0xea) {
        uVar3 = 0xc;
      }
      else {
        uVar3 = 1;
      }
      *(undefined4 *)(param_1 + 0xc) = uVar3;
      return;
    }
    if (uVar2 == 0xb2) {
      *(undefined4 *)(param_1 + 0xc) = 9;
      return;
    }
    if (uVar2 < 0xb3) {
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
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return;
}


