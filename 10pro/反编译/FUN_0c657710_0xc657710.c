// FUN_0c657710 @ 0xc657710  (thumb)

undefined4 FUN_0c657710(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int iStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  cVar5 = '\x04';
  uStack_28 = uRam2cc17728;
  uStack_24 = (undefined2)uRam2cc1772c;
  iStack_2c = 0;
  do {
    uRam20127290 = 1;
    iVar2 = FUN_0c658a5c(6,&uStack_28);
    if (iVar2 == 0) {
      uRam20127290 = 0;
      uVar4 = 0;
      if (*(char *)(iRam20127294 + 3) != '\0') goto LAB_0c6577a2;
      iVar3 = FUN_0c65a9ac(0x49,&iStack_2c);
      iVar2 = iRam20127294;
      if (iVar3 < 1) goto LAB_0c6577a2;
      bVar1 = *(byte *)(iRam20127294 + 0xb);
      if (iStack_2c == 1) {
        if ((bVar1 & 0x10) != 0) goto LAB_0c6577a2;
        bRam200e089e = bVar1 | 0x10;
      }
      else {
        if ((iStack_2c != 0) || ((bVar1 & 0x10) == 0)) goto LAB_0c6577a2;
        bRam200e089e = bVar1 & 0xef;
      }
      uRam200e0898 = *(undefined4 *)(iRam20127294 + 5);
      *(byte *)(iRam20127294 + 0xb) = bRam200e089e;
      uRam200e089c = *(undefined2 *)(iVar2 + 9);
      iVar2 = FUN_0c658a5c(0xb,0x200e0894);
      if (iVar2 == 0) {
        uVar4 = 0;
        goto LAB_0c6577a2;
      }
    }
    else {
      uRam20127290 = 0;
    }
    cVar5 = cVar5 + -1;
    if (cVar5 == '\0') {
      uVar4 = 0xff;
LAB_0c6577a2:
      FUN_0c6560e0(iRam20127294);
      iRam20127294 = 0;
      return uVar4;
    }
  } while( true );
}


