// FUN_0c991538 @ 0xc991538  (thumb)

uint FUN_0c991538(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uStack_2c;
  ushort uStack_28;
  
  cVar1 = *param_1;
  if (cRam2011db63 == '\x01') {
    cRam2011db63 = '\0';
  }
  if ((cRam2011db59 == '\x01') && (cRam2011db5c == '\0')) {
    if (cVar1 != '\x04') {
      return 0;
    }
LAB_0c9915e8:
    uVar3 = FUN_0c994db4();
    uVar5 = uVar3;
    if ((uVar3 == 0) && (pcRam200ec0b8 != (code *)0x0)) {
      iVar2 = 0;
      pcVar4 = pcRam200ec0b8;
      do {
        uVar5 = (*pcVar4)(0x2ccf1a8c,0xff,&uStack_2c);
        iVar2 = (int)(short)((short)iVar2 + 1);
        if (uVar5 != 0) break;
        pcVar4 = *(code **)(iVar2 * 4 + 0x200ec0b8);
        uVar5 = uVar3;
      } while (pcVar4 != (code *)0x0);
    }
  }
  else {
    iVar2 = FUN_0c9957fc(&uStack_2c,0);
    if (iVar2 == 0) {
      cRam2011db64 = cRam2011db64 + '\x01';
      uRam2011db5e = 1;
      sRam2011db70 = sRam2011db70 + 1;
      iVar2 = FUN_0c98f860(0,0,0xc990cb1,&uStack_2c);
      if ((cRam2011db62 == '\0') && (iVar2 != 0xd)) {
        sRam2011db74 = sRam2011db74 + 1;
        sRam2011db76 = sRam2011db76 + 1;
        cRam2011db78 = cRam2011db62;
        FUN_0c995864(&uStack_2c);
      }
      else {
        iVar2 = FUN_0c9918a4(uStack_2c);
        if (iVar2 == 0) {
          uVar5 = (uint)uStack_28;
          FUN_0c995864(&uStack_2c);
          if (cVar1 != '\x04') {
            if (uVar5 == 0) {
              return 0;
            }
            goto LAB_0c9915a2;
          }
          if (uVar5 != 0) goto LAB_0c9915a2;
          goto LAB_0c9915e8;
        }
        FUN_0c995864(&uStack_2c);
      }
    }
    uVar5 = 0xff;
  }
LAB_0c9915a2:
  FUN_0c991244(uVar5,0);
  FUN_0c98f9e0();
  return uVar5;
}


