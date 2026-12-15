// FUN_0c992c8c @ 0xc992c8c  (thumb)

undefined4 FUN_0c992c8c(void)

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
  uStack_28 = uRam2ccf1bac;
  uStack_24 = (undefined2)uRam2ccf1bb0;
  iStack_2c = 0;
  do {
    uRam2011dee0 = 1;
    iVar2 = FUN_0c993e54(6,&uStack_28);
    if (iVar2 == 0) {
      uRam2011dee0 = 0;
      uVar4 = 0;
      if (*(char *)(iRam2011dee4 + 3) != '\0') goto LAB_0c992d1e;
      iVar3 = FUN_0c995690(0x3b,&iStack_2c);
      iVar2 = iRam2011dee4;
      if (iVar3 < 1) goto LAB_0c992d1e;
      bVar1 = *(byte *)(iRam2011dee4 + 0xb);
      if (iStack_2c == 1) {
        if ((bVar1 & 0x10) != 0) goto LAB_0c992d1e;
        bRam200ec106 = bVar1 | 0x10;
      }
      else {
        if ((iStack_2c != 0) || ((bVar1 & 0x10) == 0)) goto LAB_0c992d1e;
        bRam200ec106 = bVar1 & 0xef;
      }
      uRam200ec100 = *(undefined4 *)(iRam2011dee4 + 5);
      *(byte *)(iRam2011dee4 + 0xb) = bRam200ec106;
      uRam200ec104 = *(undefined2 *)(iVar2 + 9);
      iVar2 = FUN_0c993e54(0xb,0x200ec0fc);
      if (iVar2 == 0) {
        uVar4 = 0;
        goto LAB_0c992d1e;
      }
    }
    else {
      uRam2011dee0 = 0;
    }
    cVar5 = cVar5 + -1;
    if (cVar5 == '\0') {
      uVar4 = 0xff;
LAB_0c992d1e:
      FUN_0c9917bc(iRam2011dee4);
      iRam2011dee4 = 0;
      return uVar4;
    }
  } while( true );
}


