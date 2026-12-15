// FUN_0c8ed374 @ 0xc8ed374  (thumb)

void FUN_0c8ed374(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 auStack_68 [5];
  undefined4 *apuStack_3c [5];
  int iStack_28;
  
  uRam20118208 = 0x20118208;
  uRam2011820c = 0x20118208;
  uRam201181f0 = 0x201181f0;
  uRam201181f4 = 0x201181f0;
  auStack_68[0] = FUN_0ca4fa14(0);
  FUN_0ca52f8c(auStack_68,apuStack_3c);
  FUN_0c8eb2e0(iStack_28 + 0x76c);
  FUN_0c8eb2e0(iStack_28 + 0x76d);
  FUN_0ca46938(auStack_68,0x25,0x2cc2fad0,0x2ccd1038,iStack_28 + 0x76b);
  FUN_0c9147ec(0x2ccd1054,auStack_68);
  FUN_0ca46938(apuStack_3c,0x25,0x2cc2fad0,0x2ccd1070,iStack_28 + 0x76b);
  FUN_0c9147ec(0x2ccd1054,apuStack_3c);
  apuStack_3c[0] = (undefined4 *)0x0;
  iVar2 = FUN_0c8eb258(0x2ccd108c,apuStack_3c);
  puVar1 = apuStack_3c[0];
  if (apuStack_3c[0] != (undefined4 *)0x0) {
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd14d0,0x2ccd0ed4,0x2ce02424);
    }
    else {
      uRam201181f8 = *apuStack_3c[0];
    }
    FUN_0ca57f88(puVar1);
  }
  FUN_0ca4ef40(6,0,0x2ccd1504,0x2ccd0ed4,0x2ce02474);
  return;
}


