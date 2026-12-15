// FUN_0cb8780c @ 0xcb8780c  (thumb)

int FUN_0cb8780c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_r3;
  uint uVar5;
  undefined4 unaff_r4;
  undefined *puVar6;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_lr;
  
  FUN_0cb5f1e4(0x2cd734f0);
  puVar2 = puRam2014f7b4;
  if (puRam2014f7b4 == (undefined4 *)0x0) {
LAB_0cb87892:
    if (piRam2014f9a8 == (int *)0x0) {
      return 0;
    }
    piVar1 = piRam2014f9a8;
    if (piRam2014f9a8 == (int *)0x0) {
      return 0;
    }
  }
  else {
    puVar6 = (undefined *)*puRam2014f7b4;
    if (puVar6 == (undefined *)0x0) {
      puRam2014f9b8 = puVar6;
      puRam2014f9bc = puVar6;
      puRam2014f9c0 = puVar6;
      puRam2014f9c4 = puVar6;
      puRam2014f9c8 = puVar6;
      puRam2014f9cc = puVar6;
      FUN_0cb5fca8(0x2014f7b4);
      FUN_0cbb5f4c(puVar2 + -2);
      if (pcRam2014f7e4 != (code *)0x0) {
        (*pcRam2014f7e4)(0);
      }
      in_r3 = puRam2014f7b4;
      if ((puRam2014f7b4 == (undefined4 *)0x0) ||
         (in_r3 = (undefined4 *)*puRam2014f7b4, in_r3 == (undefined4 *)0x0)) goto LAB_0cb87892;
    }
    uRam2014f950 = uRam2014f950 | 0x100;
    FUN_0cb5f1e4(0x2cd7350c);
    puRam2014f9b8 = &UNK_0cb86515;
    puRam2014f9bc = &UNK_0cb86525;
    puRam2014f9c0 = &UNK_0cb86541;
    puRam2014f9c4 = &UNK_0cb86559;
    puRam2014f9cc = &UNK_0cb86589;
    puRam2014f9c8 = &UNK_0cb86579;
    FUN_0cb5f308(0x17,0x2ce9d508);
    if (iRam2014f7b0 == 0) {
      FUN_0cb878d4(0x2014f7b4,0x100);
    }
    else {
      puVar2 = (undefined4 *)FUN_0cbb5f3c(8);
      *puVar2 = 0x2014f7b4;
      puVar2[1] = 0x2014f9b8;
      iVar3 = FUN_0cb81568(0,0x10000100,0,0,0xcb878d5);
      iVar4 = iRam2014f7b0;
      *(undefined4 **)(iVar3 + 0x10) = puVar2;
      FUN_0cb609e4(iVar4,&UNK_0cb81bbd,&UNK_0cb81545,iVar3,1);
    }
    uVar5 = 0;
    FUN_0cbb5f88(piRam2014cedc);
    uRam2014cee0 = 0;
    in_r3 = puRam200f7ee8;
    if (((int)puRam200f7ee8 << 1 < 0) && (((uint)puRam200f7ee8 & 0x800000) != 0)) {
      uRam2014f4cc = uRam2014f4cc - 1;
      FUN_0cb5f280(0x17,0x2014cee0);
      if (uRam2014f4cc != 0) {
        do {
          FUN_0ca4ee80(0x2014cee0,0x2cbbdb90);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uRam2014f4cc);
      }
      in_r3 = (undefined4 *)0x2ce9d508;
      FUN_0cb5f23c(0x2cd1d368,0x2014cee0);
    }
    piVar1 = piRam2014cedc;
    if (piRam2014cedc == (int *)0x0) {
      return 0;
    }
  }
  if (piVar1 == (int *)0x0) {
LAB_0ca46370:
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x16;
    return -1;
  }
  iVar4 = *piVar1;
  if ((piVar1[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piVar1,in_r3,unaff_r4,unaff_r7,in_lr);
    goto LAB_0ca46370;
  }
  if (-1 < iVar4) {
    if (iVar4 == 0x7fffffff) {
      iVar4 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piVar1);
    iVar3 = *piVar1;
    if (iVar3 == iVar4) {
      *piVar1 = iVar4 + 1;
      in_r12 = 0;
    }
    if (iVar3 == iVar4 && in_r12 == 0) {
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


