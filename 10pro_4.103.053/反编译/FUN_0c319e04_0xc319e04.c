// FUN_0c319e04 @ 0xc319e04  (thumb)

uint FUN_0c319e04(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = 0;
  iVar4 = 0;
  puVar5 = (undefined1 *)(param_1 + -1);
  do {
    puVar5 = puVar5 + 1;
    switch(*puVar5) {
    case 0x2b:
      uVar2 = 4;
      uVar3 = 4;
      break;
    default:
      goto FUN_0c319e68;
    case 0x2d:
      uVar2 = 4;
      uVar3 = 0x84;
      break;
    case 0x2e:
      uVar2 = 0x10;
      uVar3 = 0x10;
      break;
    case 0x30:
      uVar2 = 8;
      uVar3 = 8;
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
      uVar2 = 8;
      uVar3 = 0x108;
      break;
    case 0x45:
    case 0x65:
      uVar2 = 0x20;
      uVar3 = uVar2;
    }
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(uVar1 & 3 | uVar2) {
    case 4:
      if ((uVar1 & 0x3c) == 0) {
code_r0x0c319f62:
        uVar1 = uVar1 | uVar3;
        break;
      }
    default:
FUN_0c319e68:
code_r0x0c319e6c:
      if ((uVar1 & 8) == 0) {
        return 0;
      }
      if (param_2 != iVar4) {
        if (*(char *)(param_1 + iVar4) != '\0') {
          return 0;
        }
        return uVar1;
      }
      return uVar1;
    case 8:
      if ((int)(uVar1 << 0x1b) < 0) {
        uVar1 = uVar1 & 0x1c0 | 0x11;
      }
      uVar1 = uVar3 | uVar1 | 0x40;
      break;
    case 0x10:
      if ((int)(uVar1 << 0x1b) < 0) goto code_r0x0c319e6c;
      if ((uVar1 & 8) != 0) goto code_r0x0c319f62;
      uVar1 = uVar1 & 0x1c0 | uVar3 | 1;
      break;
    case 0x20:
      if ((uVar1 & 8) == 0) {
        return 0;
      }
      uVar1 = uVar1 & 0x1c0 | 2;
    }
    iVar4 = iVar4 + 1;
    if (param_2 == iVar4) {
      if ((uVar1 & 8) == 0) {
        return 0;
      }
      return uVar1;
    }
  } while( true );
}


