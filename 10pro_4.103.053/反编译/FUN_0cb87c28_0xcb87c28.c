// FUN_0cb87c28 @ 0xcb87c28  (thumb)

int FUN_0cb87c28(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r4;
  int in_r12;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (iRam2014f7c4 != 0) {
    FUN_0cb8702c(0);
    iVar5 = iRam2014f7cc;
    if (iRam2014f7cc != 0) goto LAB_0cb87c3e;
LAB_0cb87c70:
    iRam2014f9ac = FUN_0cb862a8(3000,&UNK_0cb86cb9,0,0x2cd73544);
    return iRam2014f9ac;
  }
  if (puRam2014f7bc == (undefined4 *)0x0) {
    bVar1 = true;
    iVar5 = iRam2014f7cc;
    if (iRam2014f7cc != 0) goto LAB_0cb87c40;
  }
  else {
    bVar1 = true;
    puVar3 = puRam2014f7bc;
    do {
      while ((int)(puVar3[0x42] << 0x1d) < 0) {
        FUN_0cb8fd78(puVar3,1);
        uStack_20 = *puVar3;
        uStack_1c = CONCAT22(0x200,*(undefined2 *)(puVar3 + 1));
        FUN_0cb8569c(&uStack_20,2,1);
        FUN_0cb861ec();
        puVar3 = (undefined4 *)puVar3[-2];
        if (puVar3 == (undefined4 *)0x0) {
          bVar1 = false;
          iVar5 = iRam2014f7cc;
          if (iRam2014f7cc != 0) goto LAB_0cb87c40;
          goto LAB_0cb87c70;
        }
        bVar1 = false;
      }
      puVar3 = (undefined4 *)puVar3[-2];
      iVar5 = iRam2014f7cc;
    } while (puVar3 != (undefined4 *)0x0);
    for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + -8)) {
LAB_0cb87c40:
      while (*(int *)(iVar5 + 8) << 0x1d < 0) {
        FUN_0cb8fb94(iVar5,1);
        iVar5 = *(int *)(iVar5 + -8);
        if (iVar5 == 0) goto LAB_0cb87c70;
LAB_0cb87c3e:
        bVar1 = false;
      }
    }
    if (!bVar1) goto LAB_0cb87c70;
  }
  uStack_18 = unaff_r4;
  FUN_0cb5f308(0x17,0x2ce9d4e8);
  if (iRam2014f7b0 == 0) {
    FUN_0cb8780c(0x2014f7b4,0x100);
  }
  else {
    puVar3 = (undefined4 *)FUN_0cbb5f3c(8);
    *puVar3 = 0x2014f7b4;
    puVar3[1] = 0;
    uStack_20 = 0xcb8780d;
    iVar4 = FUN_0cb81568(0,0x10000200,0);
    iVar5 = iRam2014f7b0;
    *(undefined4 **)(iVar4 + 0x10) = puVar3;
    uStack_20 = 1;
    FUN_0cb609e4(iVar5,&UNK_0cb81bbd,&UNK_0cb81545);
  }
  uStack_20 = uStack_18;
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
  piVar2 = piRam2014cedc;
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
    return -1;
  }
  iVar5 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar5) {
    if (iVar5 == 0x7fffffff) {
      iVar5 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar4 = *piRam2014cedc;
    if (iVar4 == iVar5) {
      *piRam2014cedc = iVar5 + 1;
      in_r12 = 0;
    }
    if (iVar4 == iVar5 && in_r12 == 0) {
      return 0;
    }
  }
  iVar5 = FUN_0ca67ffc(piVar2);
  if (-1 < iVar5) {
    return iVar5;
  }
  iVar5 = -iVar5;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar5;
  return -1;
}


