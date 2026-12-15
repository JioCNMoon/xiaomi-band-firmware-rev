// FUN_0c9e459c @ 0xc9e459c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c954e90) */

undefined4 FUN_0c9e459c(void)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint extraout_r1;
  int iVar5;
  byte bVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  
  uVar4 = (uint)bRam2012bc64;
  if (uVar4 == 0) {
    bRam2012bc64 = 1;
    uRam2012bc50 = 0x200edd08;
    FUN_0ca46190(0x2012bc54);
    FUN_0c9e46fc();
    uVar4 = extraout_r1;
  }
  uRam2012bc68 = 0x2012bc50;
  uRam2012bc6c = 0;
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar3 = piRam2011b788;
  if (piRam2011b788 != (int *)0x0) {
    for (iVar5 = 0; iVar5 < *piRam2011b788; iVar5 = iVar5 + 1) {
      piVar3 = piVar3 + 1;
      uVar4 = *(uint *)(*piVar3 + 4);
      if (uVar4 == 0) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar2 & 0xff);
        }
        FUN_0ca4ef40(4,0,0x2cce9228,0x2ce0d6e4,0x2cce9258,0,unaff_r4);
        return 0xffffffea;
      }
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (piRam2011b788 == (int *)0x0) {
    piVar3 = (int *)FUN_0ca58054(8,uVar4,piVar3,0x80);
  }
  else {
    piVar3 = (int *)norflash_calib_magic_word_valid_3(piRam2011b788,(*piRam2011b788 + 2) * 4);
  }
  piRam2011b788 = piVar3;
  if (piVar3 == (int *)0x0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    FUN_0ca4ef40(3,0,0x2cce9260,0x2ce0d6e4,0x2cce9258);
    uVar7 = 0xfffffff4;
  }
  else {
    iVar5 = *piVar3;
    piVar3[iVar5 + 1] = 0x2012bc68;
    *piVar3 = iVar5 + 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    uVar7 = 0;
  }
  return uVar7;
}


