// FUN_0c651610 @ 0xc651610  (thumb)

int FUN_0c651610(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((param_3 == 0) || (iRam200dfb20 < param_3)) {
    FUN_0c130d20(3,0x2cc160b8,0x2cb9da58,0x2cd4b650,param_3);
  }
  else {
    if (iRam200dfb1c != -1) {
      uVar1 = FUN_0c11129c(iRam200dfb1c,uRam200dfb28);
      if (0 < (int)uVar1) {
        FUN_0c719c7c(uRam200dfb18,uRam200dfb28,uVar1 & 0xffff,0,0);
      }
      do {
        iVar3 = FUN_0c112640(iRam200dfb1c,param_2,param_3);
        if (iVar3 != -1) {
          if (-1 < iVar3) {
            return iVar3;
          }
          break;
        }
        piVar2 = (int *)FUN_0c1245bc();
      } while (*piVar2 == 4);
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc160f0,0x2cb9da58,0x2cd4b650,iVar3,*puVar4);
      return iVar3;
    }
    FUN_0c130d20(3,0x2cc160d4,0x2cb9da58,0x2cd4b650);
  }
  return -1;
}


