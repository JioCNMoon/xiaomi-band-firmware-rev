// FUN_0c8fbb4c @ 0xc8fbb4c  (thumb)

uint FUN_0c8fbb4c(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  float fVar6;
  char acStack_20 [12];
  
  fVar6 = (float)FPRoundInt(param_1,0x20,4,0);
  FUN_0c9005fc(acStack_20,0x14);
  cVar1 = acStack_20[0];
  FUN_0c9005fc(acStack_20,0x16);
  puVar5 = (uint *)0x2ce04d1c;
  uVar4 = 0;
  do {
    if ((uint)(0.0 < fVar6) * (int)fVar6 < *puVar5) break;
    uVar4 = puVar5[1];
    puVar5 = puVar5 + 2;
  } while (puVar5 != (uint *)0x2ce05084);
  if ((((int)uVar4 < 2000) || (acStack_20[0] != '\x01')) || (cVar1 != '\x01')) {
    uVar2 = 0x5dc;
    if ((int)uVar4 < 0x5dd) {
      uVar2 = uVar4;
    }
  }
  else {
    uVar2 = 2000;
  }
  if ((fRam20118fd0 != 39.0 && fRam20118fd0 < 39.0 == NAN(fRam20118fd0)) && (599 < (int)uVar2)) {
    uVar2 = 600;
  }
  if (cRam20118fd8 == '\x01') {
    if (599 < (int)uVar2) {
      uVar2 = 600;
    }
    if (cRam200eb49c != '\x02') {
      return uVar2;
    }
    if (1999 < uVar2) goto LAB_0c8fbc40;
  }
  else {
    if (cRam200eb49c != '\x02') {
      return uVar2;
    }
    if (1999 < uVar2) {
LAB_0c8fbc40:
      FUN_0c8fb828(5000);
      return uVar2;
    }
    if (600 < uVar2) {
      FUN_0c8fb828(10000);
      return uVar2;
    }
  }
  iVar3 = FUN_0c278a10(0x20118fe0);
  if ((iVar3 != 0) || (cRam20118fd8 == '\0')) {
    FUN_0c280a18(0x20118fe0);
    FUN_0ca4ef40(6,0,0x2ccd5ca0,0x2ccd5c18,0x2ce04ad8);
    cRam20118fd8 = '\x01';
  }
  return uVar2;
}


