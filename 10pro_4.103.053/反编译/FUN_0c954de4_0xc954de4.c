// FUN_0c954de4 @ 0xc954de4  (thumb)

undefined4 FUN_0c954de4(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar2 = 0;
    FUN_0ca3dfe4(0x2cce91f4,0x36,0);
  }
  else {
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
      for (iVar4 = 0; iVar4 < *piRam2011b788; iVar4 = iVar4 + 1) {
        piVar3 = piVar3 + 1;
        param_2 = *(int *)(*piVar3 + 4);
        if (param_1[1] == param_2) {
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar2 & 0xff);
          }
          FUN_0ca4ef40(4,0,0x2cce9228,0x2ce0d6e4,0x2cce9258,param_1[1]);
          return 0xffffffea;
        }
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar2 & 0xff);
    }
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (piRam2011b788 == (int *)0x0) {
      piVar3 = (int *)FUN_0ca58054(8,param_2,piVar3,0x80);
    }
    else {
      piVar3 = (int *)norflash_calib_magic_word_valid_3(piRam2011b788,(*piRam2011b788 + 2) * 4);
    }
    uVar2 = (uint)bVar5;
    piRam2011b788 = piVar3;
    if (piVar3 != (int *)0x0) {
      iVar4 = *piVar3;
      piVar3[iVar4 + 1] = (int)param_1;
      *piVar3 = iVar4 + 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar2);
      }
      return 0;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2);
  }
  FUN_0ca4ef40(3,0,0x2cce9260,0x2ce0d6e4,0x2cce9258);
  return 0xfffffff4;
}


