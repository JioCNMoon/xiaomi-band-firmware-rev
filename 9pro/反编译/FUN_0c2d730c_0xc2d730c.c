// FUN_0c2d730c @ 0xc2d730c  (thumb)

void FUN_0c2d730c(undefined4 *param_1)

{
  code *pcVar1;
  
  FUN_0c06b0e8(6,0x2c6e27ef,*(undefined2 *)*param_1);
  switch(*(undefined2 *)*param_1) {
  case 0x101:
    pcVar1 = *(code **)(iRam200d05d4 + 0x68);
    break;
  case 0x102:
    (**(code **)(iRam200d05d4 + 0x28))(param_1,0,0);
    return;
  case 0x103:
    pcVar1 = *(code **)(iRam200d05d4 + 0x30);
    break;
  case 0x104:
    pcVar1 = *(code **)(iRam200d05d4 + 0x44);
    break;
  case 0x105:
  case 0x106:
  case 0x10b:
    pcVar1 = *(code **)(iRam200d05d4 + 0x60);
    break;
  case 0x107:
  case 0x10f:
  case 0x110:
    (**(code **)(iRam200d05d4 + 0x20))(param_1,1);
    return;
  default:
    goto FUN_0c2d736c;
  case 0x10a:
  case 0x10e:
    pcVar1 = *(code **)(iRam200d05d4 + 0x38);
    break;
  case 0x10c:
    pcVar1 = *(code **)(iRam200d05d4 + 0x3c);
    break;
  case 0x10d:
    pcVar1 = *(code **)(iRam200d05d4 + 0x5c);
    break;
  case 0x111:
  case 0x112:
  case 0x113:
  case 0x114:
  case 0x115:
  case 0x116:
  case 0x117:
    pcVar1 = *(code **)(iRam200d05d4 + 0x54);
    break;
  case 0x118:
  case 0x119:
  case 0x11a:
    pcVar1 = *(code **)(iRam200d05d4 + 0x50);
    break;
  case 0x11b:
    pcVar1 = *(code **)(iRam200d05d4 + 100);
    break;
  case 0x11c:
    pcVar1 = *(code **)(iRam200d05d4 + 0x58);
    break;
  case 0x11d:
    pcVar1 = *(code **)(iRam200d05d4 + 0x40);
    break;
  case 0x11e:
    pcVar1 = *(code **)(iRam200d05d4 + 0x48);
    break;
  case 0x11f:
  case 0x120:
    pcVar1 = *(code **)(iRam200d05d4 + 0x4c);
  }
  (*pcVar1)(param_1);
FUN_0c2d736c:
  return;
}


