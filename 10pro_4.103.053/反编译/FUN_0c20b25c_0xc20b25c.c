// FUN_0c20b25c @ 0xc20b25c  (thumb)

undefined4 FUN_0c20b25c(int param_1,int param_2,int param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  
  iVar6 = param_1 + param_2 * 0xc;
  cVar1 = **(char **)(iVar6 + 4);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar4 = param_1 + param_3 * 0xc;
  iVar3 = (int)cVar1;
  if (iVar3 < 0x20) {
    if (iVar3 + 0xf < 0 == SCARRY4(iVar3,0xf)) {
      switch(iVar3) {
      case 1:
      case 2:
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
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
        cVar5 = cVar1 + '@';
        break;
      case -0xf:
        cVar5 = 'f';
        break;
      case -0xe:
        cVar5 = 'a';
        break;
      case -0xd:
        cVar5 = '`';
        break;
      case -0xc:
        cVar5 = 'e';
        break;
      default:
        goto LAB_0c20b2fc;
      }
code_r0x0c20b2c8:
      *(char *)(iVar4 + 0xb) = cVar5;
      *(int *)(param_1 + param_3 * 0xc) = param_2;
      iVar3 = *(int *)(iVar6 + 4);
      *(undefined1 *)(iVar4 + 10) = 0x61;
      *(int *)(iVar4 + 4) = iVar3 + 1;
      sVar2 = *(short *)(iVar6 + 8);
      *(short *)(iVar4 + 8) = sVar2 + 0xb;
      if (*(char *)(iVar6 + 10) != 'a') {
        *(short *)(iVar4 + 8) = sVar2 + 0x16;
      }
      return 1;
    }
  }
  else {
    cVar5 = cVar1 + -0x20;
    if ((byte)(cVar1 - 0x20U) < 0x40) goto code_r0x0c20b2c8;
  }
LAB_0c20b2fc:
  *(undefined1 *)(iVar4 + 0xb) = 0xff;
  return 0;
}


