//  @ 0xc290744  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c29075a) */
/* WARNING: Removing unreachable block (ram,0x0c29075e) */

void FUN_0c290744(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int *piVar5;
  int unaff_r9;
  int iVar6;
  char *unaff_r11;
  int in_r12;
  char in_OV;
  
  uVar1 = (uint)unaff_r4 & in_r12 << 8;
  piVar5 = unaff_r8 + 0xc;
  *unaff_r8 = param_3;
  unaff_r8[1] = uVar1;
  if (uVar1 != 0 && (int)uVar1 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_OV != '\0') {
    if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (param_2 == 0) {
      if ((int)piVar5 < 0) {
        piVar5 = (int *)0x0;
      }
      else if (param_3 < (int)piVar5 + param_4) {
        piVar5 = (int *)(param_3 - param_4);
      }
    }
    iVar6 = 0;
    *(int *)(unaff_r7 + 0xc) = (int)piVar5 + param_4 + -1;
    for (; (int)piVar5 <= *(int *)(unaff_r7 + 0xc); piVar5 = (int *)((int)piVar5 + 1)) {
      piVar4 = piVar5;
      if (*(char *)(unaff_r5 + 0x5b) == '\x01') {
        iVar2 = (int)*(short *)(unaff_r5 + 0x58);
        if ((int)piVar5 < 0) {
          piVar4 = (int *)(iVar2 + (int)piVar5);
          goto LAB_0c2908ba;
        }
        if (iVar2 <= (int)piVar5) {
          piVar4 = (int *)((int)piVar5 - iVar2);
          goto LAB_0c2908ba;
        }
LAB_0c290894:
        *(int **)(unaff_r7 + 8) = piVar4;
        uVar3 = func_0x0c3bec4c();
        iVar2 = *(int *)(unaff_r5 + 0x54);
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        func_0x0c3bec68(*(undefined4 *)(iVar2 + *(int *)(unaff_r7 + 8) * 4),uVar3);
        if (unaff_r9 == *(int *)(unaff_r7 + 8)) {
          iVar6 = *(int *)(unaff_r7 + 4);
        }
      }
      else {
LAB_0c2908ba:
        if ((-1 < (int)piVar4) && ((int)piVar4 < (int)*(short *)(unaff_r5 + 0x58)))
        goto LAB_0c290894;
        func_0x0c1d97ec(2,0x2c6c54a5,0x1f9,0x2c6c63dd);
      }
    }
    if (iVar6 != 0) {
      *(byte *)(unaff_r5 + 0x69) = *(byte *)(unaff_r5 + 0x69) | 8;
      *(int *)(unaff_r5 + 0x4c) = iVar6;
      func_0x0c1c2c40(iVar6,0);
      *(byte *)(unaff_r5 + 0x69) = *(byte *)(unaff_r5 + 0x69) & 0xf7;
    }
    *(short *)(unaff_r5 + 0x50) = (short)unaff_r9;
    func_0x0c3bec84(*(undefined4 *)(*(int *)(unaff_r5 + 0x54) + unaff_r9 * 4),1);
    func_0x0c3bed62();
    *(byte *)(unaff_r5 + 0x69) = *(byte *)(unaff_r5 + 0x69) | 1;
    func_0x0c3be740();
    func_0x0c1d967e();
    param_4 = 0x2c6c5c0c;
    param_3 = 0x2c6c4bc8;
  }
  func_0x0c06b0e8(6,0x2c6c54ed,param_3,param_4);
  iVar6 = func_0x0c3bea48(*unaff_r4);
  if (iVar6 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c618a);
  }
  else {
    uRam200ce880 = func_0x0c1deba0();
    func_0x0c1e17d8(uRam200ce880,0x2c6c5518);
    func_0x0c1bba44(uRam200ce880,2);
    func_0x0c1c1158(uRam200ce880,&UNK_0c310321,7,0);
    iVar6 = *(int *)(iVar6 + 0x14);
    uVar1 = func_0x0c292a9c();
    if (*unaff_r11 == '\0') {
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0x92) == '\0')) {
LAB_0c290986:
        func_0x0c1bba44(uRam200ce880,1);
      }
      else {
        func_0x0c1bbaba();
        if ((uVar1 < 2) && (iVar6 = FUN_0c28f8b0(iVar6 + 8), iVar6 == 0)) {
          uVar3 = 0x58;
        }
        else {
          uVar3 = 0xa4;
        }
        func_0x0c1baf42(uRam200ce880,uVar3,0x196);
      }
    }
    else {
      func_0x0c1baf42(uRam200ce880,0x58,0x196);
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0x92) == '\0')) goto LAB_0c290986;
    }
  }
  iVar6 = func_0x0c3bea48(*unaff_r4);
  if (iVar6 == 0) {
LAB_0c2906be:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5e86);
  }
  else {
    uRam200ce870 = func_0x0c1deba0();
    func_0x0c1e17d8(uRam200ce870,0x2c6c553f);
    func_0x0c1bba44(uRam200ce870,2);
    func_0x0c1bba44(uRam200ce870,0x4000);
    func_0x0c1c1158(uRam200ce870,&UNK_0c30da01,7,0);
    iVar6 = *(int *)(iVar6 + 0x14);
    if (iVar6 == 0) goto LAB_0c2906be;
    uVar1 = func_0x0c292a9c();
    func_0x0c1baf42(uRam200ce870,0xc,0x196);
    if (((uVar1 < 2) && (iVar2 = FUN_0c28f8b0(iVar6 + 8), iVar2 == 0)) ||
       (*(char *)(iVar6 + 0x88) == '\x02')) {
      func_0x0c1bba44(uRam200ce870,1);
    }
    else {
      func_0x0c1bbaba(uRam200ce870,1);
      if (*(char *)(iVar6 + 0x92) == '\0') {
        uVar3 = 0x58;
      }
      else {
        uVar3 = 0xc;
      }
      func_0x0c1baf42(uRam200ce870,uVar3,0x196);
    }
  }
  if (*unaff_r11 != '\0') {
    uRam200ce87c = func_0x0c1bf09c();
    func_0x0c2f3a00();
    func_0x0c1baf58(uRam200ce87c,0x24,0x1e0);
    func_0x0c1bba44(uRam200ce87c,0x10);
    func_0x0c1c2f4a(uRam200ce87c,0);
    func_0x0c44f0f4(uRam200ce87c,0);
    func_0x0c1bba44(uRam200ce87c,0x40000);
    func_0x0c1bba44(uRam200ce87c,0x20000);
    func_0x0c1bafd8(uRam200ce87c,7);
    if (*unaff_r11 != '\0') goto LAB_0c29048c;
  }
  if (*unaff_r4 != 0) {
    func_0x0c3bea48();
  }
LAB_0c29048c:
  func_0x0c1c1158(*unaff_r4,&UNK_0c30fa85,0);
  uRam200ce8c8 = func_0x0c3b4534(0x20001,&UNK_0c30dedd,0);
  func_0x0c1d967e();
  func_0x0c06b0e8(6,0x2c6c5568,0x2c6c4bc8,0x2c6c5c0c);
  return;
}


