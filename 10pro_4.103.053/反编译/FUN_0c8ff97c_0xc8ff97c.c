// FUN_0c8ff97c @ 0xc8ff97c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

uint FUN_0c8ff97c(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 in_r3;
  undefined4 unaff_r4;
  
  uVar4 = FUN_0c8da418();
  if (*(byte *)(iRam201196c4 + 5) == uVar4) {
    uVar4 = FUN_0c8da248();
    if (*(byte *)(iRam201196c4 + 6) == uVar4) {
      return uVar4;
    }
  }
  else {
    *(char *)(iRam201196c4 + 5) = (char)uVar4;
    uVar4 = FUN_0c8da248();
    if (*(byte *)(iRam201196c4 + 6) == uVar4) goto FUN_0c8f7474;
  }
  *(char *)(iRam201196c4 + 6) = (char)uVar4;
FUN_0c8f7474:
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc,0,0,in_r3,unaff_r4);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    *puVar2 = 9;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar1 = cRam20118b18;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puRam200eb418;
      puVar3[2] = puVar2;
      *puVar3 = 0x200eb414;
      *puRam200eb418 = puVar3;
      puRam200eb418 = puVar3;
      if (cVar1 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,0xc8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar2);
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}


