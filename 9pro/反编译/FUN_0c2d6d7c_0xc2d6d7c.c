// FUN_0c2d6d7c @ 0xc2d6d7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d6d7c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined2 *unaff_r5;
  int unaff_r6;
  int iVar3;
  
  iVar3 = 0x2c6e5308;
  do {
    iVar2 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0xe4),*(undefined4 *)(iVar3 + 4));
    if (iVar2 == 0) {
      *unaff_r5 = 0xf;
      *(int *)(unaff_r5 + 2) = unaff_r6 * 0x28 + 0x2c6e5310;
      goto LAB_0c2d6da0;
    }
    unaff_r6 = unaff_r6 + 1;
    iVar3 = iVar3 + 0x28;
  } while (unaff_r6 != 6);
  iVar2 = 0x2c6e4eec;
  iVar3 = 0;
  while (iVar1 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0xe0),*(undefined4 *)(iVar2 + 4)),
        iVar1 != 0) {
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0xc;
    if (iVar3 == 0x23) {
      FUN_0c06b0e8(7,0x2c6e25cc);
      return;
    }
  }
  iVar2 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0xe0),0x2c6e2599);
  if (iVar2 == 0) {
    uRam200ab9e0 = 0x66;
  }
  else {
    iVar2 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0xe0),_FUN_0c2d6e94);
    if (iVar2 == 0) {
      uRam200ab9e0 = 0x65;
    }
    else {
      iVar2 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0xe0),0x2c6e25b5);
      if (iVar2 != 0) goto LAB_0c2d6d70;
      uRam200ab9e0 = 0x67;
    }
  }
  *(undefined4 *)(unaff_r5 + 2) = 0x200ab9e0;
LAB_0c2d6d70:
  *unaff_r5 = *(undefined2 *)(iVar3 * 0xc + 0x2c6e4ef4);
LAB_0c2d6da0:
  FUN_0c428df0();
  return;
}


