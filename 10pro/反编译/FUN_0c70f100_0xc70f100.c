// FUN_0c70f100 @ 0xc70f100  (thumb)

undefined4 FUN_0c70f100(void)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  code *unaff_r6;
  uint unaff_r7;
  
  if (unaff_r6 == (code *)0x0) {
LAB_0c70f11a:
    *(uint *)(unaff_r4 + 0xc) = unaff_r7 + unaff_r5;
    return 1;
  }
  if ((CARRY4(unaff_r7,unaff_r5)) || (*(uint *)(unaff_r4 + 8) < unaff_r7 + unaff_r5)) {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc20790;
    }
  }
  else {
    iVar1 = (*unaff_r6)();
    if (iVar1 != 0) {
      unaff_r5 = *(uint *)(unaff_r4 + 0xc);
      goto LAB_0c70f11a;
    }
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
  }
  *(int *)(unaff_r4 + 0x10) = iVar1;
  return 0;
}


