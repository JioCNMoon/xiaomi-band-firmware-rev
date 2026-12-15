// FUN_0cb60ddc @ 0xcb60ddc  (thumb)

int FUN_0cb60ddc(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  
  FUN_0cb5f308(0,0x2ce9c568);
  FUN_0cbb5f88(uRam2014f500);
  uVar3 = uRam2014f500;
  while (uRam2014f500 = uVar3, puRam2014f508 != (undefined4 *)0x0) {
    if (*(char *)((int)puRam2014f508 + 0xf) < '\x01') {
      *(undefined1 *)((int)puRam2014f508 + 0xf) = 0xff;
    }
    else {
      FUN_0cbb608c(*puRam2014f508);
      uVar3 = uRam2014f500;
    }
    FUN_0cbb5fa0(uVar3);
    FUN_0cbb5f88(uRam2014f500);
    uVar3 = uRam2014f500;
  }
  FUN_0cbb5fa0(uVar3);
  FUN_0cbb5fb8(uRam2014f500);
  uRam2014f500 = 0;
  uVar7 = 0;
  FUN_0cbb5f88(piRam2014cedc);
  uRam2014cee0 = 0;
  uVar5 = uRam200f7ee8;
  if (((int)(uRam200f7ee8 << 1) < 0) && ((uRam200f7ee8 & 1) != 0)) {
    uRam2014f4cc = uRam2014f4cc - 1;
    FUN_0cb5f280(0,0x2014cee0);
    if (uRam2014f4cc != 0) {
      do {
        FUN_0ca4ee80(0x2014cee0,0x2cbbdb90);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uRam2014f4cc);
    }
    uVar5 = 0x2ce9c568;
    FUN_0cb5f23c(0x2cd1d368,0x2014cee0);
  }
  piVar1 = piRam2014cedc;
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x16;
    return -1;
  }
  iVar4 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,uVar5,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar4) {
    if (iVar4 == 0x7fffffff) {
      iVar4 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar6 = *piRam2014cedc;
    if (iVar6 == iVar4) {
      *piRam2014cedc = iVar4 + 1;
      in_r12 = 0;
    }
    if (iVar6 == iVar4 && in_r12 == 0) {
      return 0;
    }
  }
  iVar4 = FUN_0ca67ffc(piVar1);
  if (-1 < iVar4) {
    return iVar4;
  }
  iVar4 = -iVar4;
LAB_0ca46358:
  piVar1 = (int *)FUN_0ca40254();
  *piVar1 = iVar4;
  return -1;
}


