// FUN_0c1ac406 @ 0xc1ac406  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1ac406(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 in_r3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  uint *unaff_r9;
  char in_NG;
  
  if (in_NG == '\0') {
joined_r0x0c1ac344:
    if (unaff_r5 << 0x1f < 0) {
      uVar2 = FUN_0c12a8bc(unaff_r6,unaff_r4,_FUN_0c1ac484,in_r3);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac45c;
      in_r3 = 0x2cc0f1cc;
      unaff_r4 = unaff_r4 - uVar2;
      unaff_r6 = unaff_r6 + uVar2;
    }
    if (unaff_r5 << 0x10 < 0) {
      uVar2 = FUN_0c12a8bc(unaff_r6,unaff_r4,0x2cb34568,in_r3);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac45c;
      unaff_r4 = unaff_r4 - uVar2;
      unaff_r6 = unaff_r6 + uVar2;
    }
    uVar1 = 0;
    *unaff_r9 = unaff_r4;
    *unaff_r8 = unaff_r6;
  }
  else {
    uVar2 = FUN_0c12a8bc();
    if ((-1 < (int)uVar2) && (uVar2 < unaff_r4)) {
      in_r3 = 0x2cc0f1cc;
      unaff_r4 = unaff_r4 - uVar2;
      unaff_r6 = unaff_r6 + uVar2;
      goto joined_r0x0c1ac344;
    }
LAB_0c1ac45c:
    uVar1 = 0xffffd680;
  }
  return uVar1;
}


