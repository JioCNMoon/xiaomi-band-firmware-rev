// FUN_0c68c288 @ 0xc68c288  (thumb)

byte * FUN_0c68c288(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  byte *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  do {
    if (*param_3 == 'E') {
      return unaff_r4;
    }
    if (unaff_r6 == 0) goto LAB_0c68c25a;
    iVar3 = *(int *)(unaff_r5 + 0x20);
    if (*(int *)(unaff_r5 + 0x24) <= iVar3) {
      return (byte *)0x0;
    }
    *(byte **)(*(int *)(unaff_r5 + 0x1c) + iVar3 * 4) = unaff_r4;
    *(int *)(unaff_r5 + 0x20) = iVar3 + 1;
    cVar1 = *param_3;
    while (cVar1 != 'D') {
      switch(cVar1) {
      case 'I':
        if (unaff_r4 == (byte *)0x0) {
          return (byte *)0x0;
        }
        *(char **)(unaff_r5 + 0xc) = param_3 + 1;
        iVar3 = FUN_0c68c1ec();
        if (iVar3 == 0) {
          return (byte *)0x0;
        }
        unaff_r4 = (byte *)FUN_0c689980();
        goto LAB_0c68c282;
      default:
        goto LAB_0c68c276;
      case 'M':
        param_3 = param_3 + 1;
        *(char **)(unaff_r5 + 0xc) = param_3;
        break;
      case 'S':
        pbVar2 = (byte *)FUN_0c68a124();
        if (pbVar2 == (byte *)0x0) {
          return (byte *)0x0;
        }
        if (*pbVar2 - 0x53 < 2) goto LAB_0c68c278;
        if (unaff_r4 != (byte *)0x0) {
          return (byte *)0x0;
        }
        param_3 = *(char **)(unaff_r5 + 0xc);
        unaff_r4 = pbVar2;
        break;
      case 'T':
        if (unaff_r4 != (byte *)0x0) {
          return (byte *)0x0;
        }
        unaff_r4 = (byte *)FUN_0c689fac();
        goto LAB_0c68c282;
      }
LAB_0c68c25a:
      cVar1 = *param_3;
    }
    if ((param_3[1] & 0xdfU) == 0x54) {
      if (unaff_r4 != (byte *)0x0) {
        return (byte *)0x0;
      }
      unaff_r4 = (byte *)FUN_0c68a32c();
    }
    else {
LAB_0c68c276:
LAB_0c68c278:
      unaff_r4 = (byte *)FUN_0c68adf0();
    }
LAB_0c68c282:
    if (unaff_r4 == (byte *)0x0) {
      return (byte *)0x0;
    }
    param_3 = *(char **)(unaff_r5 + 0xc);
  } while( true );
}


