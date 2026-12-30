// FUN_0c5cd9b4 @ 0xc5cd9b4  (thumb)

void FUN_0c5cd9b4(void)

{
  undefined1 uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = FUN_0c4ba2a4();
  uVar1 = (undefined1)iVar2;
  if (cRam20121fd4 == '\0') {
    if (iVar2 != 0) {
      FUN_0c5cd8b4();
      FUN_0c9d9860(0x430007);
      if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
        puVar3 = puRam201220f0 + 2;
        uVar5 = 1;
        while( true ) {
          uVar4 = (uint)(byte)puVar3[0x18];
          if (((uVar4 & 0x1c) == 8) && ((char)*puVar3 == '\x01')) break;
          if (*puRam201220f0 <= uVar5) goto LAB_0c5cda28;
          puVar3 = puRam201220f0 + 2 + uVar5 * 0x1a;
          uVar5 = uVar5 + 1 & 0xff;
        }
        if (((int)(uVar4 << 0x1a) < 0) && (((byte)puVar3[0x18] & 0x40) == 0)) {
          FUN_0c130d20(6,0x2cbf46b8,0x2cbb23e4,0x2cd417d4);
          FUN_0c981584(0xf0012,uVar4 & 0x40,uVar4 & 0x40);
          cRam20121fd4 = uVar1;
          return;
        }
      }
LAB_0c5cda28:
      FUN_0c130d20(6,0x2cbf46d4,0x2cbb23e4,0x2cd417d4);
      cRam20121fd4 = uVar1;
      return;
    }
  }
  else if (iVar2 == 0) {
    FUN_0c981584(0xf0016,0,0);
    cRam20121fd4 = uVar1;
    return;
  }
  cRam20121fd4 = uVar1;
  return;
}


