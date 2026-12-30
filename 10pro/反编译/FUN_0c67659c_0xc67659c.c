// FUN_0c67659c @ 0xc67659c  (thumb)

void FUN_0c67659c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 in_r3;
  undefined8 uVar4;
  
  FUN_0c130d20(6,0x2cc1aa60,0x2cd527d8,in_r3,in_r3);
  uVar3 = extraout_r1;
LAB_0c6765d6:
  if (cRam20128d64 != '\0') {
    uRam20128d62 = 1;
    iVar2 = callback(0x20128d38);
    uVar3 = 0x2cc1aa94;
    if (iVar2 != -1) {
      FUN_0c130d20(6,0x2cc1aa94,0x2cd527d8,cRam20128d63);
      if (cRam20128d63 != '\x04') goto LAB_0c6765ba;
      FUN_0c675384(0x20128d2c,600);
      goto LAB_0c6765be;
    }
  }
  puVar1 = puRam20128d48;
  uRam20128d62 = 0;
  if (puRam20128d48 != (undefined4 *)0x0) {
    *puRam20128d48 = &UNK_0c736941;
    iVar2 = FUN_0c65de44(puVar1,uVar3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cc1aaec,0x2cd527d8);
      cRam20128d64 = 0;
      return;
    }
  }
  cRam20128d64 = 0;
  return;
LAB_0c6765ba:
  uVar3 = extraout_r1_00;
  if (cRam20128d63 == '\x05') {
LAB_0c6765be:
    cRam20128d63 = '\x06';
    uVar4 = FUN_0c6751c4(iRam200e0bac + 8,0x1f,0);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 < 0) {
      FUN_0c130d20(3,0x2cc1aab8,0x2cd527d8);
      uVar3 = extraout_r1_01;
    }
  }
  goto LAB_0c6765d6;
}


