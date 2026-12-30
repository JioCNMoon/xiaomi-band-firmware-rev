// FUN_0c29b3c8 @ 0xc29b3c8  (thumb)

undefined4 FUN_0c29b3c8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (99 < param_1) {
    if (param_1 != 0x12d) {
      return 0x2c6cbf8a;
    }
    return 0x2c6cc043;
  }
  switch(param_1) {
  case 0:
  case 99:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbf8a;
    uVar3 = 0x2c6cbfae;
    goto code_r0x0c29b45e;
  case 1:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cbffa;
    uVar3 = 0x2c6cbfd3;
    goto code_r0x0c29b45e;
  case 2:
    uVar3 = 0x2c6cc218;
    break;
  case 3:
  case 8:
  case 0x15:
    uVar3 = 0x2c6cc08a;
    break;
  case 4:
    uVar3 = 0x2c6cc11d;
    break;
  case 5:
    uVar3 = 0x2c6cc067;
    break;
  case 6:
    uVar3 = 0x2c6cc0d2;
    break;
  case 7:
    uVar3 = 0x2c6cc043;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    uVar3 = 0x2c6cc0ae;
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    uVar3 = 0x2c6cc18b;
    break;
  case 0xf:
  case 0x1a:
    uVar3 = 0x2c6cc167;
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    uVar3 = 0x2c6cc143;
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    iVar1 = FUN_0c29a670();
    uVar2 = 0x2c6cc1d3;
    uVar3 = 0x2c6cc020;
code_r0x0c29b45e:
    if (iVar1 != 0) {
      uVar3 = uVar2;
    }
    break;
  case 0x13:
    uVar3 = 0x2c6cc0f9;
    break;
  case 0x14:
  case 0x1d:
  case 0x1e:
  case 0x1f:
    uVar3 = 0x2c6cc1af;
    break;
  default:
    uVar3 = 0x2c6cbf8a;
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar3 = 0x2c6cc1f5;
  }
  return uVar3;
}


