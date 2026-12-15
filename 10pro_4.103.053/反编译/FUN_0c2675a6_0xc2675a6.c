// FUN_0c2675a6 @ 0xc2675a6  (thumb)

undefined4 FUN_0c2675a6(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar3;
  
code_r0x0c2675a6:
  iVar1 = FUN_0c25fc14();
  if ((iVar1 != 0) || (iVar1 = FUN_0c267110(), iVar1 != 0)) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(unaff_r4 + 0x40);
  iVar3 = iVar1 + 0x100;
  if (*(int *)(iVar1 + 0x11c) != *(int *)(unaff_r4 + 4)) {
    FUN_0c276e3c(iVar3,0xc0);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 4);
    FUN_0c276d7c(iVar3,unaff_r7 + 4);
    uVar2 = 0xa7;
    goto LAB_0c26773a;
  }
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  FUN_0c276e3c(iVar3,0xa7);
  iVar1 = *(int *)(unaff_r4 + 0x10);
LAB_0c2671f6:
  while (iVar1 + 0x47 < 0 == SCARRY4(iVar1,0x47)) {
    if (iVar1 == 0x3c) {
      iVar1 = FUN_0c25fc14();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_0c267110();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(unaff_r4 + 0x40);
      iVar3 = iVar1 + 0x100;
      if (*(int *)(unaff_r4 + 4) != *(int *)(iVar1 + 0x11c)) {
        FUN_0c276e3c(iVar3,0xc0);
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 4);
        FUN_0c276d7c(iVar3,unaff_r7 + 4);
        uVar2 = 0xa3;
        goto LAB_0c26773a;
      }
      *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
      FUN_0c276e3c(iVar3,0xa3);
      iVar1 = *(int *)(unaff_r4 + 0x10);
    }
    else {
      if (iVar1 != 0x3e) {
        return 0;
      }
      iVar1 = FUN_0c25fc14();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_0c267110();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(unaff_r4 + 0x40);
      iVar3 = iVar1 + 0x100;
      if (*(int *)(unaff_r4 + 4) != *(int *)(iVar1 + 0x11c)) {
        FUN_0c276e3c(iVar3,0xc0);
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 4);
        FUN_0c276d7c(iVar3,unaff_r7 + 4);
        uVar2 = 0xa5;
        goto LAB_0c26773a;
      }
      *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
      FUN_0c276e3c(iVar3,0xa5);
      iVar1 = *(int *)(unaff_r4 + 0x10);
    }
  }
  if (iVar1 + 0x66 < 0 != SCARRY4(iVar1,0x66)) {
FUN_0c2671a0:
    return 0;
  }
  switch(iVar1) {
  case -0x66:
    iVar1 = FUN_0c25fc14();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_0c267110();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = *(int *)(unaff_r4 + 0x40);
    iVar3 = iVar1 + 0x100;
    if (*(int *)(unaff_r4 + 4) == *(int *)(iVar1 + 0x11c)) {
      *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
      FUN_0c276e3c(iVar3,0xa4);
      iVar1 = *(int *)(unaff_r4 + 0x10);
      goto LAB_0c2671f6;
    }
    FUN_0c276e3c(iVar3,0xc0);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 4);
    FUN_0c276d7c(iVar3,unaff_r7 + 4);
    uVar2 = 0xa4;
    break;
  default:
    goto FUN_0c2671a0;
  case -100:
    iVar1 = FUN_0c25fc14();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_0c267110();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = *(int *)(unaff_r4 + 0x40);
    iVar3 = iVar1 + 0x100;
    if (*(int *)(iVar1 + 0x11c) == *(int *)(unaff_r4 + 4)) {
      *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
      FUN_0c276e3c(iVar3,0xa6);
      iVar1 = *(int *)(unaff_r4 + 0x10);
      goto LAB_0c2671f6;
    }
    FUN_0c276e3c(iVar3,0xc0);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 4);
    FUN_0c276d7c(iVar3,unaff_r7 + 4);
    uVar2 = 0xa6;
    break;
  case -0x49:
    if (-1 < unaff_r6 << 0x1f) {
      return 0;
    }
    iVar1 = FUN_0c25fc14();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_0c267110();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = *(int *)(unaff_r4 + 0x40);
    iVar3 = iVar1 + 0x100;
    if (*(int *)(iVar1 + 0x11c) == *(int *)(unaff_r4 + 4)) {
      *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
      FUN_0c276e3c(iVar3,0xa8);
      iVar1 = *(int *)(unaff_r4 + 0x10);
      goto LAB_0c2671f6;
    }
    FUN_0c276e3c(iVar3,0xc0);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 4);
    FUN_0c276d7c(iVar3,unaff_r7 + 4);
    uVar2 = 0xa8;
    break;
  case -0x48:
    goto code_r0x0c2675a6;
  }
LAB_0c26773a:
  *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(unaff_r4 + 4);
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  FUN_0c276e3c(iVar3,uVar2);
  iVar1 = *(int *)(unaff_r4 + 0x10);
  goto LAB_0c2671f6;
}


