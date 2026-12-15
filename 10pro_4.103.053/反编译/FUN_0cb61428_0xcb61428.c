// FUN_0cb61428 @ 0xcb61428  (thumb)

int FUN_0cb61428(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r4;
  uint uVar7;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  
  FUN_0cbb18bc();
  FUN_0cb7a050();
  FUN_0cb7ef18();
  uVar7 = 0x2ce9d524;
  FUN_0cb5f308(0x17,0x2ce9d524);
  FUN_0cb609e4(uRam2014f7b0,&UNK_0cb830c5,0xcb60d7d,0,1);
  uVar6 = 0;
  FUN_0cbb5f88(piRam2014cedc);
  uRam2014cee0 = 0;
  uVar4 = uRam200f7ee8;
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
    uVar4 = uVar7;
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
  iVar3 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piRam2014cedc,uVar4,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar3) {
    if (iVar3 == 0x7fffffff) {
      iVar3 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar5 = *piRam2014cedc;
    if (iVar5 == iVar3) {
      *piRam2014cedc = iVar3 + 1;
      in_r12 = 0;
    }
    if (iVar5 == iVar3 && in_r12 == 0) {
      return 0;
    }
  }
  iVar3 = FUN_0ca67ffc(piVar1);
  if (-1 < iVar3) {
    return iVar3;
  }
  iVar3 = -iVar3;
LAB_0ca46358:
  piVar1 = (int *)FUN_0ca40254();
  *piVar1 = iVar3;
  return -1;
}


