// FUN_0c48a53c @ 0xc48a53c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c48a628) */
/* WARNING: Removing unreachable block (ram,0x0c48a634) */

int FUN_0c48a53c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *extraout_r1;
  int iVar4;
  int iVar5;
  
  if (piRam20111b90 != (int *)0x0) {
    iVar1 = (**(code **)(*piRam20111b90 + 0x1c))();
    return iVar1;
  }
  FUN_0c124180(0x2cba8340,0x53,0);
  uRam0000002b = 0x11;
  if (piRam20111b90 != (int *)0x0) {
    iVar1 = FUN_0c8270d0();
    return iVar1;
  }
  FUN_0c124180(0x2cba8340,0x70,0);
  uRam0000002b = 0x11;
  iVar1 = extraout_r1[8];
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x130) == 0)) ||
     (iVar4 = *(int *)(iVar1 + 0x134), iVar4 == 0)) {
    iVar1 = 0x2cba846c;
  }
  else {
    if ((extraout_r1[7] == -1) ||
       (iVar2 = FUN_0c130c48(0x11,iVar4 + extraout_r1[7] * 0x50,0x10), iVar2 != 0)) {
      iVar2 = *(int *)(iVar1 + 0x130);
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          iVar3 = FUN_0c130c48(iVar4,0x11,0x10);
          if (iVar3 == 0) {
            extraout_r1[7] = iVar5;
            return iVar4 + 0x10;
          }
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + 0x50;
        } while (iVar2 != iVar5);
      }
      FUN_0c130d20(3,0x2cba8490,0x2cba699c,0x2cba8474,*extraout_r1,0x11);
      return *(int *)(iVar1 + 0x134) + 0x10;
    }
    iVar1 = extraout_r1[1];
  }
  return iVar1;
}


