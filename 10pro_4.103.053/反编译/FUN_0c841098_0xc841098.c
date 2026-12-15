// FUN_0c841098 @ 0xc841098  (thumb)

undefined4 FUN_0c841098(uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 100) {
    switch(param_1) {
    case 0:
    case 99:
      if (param_2 < 0x11) {
        return *(undefined4 *)(param_2 * 4 + 0x2cdef060);
      }
    default:
      uVar1 = 0x2ccb8cfc;
      break;
    case 3:
    case 7:
      uVar1 = 0x2ccb8dbc;
      break;
    case 4:
      uVar1 = 0x2ccb8d2c;
      break;
    case 5:
      uVar1 = 0x2ccb8d5c;
      break;
    case 6:
      uVar1 = 0x2ccb8d8c;
      break;
    case 8:
    case 0x15:
      uVar1 = 0x2ccb8df0;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar1 = 0x2ccb8e24;
      break;
    case 0xd:
    case 0xe:
      uVar1 = 0x2ccb8e58;
      break;
    case 0xf:
    case 0x1a:
    case 0x21:
      uVar1 = 0x2ccb8e8c;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar1 = 0x2ccb8ec0;
      break;
    case 0x13:
      uVar1 = 0x2ccb8ef4;
      break;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar1 = 0x2ccb8f24;
      break;
    case 0x1d:
      uVar1 = 0x2ccb8f54;
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar1 = 0x2ccb8f84;
    }
  }
  else {
    uVar1 = 0x2ccb8cfc;
    if (param_1 == 0x12d) {
      uVar1 = 0x2ccb8df0;
    }
  }
  return uVar1;
}


