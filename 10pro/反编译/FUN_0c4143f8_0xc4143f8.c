// FUN_0c4143f8 @ 0xc4143f8  (thumb)

void FUN_0c4143f8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  
  FUN_0c9d988c();
  FUN_0c9d9994(unaff_r7 + 8,0x2cb8e574,0x2cb8df98,0);
  FUN_0c9d8d44(unaff_r7 + 8,&UNK_0c4d4f35);
  FUN_0c9d8d54(unaff_r7 + 8,&UNK_0c4d403d);
  FUN_0c9d8dcc(unaff_r7 + 8,10);
  iVar1 = MAX_VALUE();
  iVar2 = MIN_VALUE();
  iVar3 = EPSILON();
  iVar4 = POSITIVE_INFINITY();
  if (*(char *)(unaff_r6 + 0x139) == '\0') {
    if (*(char *)(unaff_r6 + 0xd1) == '\0') {
      uVar7 = *unaff_r9;
    }
    else {
      if (((iVar1 == 0) || (iVar2 == 0)) || (iVar3 == 0)) goto LAB_0c414c4a;
      uVar5 = *unaff_r9;
      uVar6 = *unaff_r5;
      uVar7 = uVar5 & 0xfffffffb;
      *unaff_r5 = uVar6 & 0xfffffffb;
      *unaff_r9 = uVar7;
      if (((uVar5 | uVar6) & 0xfffffffb) == 0xb) {
        *unaff_r8 = 0xb;
        *unaff_r9 = 0;
        *unaff_r5 = 0;
        uVar6 = 0xb;
        goto LAB_0c414c92;
      }
    }
  }
  else {
    if (((iVar1 == 0) || (iVar2 == 0)) || (iVar4 == 0)) {
LAB_0c414c4a:
      FUN_0c130d20(3,0x2cb8e594,0x2cb8dd08,0x2cd1c10c);
      return;
    }
    uVar5 = *unaff_r9;
    uVar6 = *unaff_r5;
    uVar7 = uVar5 & 0xfffffff7;
    *unaff_r5 = uVar6 & 0xfffffff7;
    *unaff_r9 = uVar7;
    if (((uVar5 | uVar6) & 0xfffffff7) == 7) {
      *unaff_r8 = 7;
      *unaff_r9 = 0;
      *unaff_r5 = 0;
      uVar6 = 7;
      goto LAB_0c414c92;
    }
  }
  if ((uVar7 & 1) == 0) {
    if ((int)(uVar7 << 0x1e) < 0) {
      uVar6 = 2;
      uVar5 = uVar6;
    }
    else if ((int)(uVar7 << 0x1d) < 0) {
      uVar6 = 4;
      uVar5 = uVar6;
    }
    else {
      if (-1 < (int)(uVar7 << 0x1c)) {
        return;
      }
      uVar6 = 8;
      uVar5 = uVar6;
    }
  }
  else {
    uVar6 = 1;
    uVar5 = uVar7 & 1;
  }
  *unaff_r9 = ~uVar6 & uVar7;
  *unaff_r8 = uVar5;
LAB_0c414c92:
  FUN_0c9d986c(unaff_r7 + 8,uVar6);
  FUN_0c9d8e34(unaff_r7 + 8,1);
  iVar1 = FUN_0c9d8e7c(unaff_r7 + 8);
  if (iVar1 == 0) {
    FUN_0c413ec8();
  }
  return;
}


