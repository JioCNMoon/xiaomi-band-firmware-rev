// FUN_0c8409ec @ 0xc8409ec  (thumb)

undefined4 FUN_0c8409ec(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 100) {
    switch(param_1) {
    case 0:
    case 99:
      uVar1 = 0x2ccb8494;
      break;
    default:
      uVar1 = 0x2ccb8264;
      break;
    case 2:
      uVar1 = 0x2ccb8290;
      break;
    case 3:
    case 5:
    case 6:
    case 7:
    case 0x13:
      uVar1 = 0x2ccb82c0;
      break;
    case 4:
      uVar1 = 0x2ccb834c;
      break;
    case 8:
    case 0x15:
      uVar1 = 0x2ccb82f0;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar1 = 0x2ccb8320;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar1 = 0x2ccb83dc;
      break;
    case 0xf:
    case 0x1a:
      uVar1 = 0x2ccb83ac;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar1 = 0x2ccb837c;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar1 = 0x2ccb8238;
      break;
    case 0x14:
    case 0x1f:
      uVar1 = 0x2ccb8438;
      break;
    case 0x1d:
    case 0x1e:
      uVar1 = 0x2ccb8408;
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar1 = 0x2ccb8468;
    }
  }
  else {
    uVar1 = 0x2ccb8264;
    if (param_1 == 0x12d) {
      uVar1 = 0x2ccb82c0;
    }
  }
  return uVar1;
}


