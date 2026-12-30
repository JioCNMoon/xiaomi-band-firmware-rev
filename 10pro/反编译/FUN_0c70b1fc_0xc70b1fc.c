// FUN_0c70b1fc @ 0xc70b1fc  (thumb)

byte FUN_0c70b1fc(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined4 unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  undefined4 unaff_r10;
  uint in_r12;
  uint in_lr;
  
LAB_0c70b200:
  if (param_4 == unaff_r5) {
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = 8;
    FUN_0c70b018();
    param_4 = 0x2888f059;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    goto LAB_0c70b1ee;
  }
  if (param_4 < unaff_r5 || param_4 == unaff_r5) {
    if (param_4 == in_r12) goto LAB_0c70b274;
    if (param_4 <= in_r12) {
      if (param_4 == in_lr) {
        return *unaff_r9 & 1;
      }
      if (param_4 == 0x2888f059) {
        unaff_r9 = (byte *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
        *(undefined4 *)((int)register0x00000054 + -0x20) = 8;
        bVar1 = FUN_0c70b018();
        *(byte *)(unaff_r7 + 5) = bVar1 & 1;
        param_4 = unaff_r6;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
        goto LAB_0c70b1ee;
      }
      goto LAB_0c70b200;
    }
    if (param_4 != unaff_r8) goto LAB_0c70b200;
    param_4 = 0x2888f059;
    if (((*(byte *)(unaff_r7 + 7) ^ *(byte *)(unaff_r7 + 6) |
         *(byte *)(unaff_r7 + 7) & *(byte *)(unaff_r7 + 6)) & 1) == 0) {
      param_4 = unaff_r5;
    }
  }
  else {
    if (param_4 == unaff_r6) {
      param_4 = 0x853bc0f5;
      if ((*(byte *)(unaff_r7 + 5) & 1) == 0) {
        param_4 = 0xb3605f08;
      }
      goto LAB_0c70b1ee;
    }
    if (unaff_r6 < param_4) {
      if (param_4 == param_3) {
        *unaff_r9 = 1;
        param_4 = 0x4d6adbce;
        goto LAB_0c70b1ee;
      }
      goto LAB_0c70b200;
    }
    if (param_4 == param_2) {
      param_4 = 0xc6078136;
      goto LAB_0c70b1ee;
    }
    if (param_4 != param_1) goto LAB_0c70b200;
    *unaff_r9 = 0;
LAB_0c70b274:
    param_4 = 0x266cfcb9;
  }
LAB_0c70b1ee:
  param_3 = 0xc6078136;
  param_2 = 0x853bc0f5;
  param_1 = 0xb3605f08;
  in_r12 = 0x4d6adbce;
  in_lr = 0x266cfcb9;
  goto LAB_0c70b200;
}


