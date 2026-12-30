// FUN_0c1ac2e0 @ 0xc1ac2e0  (thumb)

undefined4 FUN_0c1ac2e0(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 in_r3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  uint *unaff_r9;
  
  if (unaff_r5 << 0x19 < 0) {
    uVar2 = FUN_0c12a8bc();
    if ((-1 < (int)uVar2) && (uVar2 < unaff_r4)) {
      unaff_r4 = unaff_r4 - uVar2;
      unaff_r6 = unaff_r6 + uVar2;
      in_r3 = 0x2cc0f1cc;
      goto joined_r0x0c1ac21a;
    }
LAB_0c1ac2e2:
    uVar1 = 0xffffd680;
  }
  else {
joined_r0x0c1ac21a:
    if (unaff_r5 << 0x1a < 0) {
      uVar2 = FUN_0c12a8bc(unaff_r6,unaff_r4,0x2cb34488,in_r3);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac2e2;
      in_r3 = 0x2cc0f1cc;
      unaff_r4 = unaff_r4 - uVar2;
      unaff_r6 = unaff_r6 + uVar2;
    }
    if (unaff_r5 << 0x1b < 0) {
      uVar2 = FUN_0c12a8bc(unaff_r6,unaff_r4,0x2cb34490,in_r3);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac2e2;
      in_r3 = 0x2cc0f1cc;
      unaff_r4 = unaff_r4 - uVar2;
      unaff_r6 = unaff_r6 + uVar2;
    }
    if (unaff_r5 << 0x1c < 0) {
      uVar2 = FUN_0c12a8bc(unaff_r6,unaff_r4,0x2cb344a4,in_r3);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac2e2;
      unaff_r4 = unaff_r4 - uVar2;
      unaff_r6 = unaff_r6 + uVar2;
      in_r3 = 0x2cc0f1cc;
    }
    if (unaff_r5 << 0x1d < 0) {
      uVar2 = FUN_0c12a8bc(unaff_r6,unaff_r4,0x2cb344b0,in_r3);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac2e2;
      in_r3 = 0x2cc0f1cc;
      unaff_r4 = unaff_r4 - uVar2;
      unaff_r6 = unaff_r6 + uVar2;
    }
    if (unaff_r5 << 0x1e < 0) {
      uVar2 = FUN_0c12a8bc(unaff_r6,unaff_r4,0x2cb344bc,in_r3);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac2e2;
      in_r3 = 0x2cc0f1cc;
      unaff_r4 = unaff_r4 - uVar2;
      unaff_r6 = unaff_r6 + uVar2;
    }
    if (unaff_r5 << 0x1f < 0) {
      uVar2 = FUN_0c12a8bc(unaff_r6,unaff_r4,0x2cb344c8,in_r3);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac2e2;
      unaff_r4 = unaff_r4 - uVar2;
      unaff_r6 = unaff_r6 + uVar2;
    }
    uVar1 = 0;
    *unaff_r9 = unaff_r4;
    *unaff_r8 = unaff_r6;
  }
  return uVar1;
}


