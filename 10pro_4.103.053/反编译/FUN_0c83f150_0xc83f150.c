// FUN_0c83f150 @ 0xc83f150  (thumb)

undefined4 FUN_0c83f150(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c83e6b0();
  uVar2 = FUN_0c83e6ec();
  if (param_1 < 100) {
    switch(param_1) {
    case 0:
    case 1:
    case 99:
      switch(uVar2) {
      case 0:
        return 0x2ccb4f50;
      case 1:
        return 0x2ccb4f24;
      case 2:
        return 0x2ccb5200;
      case 4:
        return 0x2ccb51d4;
      case 5:
        return 0x2ccb51a8;
      case 6:
        return 0x2ccb5178;
      case 7:
        return 0x2ccb5148;
      case 8:
        return 0x2ccb5118;
      case 9:
        return 0x2ccb50e8;
      case 10:
        return 0x2ccb50b8;
      case 0xb:
        return 0x2ccb5088;
      case 0xc:
        return 0x2ccb5058;
      case 0xd:
        return 0x2ccb502c;
      case 0xe:
        return 0x2ccb5000;
      case 0xf:
        return 0x2ccb4fd4;
      case 0x10:
        return 0x2ccb4fa8;
      }
      break;
    case 2:
      uVar2 = 0x2ccb4e30;
      if (iVar1 == 0) {
        uVar2 = 0x2ccb4f7c;
      }
      return uVar2;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
LAB_0c83fa76:
      uVar2 = 0x2ccb4e5c;
      if (iVar1 == 0) {
        uVar2 = 0x2ccb52cc;
      }
      return uVar2;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x21:
      uVar2 = 0x2ccb4e84;
      if (iVar1 == 0) {
        uVar2 = 0x2ccb52a4;
      }
      return uVar2;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar2 = 0x2ccb4efc;
      if (iVar1 == 0) {
        uVar2 = 0x2ccb522c;
      }
      return uVar2;
    case 0x14:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      uVar2 = 0x2ccb4eac;
      if (iVar1 == 0) {
        uVar2 = 0x2ccb527c;
      }
      return uVar2;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar2 = 0x2ccb4ed4;
      if (iVar1 == 0) {
        uVar2 = 0x2ccb5254;
      }
      return uVar2;
    }
  }
  else if (param_1 == 0x12d) goto LAB_0c83fa76;
  return 0x2ccb4e04;
}


