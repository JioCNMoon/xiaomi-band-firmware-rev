// FUN_0c19c1b4 @ 0xc19c1b4  (thumb)

int FUN_0c19c1b4(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r7;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != 0) {
    return -0x4080;
  }
  FUN_0c1846cc(unaff_r7 + 3);
  FUN_0c1846cc(unaff_r7 + 6);
  FUN_0c1846cc(unaff_r7 + 9);
  FUN_0c1846cc(unaff_r7 + 0xc);
  FUN_0c1846cc(unaff_r7 + 0x15);
  FUN_0c1846cc(unaff_r7 + 0x18);
  FUN_0c1846cc(unaff_r7 + 0xf);
  FUN_0c1846cc(unaff_r7 + 0x12);
  FUN_0c1846cc(unaff_r7 + 0x1b);
  FUN_0c1846cc(unaff_r7 + 0x1e);
  iVar1 = FUN_0c184b3c(unaff_r7 + 3);
  if (iVar1 != 0) goto LAB_0c19c21a;
  iVar3 = unaff_r4 + 8;
  iVar1 = FUN_0c184db4(unaff_r7 + 3,iVar3);
  if (-1 < iVar1) {
    FUN_0c1846e4(unaff_r7 + 6);
    FUN_0c1846e4(unaff_r7 + 9);
    FUN_0c1846e4(unaff_r7 + 0xc);
    FUN_0c1846e4(unaff_r7 + 0x15);
    FUN_0c1846e4(unaff_r7 + 0x18);
    FUN_0c1846e4(unaff_r7 + 3);
    FUN_0c1846e4(unaff_r7 + 0xf);
    FUN_0c1846e4(unaff_r7 + 0x12);
    FUN_0c1846e4(unaff_r7 + 0x1e);
    FUN_0c1846e4(unaff_r7 + 0x1b);
    iVar1 = -4;
    goto LAB_0c19c2e0;
  }
  iVar1 = FUN_0c184814(unaff_r7 + 0x1b,unaff_r7 + 3);
  if (iVar1 != 0) goto LAB_0c19c21a;
  FUN_0c1846cc(unaff_r7 + 0x21);
  if (*(int *)(unaff_r4 + 0xa0) == 0) {
    iVar5 = 0xc;
    iVar4 = unaff_r4 + 0x98;
    iVar2 = unaff_r4 + 0x8c;
    do {
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        iVar1 = -0x4480;
        break;
      }
      iVar1 = *(int *)(unaff_r4 + 4);
      *unaff_r7 = iVar4;
      iVar1 = FUN_0c186f58(iVar4,iVar1 + -1);
      if ((iVar1 != 0) ||
         (iVar1 = FUN_0c186f58(unaff_r7 + 0x21,*(int *)(unaff_r4 + 4) + -1), iVar1 != 0)) break;
      unaff_r7[1] = iVar2;
      iVar1 = FUN_0c18571c(iVar2,iVar4,unaff_r7 + 0x21);
      if ((iVar1 != 0) || (iVar1 = FUN_0c185fd4(iVar2,iVar2,iVar3), iVar1 != 0)) break;
      iVar1 = FUN_0c1870b4(iVar2,iVar2,iVar3);
      if (iVar1 == 0) {
        iVar1 = FUN_0c18571c(iVar2,iVar2,unaff_r7 + 0x21);
        if ((iVar1 == 0) && (iVar1 = FUN_0c185fd4(iVar2,iVar2,iVar3), iVar1 == 0)) {
          iVar1 = FUN_0c186068(iVar2,iVar2,unaff_r4 + 0x14,iVar3);
          goto joined_r0x0c19c65c;
        }
        break;
      }
    } while (iVar1 == -0xe);
LAB_0c19c660:
    FUN_0c1846e4(unaff_r7 + 0x21);
LAB_0c19c21a:
    FUN_0c1846e4(unaff_r7 + 6);
    FUN_0c1846e4(unaff_r7 + 9);
    FUN_0c1846e4(unaff_r7 + 0xc);
    FUN_0c1846e4(unaff_r7 + 0x15);
    FUN_0c1846e4(unaff_r7 + 0x18);
    FUN_0c1846e4(unaff_r7 + 3);
    FUN_0c1846e4(unaff_r7 + 0xf);
    FUN_0c1846e4(unaff_r7 + 0x12);
    FUN_0c1846e4(unaff_r7 + 0x1e);
    FUN_0c1846e4(unaff_r7 + 0x1b);
  }
  else {
    iVar2 = unaff_r4 + 0x8c;
    unaff_r7[1] = iVar2;
    iVar1 = FUN_0c18571c(iVar2,iVar2,iVar2);
    if ((iVar1 != 0) || (iVar1 = FUN_0c185fd4(iVar2,iVar2,iVar3), iVar1 != 0)) goto LAB_0c19c660;
    iVar2 = unaff_r4 + 0x98;
    *unaff_r7 = iVar2;
    iVar1 = FUN_0c18571c(iVar2,iVar2,iVar2);
    if (iVar1 != 0) goto LAB_0c19c660;
    iVar1 = FUN_0c185fd4(iVar2,iVar2,iVar3);
joined_r0x0c19c65c:
    if (iVar1 != 0) goto LAB_0c19c660;
    FUN_0c1846e4(unaff_r7 + 0x21);
    iVar1 = FUN_0c18571c(unaff_r7 + 3,unaff_r7 + 3,unaff_r7[1]);
    if ((iVar1 != 0) || (iVar1 = FUN_0c185fd4(unaff_r7 + 3,unaff_r7 + 3,iVar3), iVar1 != 0))
    goto LAB_0c19c21a;
    iVar2 = unaff_r4 + 0x2c;
    iVar1 = FUN_0c185568(unaff_r7 + 6,iVar2,1);
    if (iVar1 != 0) goto LAB_0c19c21a;
    iVar4 = unaff_r4 + 0x38;
    iVar1 = FUN_0c185568(unaff_r7 + 9,iVar4,1);
    if (((((((iVar1 != 0) || (iVar1 = FUN_0c186f58(unaff_r7 + 0xc,0x1c), iVar1 != 0)) ||
           (iVar1 = FUN_0c18571c(unaff_r7 + 0x15,unaff_r7 + 6,unaff_r7 + 0xc), iVar1 != 0)) ||
          ((iVar1 = FUN_0c1852d4(unaff_r7 + 0x15,unaff_r7 + 0x15,unaff_r4 + 0x44), iVar1 != 0 ||
           (iVar1 = FUN_0c186f58(unaff_r7 + 0xc,0x1c), iVar1 != 0)))) ||
         ((iVar1 = FUN_0c18571c(unaff_r7 + 0x18,unaff_r7 + 9,unaff_r7 + 0xc), iVar1 != 0 ||
          ((iVar1 = FUN_0c1852d4(unaff_r7 + 0x18,unaff_r7 + 0x18,unaff_r4 + 0x50), iVar1 != 0 ||
           (iVar1 = FUN_0c186068(unaff_r7 + 0xf,unaff_r7 + 3,unaff_r7 + 0x15,iVar2), iVar1 != 0)))))
         ) || (iVar1 = FUN_0c186068(unaff_r7 + 0x12,unaff_r7 + 3,unaff_r7 + 0x18,iVar4), iVar1 != 0)
        ) || ((((iVar1 = FUN_0c185344(unaff_r7 + 3,unaff_r7 + 0xf,unaff_r7 + 0x12), iVar1 != 0 ||
                (iVar1 = FUN_0c18571c(unaff_r7 + 0xf,unaff_r7 + 3,unaff_r4 + 0x5c), iVar1 != 0)) ||
               (iVar1 = FUN_0c185fd4(unaff_r7 + 3,unaff_r7 + 0xf,iVar2), iVar1 != 0)) ||
              (((iVar1 = FUN_0c18571c(unaff_r7 + 0xf,unaff_r7 + 3,iVar4), iVar1 != 0 ||
                (iVar1 = FUN_0c1852d4(unaff_r7 + 3,unaff_r7 + 0x12,unaff_r7 + 0xf), iVar1 != 0)) ||
               ((iVar1 = FUN_0c18571c(unaff_r7 + 3,unaff_r7 + 3,*unaff_r7), iVar1 != 0 ||
                ((iVar1 = FUN_0c185fd4(unaff_r7 + 3,unaff_r7 + 3,iVar3), iVar1 != 0 ||
                 (iVar1 = FUN_0c186068(unaff_r7 + 0x1e,unaff_r7 + 3,unaff_r4 + 0x14,iVar3),
                 iVar1 != 0)))))))))) goto LAB_0c19c21a;
    iVar1 = FUN_0c184db4(unaff_r7 + 0x1e,unaff_r7 + 0x1b);
    if (iVar1 != 0) {
      FUN_0c1846e4(unaff_r7 + 6);
      FUN_0c1846e4(unaff_r7 + 9);
      FUN_0c1846e4(unaff_r7 + 0xc);
      FUN_0c1846e4(unaff_r7 + 0x15);
      FUN_0c1846e4(unaff_r7 + 0x18);
      FUN_0c1846e4(unaff_r7 + 3);
      FUN_0c1846e4(unaff_r7 + 0xf);
      FUN_0c1846e4(unaff_r7 + 0x12);
      FUN_0c1846e4(unaff_r7 + 0x1e);
      FUN_0c1846e4(unaff_r7 + 0x1b);
      return -0x4380;
    }
    iVar1 = FUN_0c184be8(unaff_r7 + 3,unaff_r7[0x2e],*(undefined4 *)(unaff_r4 + 4));
    FUN_0c1846e4(unaff_r7 + 6);
    FUN_0c1846e4(unaff_r7 + 9);
    FUN_0c1846e4(unaff_r7 + 0xc);
    FUN_0c1846e4(unaff_r7 + 0x15);
    FUN_0c1846e4(unaff_r7 + 0x18);
    FUN_0c1846e4(unaff_r7 + 3);
    FUN_0c1846e4(unaff_r7 + 0xf);
    FUN_0c1846e4(unaff_r7 + 0x12);
    FUN_0c1846e4(unaff_r7 + 0x1e);
    FUN_0c1846e4(unaff_r7 + 0x1b);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (iVar1 + 0x7f < 0 != SCARRY4(iVar1,0x7f)) {
    return iVar1;
  }
LAB_0c19c2e0:
  return iVar1 + -0x4300;
}


