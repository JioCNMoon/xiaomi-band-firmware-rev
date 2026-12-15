// FUN_0c319e0c @ 0xc319e0c  (thumb)

uint FUN_0c319e0c(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)(param_1 + -1);
  uVar3 = param_3;
  do {
    puVar4 = puVar4 + 1;
    switch(*puVar4) {
    case 0x2b:
      uVar1 = 4;
      uVar2 = 4;
      break;
    default:
      goto FUN_0c319e68;
    case 0x2d:
      uVar1 = 4;
      uVar2 = 0x84;
      break;
    case 0x2e:
      uVar1 = 0x10;
      uVar2 = 0x10;
      break;
    case 0x30:
      uVar1 = 8;
      uVar2 = 8;
      break;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      uVar1 = 8;
      uVar2 = 0x108;
      break;
    case 0x45:
    case 0x65:
      uVar1 = 0x20;
      uVar2 = uVar1;
    }
    switch(param_3 & 3 | uVar1) {
    case 4:
      if ((param_3 & 0x3c) == 0) {
LAB_0c319f62:
        param_3 = param_3 | uVar2;
        break;
      }
    default:
FUN_0c319e68:
code_r0x0c319e6c:
      if ((param_3 & 8) == 0) {
        return 0;
      }
      if (param_2 != uVar3) {
        if (*(char *)(param_1 + uVar3) != '\0') {
          return 0;
        }
        return param_3;
      }
      return param_3;
    case 6:
      if ((param_3 & 0x3c) == 0) {
        param_3 = param_3 | 4;
        break;
      }
      goto FUN_0c319e68;
    case 8:
      if ((int)(param_3 << 0x1b) < 0) {
        param_3 = param_3 & 0x1c0 | 0x11;
      }
    case 9:
      param_3 = uVar2 | param_3 | 0x40;
      break;
    case 10:
      param_3 = param_3 | 0x48;
      break;
    case 0x10:
      if ((int)(param_3 << 0x1b) < 0) goto code_r0x0c319e6c;
      if ((param_3 & 8) != 0) goto LAB_0c319f62;
      param_3 = param_3 & 0x1c0 | uVar2 | 1;
      break;
    case 0x20:
    case 0x21:
      if ((param_3 & 8) == 0) {
        return 0;
      }
      param_3 = param_3 & 0x1c0 | 2;
    }
    uVar3 = uVar3 + 1;
    if (param_2 == uVar3) {
      if ((param_3 & 8) == 0) {
        return 0;
      }
      return param_3;
    }
  } while( true );
}


