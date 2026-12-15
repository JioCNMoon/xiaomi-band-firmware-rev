// FUN_0cafe824 @ 0xcafe824  (thumb)

undefined4 FUN_0cafe824(int param_1,uint param_2)

{
  undefined1 uVar1;
  
  if (param_1 == 0) {
    return 1;
  }
  if (*(ushort *)(param_1 + 10) == param_2) {
    return 0;
  }
  *(short *)(param_1 + 10) = (short)param_2;
  if (param_2 < 0x10) {
    switch(param_2) {
    case 1:
    case 0xf:
      uVar1 = 10;
      break;
    case 2:
      uVar1 = 9;
      break;
    default:
      goto LAB_0cafe856;
    case 4:
    case 5:
      uVar1 = 1;
      break;
    case 6:
      uVar1 = 2;
      break;
    case 7:
      uVar1 = 7;
      break;
    case 8:
      uVar1 = 3;
      break;
    case 0xb:
      uVar1 = 4;
      break;
    case 0xd:
      uVar1 = 6;
      break;
    case 0xe:
      uVar1 = 5;
    }
  }
  else {
    if (param_2 - 0x2c4 < 3) {
      uVar1 = 8;
      goto LAB_0cafe85c;
    }
LAB_0cafe856:
    uVar1 = 0;
  }
LAB_0cafe85c:
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  return 0;
}


