// FUN_0c6e0e14 @ 0xc6e0e14  (thumb)

undefined4 FUN_0c6e0e14(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  FUN_0ca4ef40(6,0,0x2cc73264,0x2cc6f468,0x2cdd3afc);
  do {
    if (cRam20109710 == '\0') {
LAB_0c6e0e68:
      uRam20109711 = 0;
      FUN_0ca4ef40(6,0,0x2cc73284,0x2cc6f468,0x2cdd3afc);
      return 0;
    }
    uRam20109711 = 1;
    iVar3 = FUN_0ca46250(0x20109860);
    while( true ) {
      if ((iVar3 != 0) || (cRam20109710 == '\0')) goto LAB_0c6e0e68;
      if (cRam20109719 == '\x01') break;
      if (cRam20109719 == '\x02') goto LAB_0c6e0eb4;
      cRam20109719 = '\0';
      uRam20109711 = 1;
      iVar3 = FUN_0ca46250(0x20109860);
    }
    FUN_0ca61a5c(1,&uStack_38);
    iVar3 = iStack_30 + 600000000;
    if (999999999 < iStack_30 + 600000000) {
      bVar4 = 0xfffffffe < uStack_38;
      uStack_38 = uStack_38 + 1;
      iStack_34 = iStack_34 + (uint)bVar4;
      iVar3 = iStack_30 + -400000000;
    }
    iStack_30 = iVar3;
    FUN_0ca462d8(0x20109870,&uStack_38);
LAB_0c6e0eb4:
    cVar2 = cRam20109718;
    cVar1 = cRam20109717;
    cRam20109719 = 3;
    func_0x0c596e18(0x2010981e,0,0x41);
    FUN_0c6e283c(0x2010981e,0x41);
    if ((cVar1 == '\0') || (cVar2 == '\0')) goto LAB_0c6e0ef0;
    if (cVar2 == '\x02') {
      if (cVar1 != '\x01') goto code_r0x0c6e0f20;
      if (cRam20109716 == '\0') goto LAB_0c6e0ef0;
LAB_0c6e0f74:
      FUN_0c6e0d60(2);
    }
    else if (cVar2 == '\x03') {
code_r0x0c6e0f20:
      switch(cVar1) {
      case '\x01':
        if (cRam2010975b == '\0') {
          if (cRam20109716 == '\0') goto LAB_0c6e0ef0;
        }
        else if (cRam20109716 == '\0') goto LAB_0c6e0f3c;
        if (cVar2 == '\x02') goto LAB_0c6e0f74;
        FUN_0c6e0d60(1);
        break;
      case '\x02':
      case '\x03':
        if (cRam2010971a == '\0') goto LAB_0c6e0ef0;
        FUN_0c6e0d60(0);
        break;
      case '\x04':
        if (cRam2010979c != '\0') goto LAB_0c6e0f74;
      default:
LAB_0c6e0ef0:
        FUN_0ca4ef40(6,0,0x2cc732a4,0x2cc6f468,0x2cdd3aec,cVar1,cVar2);
        if ((((cRam2010975b != '\0') && (cRam2010981e != '\0')) &&
            (iVar3 = func_0x0c597140(0x2010981e), iVar3 == 0)) &&
           (iVar3 = FUN_0c6e00c8(), iVar3 != 0)) {
          FUN_0c986410(iVar3,0xff,0,0);
        }
        break;
      case '\x05':
      case '\x06':
        if (cRam201097dd == '\0') {
          if ((cVar1 == '\x06') && (cRam2010975b != '\0')) goto LAB_0c6e0f3c;
          goto LAB_0c6e0ef0;
        }
        FUN_0c6e0d60(3);
      }
    }
    else {
      if (((cVar2 != '\x01') || (cVar1 != '\x01')) ||
         ((cRam2010975b == '\0' && (cRam20109716 == '\0')))) goto LAB_0c6e0ef0;
LAB_0c6e0f3c:
      FUN_0c6e0d60(1);
    }
    cRam20109719 = '\0';
  } while( true );
}


