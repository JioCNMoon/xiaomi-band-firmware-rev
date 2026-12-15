// FUN_0cb87654 @ 0xcb87654  (thumb)

int FUN_0cb87654(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int in_r12;
  
  FUN_0cb5f1e4(0x2cd73480);
  if (((piRam2014f7b4 != (int *)0x0) &&
      ((*piRam2014f7b4 != 0 || (iVar4 = FUN_0cb5fd54(0x2014f7b4), iVar4 != 0)))) ||
     ((uRam2014f950 & 0x300) != 0)) {
    uVar3 = 0x2cd734d4;
code_r0x0cb5f1e4:
    if ((iRam2014f4c8 != 0) && (-1 < (int)(uRam200f7ee8 << 0x1f))) {
      FUN_0cbb5f88(piRam2014cedc);
      FUN_0ca46978(0x2014cfa8,uVar3);
      FUN_0cb5f130();
      FUN_0cbb5fa0(piRam2014cedc);
    }
    return 0;
  }
  piVar5 = (int *)FUN_0cb5fbec(8);
  *piVar5 = 1;
  FUN_0cb5fc0c(0x2014f7b4,piVar5);
  if (piRam2014f7b4 != piVar5) {
    uVar3 = 0x2cd734b8;
    goto code_r0x0cb5f1e4;
  }
  uRam2014f950 = uRam2014f950 | 0x100;
  FUN_0cb5f1e4(0x2cd7349c);
  puRam2014f9b8 = &UNK_0cb86515;
  puRam2014f9bc = &UNK_0cb86525;
  puRam2014f9c0 = &UNK_0cb86541;
  puRam2014f9c4 = &UNK_0cb86559;
  puRam2014f9c8 = &UNK_0cb86579;
  puRam2014f9cc = &UNK_0cb86589;
  FUN_0cb5f308(0x17,0x2ce9d508);
  if (iRam2014f7b0 == 0) {
    FUN_0cb878d4(0x2014f7b4,0x100);
  }
  else {
    puVar1 = (undefined4 *)FUN_0cbb5f3c(8);
    *puVar1 = 0x2014f7b4;
    puVar1[1] = 0x2014f9b8;
    iVar2 = FUN_0cb81568(0,0x10000100,0,0,&UNK_0cb878d5);
    iVar4 = iRam2014f7b0;
    *(undefined4 **)(iVar2 + 0x10) = puVar1;
    FUN_0cb609e4(iVar4,&UNK_0cb81bbd,&UNK_0cb81545,iVar2,1);
  }
  uVar6 = 0;
  FUN_0cbb5f88(piRam2014cedc);
  uRam2014cee0 = 0;
  if (((int)(uRam200f7ee8 << 1) < 0) && ((uRam200f7ee8 & 0x800000) != 0)) {
    uRam2014f4cc = uRam2014f4cc - 1;
    FUN_0cb5f280(0x17,0x2014cee0);
    if (uRam2014f4cc != 0) {
      do {
        FUN_0ca4ee80(0x2014cee0,0x2cbbdb90);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uRam2014f4cc);
    }
    FUN_0cb5f23c(0x2cd1d368,0x2014cee0);
  }
  piVar5 = piRam2014cedc;
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x16;
    return -1;
  }
  iVar4 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar4) {
    if (iVar4 == 0x7fffffff) {
      iVar4 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar2 = *piRam2014cedc;
    if (iVar2 == iVar4) {
      *piRam2014cedc = iVar4 + 1;
      in_r12 = 0;
    }
    if (iVar2 == iVar4 && in_r12 == 0) {
      return 0;
    }
  }
  iVar4 = FUN_0ca67ffc(piVar5);
  if (-1 < iVar4) {
    return iVar4;
  }
  iVar4 = -iVar4;
LAB_0ca46358:
  piVar5 = (int *)FUN_0ca40254();
  *piVar5 = iVar4;
  return -1;
}


