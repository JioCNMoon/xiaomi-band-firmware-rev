// FUN_0c1ff888 @ 0xc1ff888  (thumb)

undefined4 FUN_0c1ff888(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 < 0x15) {
    switch(param_1) {
    case 1:
      uVar1 = 0x2c691ab7;
      break;
    case 2:
      uVar1 = 0x2c691aca;
      break;
    case 3:
      uVar1 = 0x2c691add;
      break;
    case 4:
      uVar1 = 0x2c691af0;
      break;
    case 5:
      uVar1 = 0x2c691b03;
      break;
    case 6:
      uVar1 = 0x2c691b16;
      break;
    case 7:
      uVar1 = 0x2c691b29;
      break;
    case 8:
      uVar1 = 0x2c691b3c;
      break;
    case 9:
      uVar1 = 0x2c691b4f;
      break;
    case 10:
      uVar1 = 0x2c691b62;
      break;
    case 0xb:
      uVar1 = 0x2c691b76;
      break;
    case 0xc:
      uVar1 = 0x2c691b8a;
      break;
    case 0xd:
      uVar1 = 0x2c691b9e;
      break;
    case 0xe:
      uVar1 = 0x2c691bb2;
      break;
    case 0xf:
      uVar1 = 0x2c691bc6;
      break;
    case 0x10:
      uVar1 = 0x2c691bda;
      break;
    case 0x11:
      uVar1 = 0x2c691bee;
      break;
    case 0x12:
      uVar1 = 0x2c691c02;
      break;
    case 0x13:
      uVar1 = 0x2c691c16;
      break;
    case 0x14:
      uVar1 = 0x2c691c2a;
      break;
    default:
      uVar1 = 0x2c691aa4;
    }
    iVar2 = board_hx3695_initialize(uVar1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 0x39;
}


