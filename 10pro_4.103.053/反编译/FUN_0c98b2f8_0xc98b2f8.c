// FUN_0c98b2f8 @ 0xc98b2f8  (thumb)

void FUN_0c98b2f8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 auStack_12 [3];
  
  auStack_12[0] = *(undefined2 *)(param_1 + 0x112);
  uVar1 = FUN_0c99a9fc(*(undefined2 *)(param_1 + 0x10),param_1 + 0x12,auStack_12);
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
      uVar2 = 2;
      break;
    case 9:
      uVar2 = 6;
      break;
    case 10:
      uVar2 = 0xe;
    }
  }
  else if (uVar1 == 0xe2) {
    uVar2 = 4;
  }
  else if (uVar1 == 0xe7) {
    uVar2 = 0xd;
  }
  else if (uVar1 == 0xe0) {
    uVar2 = 10;
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined2 *)(param_1 + 0x112) = auStack_12[0];
  return;
}


