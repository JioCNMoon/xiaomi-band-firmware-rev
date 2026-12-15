// FUN_0cb66668 @ 0xcb66668  (thumb)

int FUN_0cb66668(int param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_40 [44];
  uint uStack_14;
  
  if (param_2 < 100) {
    if (0x4f < param_2) {
      switch(param_2) {
      case 0x50:
        pcVar4 = (char *)0x2cd1e6d8;
        break;
      default:
        goto LAB_0cb666dc;
      case 0x58:
        pcVar4 = (char *)0x2cd1e6f0;
        break;
      case 0x60:
        pcVar4 = (char *)0x2cd1e71c;
        break;
      case 0x62:
        pcVar4 = (char *)0x2cd1e704;
        break;
      case 99:
        pcVar4 = (char *)0x2cd1e714;
      }
LAB_0cb666fa:
      iVar3 = func_0x0cbbb1f8();
      cVar1 = *pcVar4;
      pcVar2 = (char *)(param_1 + iVar3);
      while (cVar1 != '\0') {
        *pcVar2 = cVar1;
        pcVar4 = pcVar4 + 1;
        pcVar2 = pcVar2 + 1;
        cVar1 = *pcVar4;
      }
      *pcVar2 = '\0';
      return param_1;
    }
    if (param_2 < 5) {
      switch(param_2) {
      case 1:
        pcVar4 = (char *)0x2cd1e6c0;
        break;
      case 2:
        pcVar4 = (char *)0x2cbfdcb4;
        break;
      case 3:
        pcVar4 = (char *)0x2cbf9f2c;
        break;
      case 4:
        pcVar4 = (char *)0x2cd1e710;
        break;
      default:
        pcVar4 = (char *)0x2cd1e6f4;
      }
      goto LAB_0cb666fa;
    }
  }
  else if ((param_2 + 0x7e & 0xff) < 0x1b) {
    switch(param_2) {
    case 0x82:
      pcVar4 = (char *)0x2cd1e6cc;
      break;
    case 0x83:
      pcVar4 = (char *)0x2cd1e6e4;
      break;
    default:
      goto LAB_0cb666dc;
    case 0x94:
      pcVar4 = (char *)0x2cd1e6fc;
      break;
    case 0x9c:
      pcVar4 = (char *)0x2cd1e70c;
    }
    goto LAB_0cb666fa;
  }
LAB_0cb666dc:
  uStack_14 = param_2;
  iVar3 = func_0x0cbbb1f8(param_1);
  FUN_0ca49bf8(auStack_40,iVar3 + param_1,0x7fffffff);
  iVar3 = FUN_0ca4bfd4(auStack_40,0x2cd1e724,&stack0xfffffff8);
  return iVar3;
}


