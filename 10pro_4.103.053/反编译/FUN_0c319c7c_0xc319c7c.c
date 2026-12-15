// FUN_0c319c7c @ 0xc319c7c  (thumb)

uint FUN_0c319c7c(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  uVar3 = *param_4;
  uVar2 = *param_3;
  if (uVar3 < param_2) {
    puVar5 = (undefined1 *)(param_1 + (uVar3 - 1));
    do {
      puVar5 = puVar5 + 1;
      switch(*puVar5) {
      case 0x2b:
        uVar1 = 4;
        uVar4 = 4;
        break;
      default:
        goto FUN_0c319cf0;
      case 0x2d:
        uVar1 = 4;
        uVar4 = 0x84;
        break;
      case 0x2e:
        uVar1 = 0x10;
        uVar4 = 0x10;
        break;
      case 0x30:
        uVar1 = 8;
        uVar4 = 8;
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
        uVar4 = 0x108;
        break;
      case 0x45:
      case 0x65:
        uVar1 = 0x20;
        uVar4 = uVar1;
      }
      switch(uVar2 & 3 | uVar1) {
      case 4:
        if ((uVar2 & 0x3c) != 0) goto FUN_0c319cf0;
        uVar2 = uVar2 | uVar4;
        break;
      default:
        goto FUN_0c319cf0;
      case 6:
        if ((uVar2 & 0x3c) != 0) goto FUN_0c319cf0;
        uVar2 = uVar2 | 4;
        break;
      case 8:
        if ((int)(uVar2 << 0x1b) < 0) {
          uVar2 = uVar2 & 0x1c0 | 0x11;
        }
      case 9:
        uVar2 = uVar4 | uVar2 | 0x40;
        break;
      case 10:
        uVar2 = uVar2 | 0x48;
        break;
      case 0x10:
        uVar1 = uVar2 & 8;
        if ((uVar2 & 0x10) != 0) goto code_r0x0c319cf4;
        if (uVar1 == 0) {
          uVar2 = uVar2 & 0x1c0 | uVar4 | 1;
        }
        else {
          uVar2 = uVar2 | uVar4;
        }
        break;
      case 0x20:
      case 0x21:
        uVar1 = uVar2 & 8;
        if (uVar1 == 0) goto code_r0x0c319cf4;
        uVar2 = uVar2 & 0x1c0 | 2;
      }
      uVar3 = uVar3 + 1;
    } while (param_2 != uVar3);
  }
FUN_0c319cf0:
  uVar1 = uVar2 & 8;
code_r0x0c319cf4:
  *param_3 = uVar2;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *param_4 = uVar3;
  return uVar1;
}


