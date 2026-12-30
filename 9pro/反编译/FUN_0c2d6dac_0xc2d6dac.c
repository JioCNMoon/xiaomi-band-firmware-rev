// FUN_0c2d6dac @ 0xc2d6dac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d6dac(void)

{
  int iVar1;
  int unaff_r4;
  undefined2 *unaff_r5;
  int iVar2;
  int unaff_r6;
  int iVar3;
  int unaff_r8;
  int unaff_r9;
  char in_ZR;
  
  while (in_ZR == '\0') {
    iVar2 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0xe4),*(undefined4 *)(unaff_r9 + 0x2c));
    if (iVar2 == 0) {
      *unaff_r5 = 0xf;
      *(int *)(unaff_r5 + 2) = unaff_r6 * 0x28 + unaff_r8 + 8;
      goto LAB_0c2d6da0;
    }
    unaff_r6 = unaff_r6 + 1;
    unaff_r9 = unaff_r9 + 0x28;
    in_ZR = unaff_r6 == 6;
  }
  iVar3 = 0x2c6e4eec;
  iVar2 = 0;
  while (iVar1 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0xe0),*(undefined4 *)(iVar3 + 4)),
        iVar1 != 0) {
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0xc;
    if (iVar2 == 0x23) {
      FUN_0c06b0e8(7,0x2c6e25cc);
      return;
    }
  }
  iVar3 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0xe0),0x2c6e2599);
  if (iVar3 == 0) {
    uRam200ab9e0 = 0x66;
  }
  else {
    iVar3 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0xe0),_FUN_0c2d6e94);
    if (iVar3 == 0) {
      uRam200ab9e0 = 0x65;
    }
    else {
      iVar3 = func_0x0c434c78(*(undefined4 *)(unaff_r4 + 0xe0),0x2c6e25b5);
      if (iVar3 != 0) goto LAB_0c2d6d70;
      uRam200ab9e0 = 0x67;
    }
  }
  *(undefined4 *)(unaff_r5 + 2) = 0x200ab9e0;
LAB_0c2d6d70:
  *unaff_r5 = *(undefined2 *)(iVar2 * 0xc + 0x2c6e4ef4);
LAB_0c2d6da0:
  FUN_0c428df0();
  return;
}


