// FUN_0c83f0fc @ 0xc83f0fc  (thumb)

undefined4 FUN_0c83f0fc(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c83e6b0();
  uVar2 = FUN_0c83e6ec();
  if (99 < param_1) {
    if (param_1 == 0x12d) goto LAB_0c84002e;
    goto FUN_0c840000;
  }
  switch(param_1) {
  case 0:
  case 99:
    switch(uVar2) {
    case 0:
      uVar3 = 0x2ccb62a4;
      break;
    case 1:
      uVar3 = 0x2ccb6274;
      break;
    case 2:
      uVar3 = 0x2ccb65a0;
      break;
    case 3:
      uVar3 = 0x2ccb6570;
      break;
    case 4:
      uVar3 = 0x2ccb6540;
      break;
    case 5:
      uVar3 = 0x2ccb6510;
      break;
    case 6:
      uVar3 = 0x2ccb64e0;
      break;
    case 7:
      uVar3 = 0x2ccb64b0;
      break;
    case 8:
      uVar3 = 0x2ccb6480;
      break;
    case 9:
      uVar3 = 0x2ccb6450;
      break;
    case 10:
      uVar3 = 0x2ccb6420;
      break;
    case 0xb:
      uVar3 = 0x2ccb63f0;
      break;
    case 0xc:
      uVar3 = 0x2ccb63c0;
      break;
    default:
      goto FUN_0c840000;
    case 0xe:
      uVar3 = 0x2ccb6364;
      break;
    case 0xf:
      uVar3 = 0x2ccb6334;
      break;
    case 0x10:
      uVar3 = 0x2ccb6304;
    }
    break;
  case 1:
    if (uVar2 < 0x11) {
      return *(undefined4 *)(uVar2 * 4 + 0x2cdef170);
    }
  default:
FUN_0c840000:
    uVar3 = 0x2ccb5fec;
    break;
  case 2:
    uVar3 = 0x2ccb6048;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb62d4;
    }
    break;
  case 3:
  case 6:
  case 7:
  case 0x13:
LAB_0c84002e:
    uVar3 = 0x2ccb60a8;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6630;
    }
    break;
  case 4:
    uVar3 = 0x2ccb6104;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb668c;
    }
    break;
  case 5:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    uVar3 = 0x2ccb6078;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6600;
    }
    break;
  case 8:
  case 0x15:
    uVar3 = 0x2ccb60d8;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6660;
    }
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    uVar3 = 0x2ccb6190;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6718;
    }
    break;
  case 0xf:
  case 0x1a:
    uVar3 = 0x2ccb6164;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb66ec;
    }
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    uVar3 = 0x2ccb6134;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb66bc;
    }
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    uVar3 = 0x2ccb6248;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6394;
    }
    break;
  case 0x14:
  case 0x1e:
  case 0x1f:
    uVar3 = 0x2ccb61ec;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb65d0;
    }
    break;
  case 0x1d:
    uVar3 = 0x2ccb61c0;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6748;
    }
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar3 = 0x2ccb621c;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb601c;
    }
  }
  return uVar3;
}


