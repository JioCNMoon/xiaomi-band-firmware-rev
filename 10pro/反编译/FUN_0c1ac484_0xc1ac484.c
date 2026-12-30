// FUN_0c1ac484 @ 0xc1ac484  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1ac484(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  uint *unaff_r9;
  
  if (!SBORROW4(unaff_r4,0xb3)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  param_1 = unaff_r6 + param_1;
  if ((int)(unaff_r4 - 0xb3) < 0) {
    uVar2 = FUN_0c12a8bc(param_1);
    if ((-1 < (int)uVar2) && (uVar2 < unaff_r4)) {
      unaff_r4 = unaff_r4 - uVar2;
      param_1 = param_1 + uVar2;
      param_4 = 0x2cc0f1cc;
      goto joined_r0x0c1ac334;
    }
LAB_0c1ac45c:
    uVar1 = 0xffffd680;
  }
  else {
joined_r0x0c1ac334:
    if (unaff_r5 << 0x1b < 0) {
      uVar2 = FUN_0c12a8bc(param_1,unaff_r4,0x2cb34518,param_4);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac45c;
      param_4 = 0x2cc0f1cc;
      unaff_r4 = unaff_r4 - uVar2;
      param_1 = param_1 + uVar2;
    }
    if (unaff_r5 << 0x1c < 0) {
      uVar2 = FUN_0c12a8bc(param_1,unaff_r4,0x2cb3452c,param_4);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac45c;
      param_4 = 0x2cc0f1cc;
      unaff_r4 = unaff_r4 - uVar2;
      param_1 = param_1 + uVar2;
    }
    if (unaff_r5 << 0x1d < 0) {
      uVar2 = FUN_0c12a8bc(param_1,unaff_r4,0x2cb3453c,param_4);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac45c;
      unaff_r4 = unaff_r4 - uVar2;
      param_1 = param_1 + uVar2;
      param_4 = 0x2cc0f1cc;
    }
    if (unaff_r5 << 0x1e < 0) {
      uVar2 = FUN_0c12a8bc(param_1,unaff_r4,0x2cb3454c,param_4);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac45c;
      param_4 = 0x2cc0f1cc;
      unaff_r4 = unaff_r4 - uVar2;
      param_1 = param_1 + uVar2;
    }
    if (unaff_r5 << 0x1f < 0) {
      uVar2 = FUN_0c12a8bc(param_1,unaff_r4,_FUN_0c1ac484,param_4);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac45c;
      param_4 = 0x2cc0f1cc;
      unaff_r4 = unaff_r4 - uVar2;
      param_1 = param_1 + uVar2;
    }
    if (unaff_r5 << 0x10 < 0) {
      uVar2 = FUN_0c12a8bc(param_1,unaff_r4,uRam0c1ac488,param_4);
      if (((int)uVar2 < 0) || (unaff_r4 <= uVar2)) goto LAB_0c1ac45c;
      unaff_r4 = unaff_r4 - uVar2;
      param_1 = param_1 + uVar2;
    }
    uVar1 = 0;
    *unaff_r9 = unaff_r4;
    *unaff_r8 = param_1;
  }
  return uVar1;
}


