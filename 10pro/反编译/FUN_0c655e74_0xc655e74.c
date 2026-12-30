// FUN_0c655e74 @ 0xc655e74  (thumb)

uint FUN_0c655e74(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uStack_2c;
  ushort uStack_28;
  
  cVar1 = *param_1;
  if (cRam20126f13 == '\x01') {
    cRam20126f13 = '\0';
  }
  if ((cRam20126f09 == '\x01') && (cRam20126f0c == '\0')) {
    if (cVar1 != '\x04') {
      return 0;
    }
LAB_0c655f24:
    uVar3 = FUN_0c65a2cc();
    uVar5 = uVar3;
    if ((uVar3 == 0) && (pcRam200e0850 != (code *)0x0)) {
      iVar2 = 0;
      pcVar4 = pcRam200e0850;
      do {
        uVar5 = (*pcVar4)(0x2cc17530,0xff,&uStack_2c);
        iVar2 = (int)(short)((short)iVar2 + 1);
        if (uVar5 != 0) break;
        pcVar4 = *(code **)(iVar2 * 4 + 0x200e0850);
        uVar5 = uVar3;
      } while (pcVar4 != (code *)0x0);
    }
  }
  else {
    iVar2 = FUN_0c65ab18(&uStack_2c,0);
    if (iVar2 == 0) {
      cRam20126f14 = cRam20126f14 + '\x01';
      uRam20126f0e = 1;
      sRam20126f20 = sRam20126f20 + 1;
      iVar2 = FUN_0c6541ec(0,0,0xc715629,&uStack_2c);
      if ((cRam20126f12 == '\0') && (iVar2 != 0xd)) {
        sRam20126f24 = sRam20126f24 + 1;
        sRam20126f26 = sRam20126f26 + 1;
        cRam20126f28 = cRam20126f12;
        FUN_0c65ab80(&uStack_2c);
      }
      else {
        iVar2 = FUN_0c6561b0(uStack_2c);
        if (iVar2 == 0) {
          uVar5 = (uint)uStack_28;
          FUN_0c65ab80(&uStack_2c);
          if (cVar1 != '\x04') {
            if (uVar5 == 0) {
              return 0;
            }
            goto LAB_0c655ede;
          }
          if (uVar5 != 0) goto LAB_0c655ede;
          goto LAB_0c655f24;
        }
        FUN_0c65ab80(&uStack_2c);
      }
    }
    uVar5 = 0xff;
  }
LAB_0c655ede:
  FUN_0c655b8c(uVar5,0);
  FUN_0c65436c();
  return uVar5;
}


