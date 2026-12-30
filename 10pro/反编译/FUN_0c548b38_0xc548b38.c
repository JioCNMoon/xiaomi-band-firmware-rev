// FUN_0c548b38 @ 0xc548b38  (thumb)

undefined4 FUN_0c548b38(short *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)*param_1;
  if (iVar2 < 0x3b) {
    switch(iVar2) {
    case 1:
      uVar1 = 0x2cbcf460;
      break;
    case 2:
      uVar1 = 0x2cbcf1a4;
      break;
    case 3:
    case 7:
      uVar1 = 0x2cbcf40c;
      break;
    case 4:
      uVar1 = 0x2cbcf30c;
      break;
    case 5:
      uVar1 = 0x2cbcf3e4;
      break;
    case 6:
      uVar1 = 0x2cbcf368;
      break;
    case 8:
    case 0x15:
      uVar1 = 0x2cbcf3bc;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar1 = 0x2cbcf394;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar1 = 0x2cbcf294;
      break;
    case 0xf:
    case 0x1a:
      uVar1 = 0x2cbcf2bc;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar1 = 0x2cbcf2e4;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar1 = 0x2cbcf1f4;
      break;
    case 0x13:
      uVar1 = 0x2cbcf338;
      break;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar1 = 0x2cbcf244;
      break;
    case 0x1d:
      uVar1 = 0x2cbcf26c;
      break;
    default:
      uVar1 = 0x2cbcf17c;
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar1 = 0x2cbcf21c;
    }
  }
  else {
    uVar1 = 0x2cbcf17c;
    if (iVar2 == 0x12d) {
      uVar1 = 0x2cbcf40c;
    }
  }
  return uVar1;
}


