// FUN_0ca4f8b0 @ 0xca4f8b0  (thumb)

int FUN_0ca4f8b0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  
code_r0x0ca4f8b0:
  iVar7 = unaff_r10[4];
  if (0xb < iVar7) goto FUN_0ca4f2ba;
  iVar2 = FUN_0ca4f9c0(unaff_r10[5]);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  iVar7 = FUN_0ca4f95c(iVar7,iVar2);
  uVar4 = 0x2cbe963c;
  iVar7 = unaff_r10[3] + iVar7;
LAB_0ca4f864:
  iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,uVar4,iVar7);
  unaff_r8 = unaff_r8 - iVar7;
  unaff_r5 = unaff_r5 + iVar7;
FUN_0ca4f2ba:
  while( true ) {
    cVar1 = *unaff_r6;
    if (cVar1 == '\0') {
      if (unaff_r8 < 1) {
        return 0;
      }
      *unaff_r5 = '\0';
      return unaff_r9 - unaff_r8;
    }
    if (unaff_r8 < 1) {
      return 0;
    }
    unaff_r6 = unaff_r6 + 1;
    pcVar6 = unaff_r6;
    if (cVar1 == '%') break;
    *unaff_r5 = cVar1;
    unaff_r8 = unaff_r8 + -1;
    unaff_r5 = unaff_r5 + 1;
  }
FUN_0ca4f2d2:
  unaff_r6 = pcVar6 + 1;
  cVar1 = *pcVar6;
  pcVar6 = unaff_r6;
  switch(cVar1) {
  case '%':
    unaff_r8 = unaff_r8 + -1;
    *unaff_r5 = '%';
    unaff_r5 = unaff_r5 + 1;
  default:
    goto FUN_0ca4f2ba;
  case 'A':
    iVar7 = unaff_r10[6];
    if (iVar7 < 7) {
      iVar2 = 0x2ce27e58;
      goto LAB_0ca4f510;
    }
    goto FUN_0ca4f2ba;
  case 'B':
    iVar7 = unaff_r10[4];
    if (iVar7 < 0xc) {
      iVar2 = 0x2ce27df8;
      goto LAB_0ca4f510;
    }
    goto FUN_0ca4f2ba;
  case 'C':
    iVar7 = (unaff_r10[5] + 0x76c) / 100;
    break;
  case 'D':
  case 'x':
    iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd654,unaff_r10[4] + 1);
    unaff_r8 = unaff_r8 - iVar7;
    unaff_r5 = unaff_r5 + iVar7;
    goto FUN_0ca4f2ba;
  case 'E':
  case 'O':
    goto FUN_0ca4f2d2;
  case 'F':
    iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd668,unaff_r10[5] + 0x76c);
    unaff_r8 = unaff_r8 - iVar7;
    unaff_r5 = unaff_r5 + iVar7;
    goto FUN_0ca4f2ba;
  case 'G':
    iVar2 = FUN_0ca4f164();
    iVar5 = unaff_r10[5];
    iVar7 = iVar5 + 0x76c;
    if (unaff_r10[7] < 3) {
      if (iVar2 != 1) {
        iVar7 = iVar5 + 0x76b;
      }
    }
    else if ((0x168 < unaff_r10[7]) && (iVar2 == 1)) {
      iVar7 = iVar5 + 0x76d;
    }
    goto LAB_0ca4f674;
  case 'H':
    iVar7 = unaff_r10[2];
    break;
  case 'I':
    iVar7 = unaff_r10[2] % 0xc;
    if (iVar7 == 0) {
      iVar7 = 0xc;
    }
    break;
  case 'M':
    iVar7 = unaff_r10[1];
    break;
  case 'P':
    iVar7 = unaff_r10[2];
    uVar4 = 0x2cbf7308;
    uVar3 = 0x2ccf48ac;
    goto LAB_0ca4f654;
  case 'R':
    iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cc651a8,unaff_r10[2]);
    unaff_r8 = unaff_r8 - iVar7;
    unaff_r5 = unaff_r5 + iVar7;
    goto FUN_0ca4f2ba;
  case 'S':
    iVar7 = *unaff_r10;
    break;
  case 'T':
  case 'X':
    iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbef4ac,unaff_r10[2]);
    unaff_r8 = unaff_r8 - iVar7;
    unaff_r5 = unaff_r5 + iVar7;
    goto FUN_0ca4f2ba;
  case 'U':
    iVar7 = ((unaff_r10[7] + 7) - unaff_r10[6]) / 7;
    break;
  case 'V':
    goto FUN_0ca4f85a;
  case 'W':
    iVar7 = ((unaff_r10[7] + 7) - (unaff_r10[6] + 6) % 7) / 7;
    break;
  case 'Y':
    iVar7 = unaff_r10[5] + 0x76c;
LAB_0ca4f674:
    iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe278c,iVar7);
    unaff_r8 = unaff_r8 - iVar7;
    unaff_r5 = unaff_r5 + iVar7;
    goto FUN_0ca4f2ba;
  case 'Z':
    if ((((char *)unaff_r10[10] != (char *)0x0) && (*(char *)unaff_r10[10] != '\0')) ||
       (((uint)unaff_r10[8] < 2 &&
        ((pcVar6 = *(char **)(unaff_r10[8] * 4 + 0x200ee710), pcVar6 != (char *)0x0 &&
         (*pcVar6 != '\0')))))) {
      iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe8de4);
      unaff_r8 = unaff_r8 - iVar7;
      unaff_r5 = unaff_r5 + iVar7;
    }
    goto FUN_0ca4f2ba;
  case 'a':
    iVar7 = unaff_r10[6];
    if (iVar7 < 7) {
      iVar2 = 0x2ce27e74;
      goto LAB_0ca4f510;
    }
    goto FUN_0ca4f2ba;
  case 'b':
  case 'h':
    iVar7 = unaff_r10[4];
    if (iVar7 < 0xc) {
      iVar2 = 0x2ce27e28;
LAB_0ca4f510:
      iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe8de4,*(undefined4 *)(iVar2 + iVar7 * 4));
      unaff_r8 = unaff_r8 - iVar7;
      unaff_r5 = unaff_r5 + iVar7;
    }
    goto FUN_0ca4f2ba;
  case 'c':
    if ((unaff_r10[6] < 7) && (unaff_r10[4] < 0xc)) {
      iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd634,
                           *(undefined4 *)(unaff_r10[6] * 4 + 0x2ce27e74));
      unaff_r8 = unaff_r8 - iVar7;
      unaff_r5 = unaff_r5 + iVar7;
    }
    goto FUN_0ca4f2ba;
  case 'd':
    iVar7 = unaff_r10[3];
    break;
  case 'e':
    iVar7 = unaff_r10[3];
    goto LAB_0ca4f878;
  case 'g':
    iVar2 = FUN_0ca4f164();
    iVar5 = unaff_r10[5];
    iVar7 = iVar5 + 0x76c;
    if (unaff_r10[7] < 3) {
      if (iVar2 != 1) {
        iVar7 = iVar5 + 0x76b;
      }
    }
    else if ((0x168 < unaff_r10[7]) && (iVar2 == 1)) {
      iVar7 = iVar5 + 0x76d;
    }
    goto LAB_0ca4f82a;
  case 'j':
    goto code_r0x0ca4f8b0;
  case 'k':
    iVar7 = unaff_r10[2];
    goto LAB_0ca4f878;
  case 'l':
    iVar7 = unaff_r10[2] % 0xc;
    if (iVar7 == 0) {
      iVar7 = 0xc;
    }
LAB_0ca4f878:
    iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd664,iVar7);
    unaff_r8 = unaff_r8 - iVar7;
    unaff_r5 = unaff_r5 + iVar7;
    goto FUN_0ca4f2ba;
  case 'm':
    iVar7 = unaff_r10[4] + 1;
    break;
  case 'n':
    unaff_r8 = unaff_r8 + -1;
    *unaff_r5 = '\n';
    unaff_r5 = unaff_r5 + 1;
    goto FUN_0ca4f2ba;
  case 'p':
    iVar7 = unaff_r10[2];
    uVar4 = 0x2cc54b48;
    uVar3 = 0x2cc4919c;
LAB_0ca4f654:
    if (0xb < iVar7) {
      uVar4 = uVar3;
    }
    FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe8de4,uVar4);
    unaff_r8 = unaff_r8 + -2;
    unaff_r5 = unaff_r5 + 2;
    goto FUN_0ca4f2ba;
  case 'r':
    iVar7 = unaff_r10[2] % 0xc;
    if (iVar7 == 0) {
      iVar7 = 0xc;
    }
    iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd678,iVar7);
    unaff_r8 = unaff_r8 - iVar7;
    unaff_r5 = unaff_r5 + iVar7;
    goto FUN_0ca4f2ba;
  case 's':
    iVar7 = unaff_r10[1];
    iVar2 = unaff_r10[2];
    iVar5 = unaff_r10[3];
    *(int *)(unaff_r7 + 4) = *unaff_r10;
    *(int *)(unaff_r7 + 8) = iVar7;
    *(int *)(unaff_r7 + 0xc) = iVar2;
    *(int *)(unaff_r7 + 0x10) = iVar5;
    iVar7 = unaff_r10[5];
    iVar2 = unaff_r10[6];
    iVar5 = unaff_r10[7];
    *(int *)(unaff_r7 + 0x14) = unaff_r10[4];
    *(int *)(unaff_r7 + 0x18) = iVar7;
    *(int *)(unaff_r7 + 0x1c) = iVar2;
    *(int *)(unaff_r7 + 0x20) = iVar5;
    iVar7 = unaff_r10[9];
    iVar2 = unaff_r10[10];
    *(int *)(unaff_r7 + 0x24) = unaff_r10[8];
    *(int *)(unaff_r7 + 0x28) = iVar7;
    *(int *)(unaff_r7 + 0x2c) = iVar2;
    FUN_0ca532a0(unaff_r7 + 4);
    iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd68c);
    unaff_r8 = unaff_r8 - iVar7;
    unaff_r5 = unaff_r5 + iVar7;
    goto FUN_0ca4f2ba;
  case 't':
    unaff_r8 = unaff_r8 + -1;
    *unaff_r5 = '\t';
    unaff_r5 = unaff_r5 + 1;
    goto FUN_0ca4f2ba;
  case 'u':
    iVar7 = unaff_r10[6];
    if (iVar7 == 0) {
      iVar7 = 7;
    }
    goto LAB_0ca4f5d0;
  case 'w':
    iVar7 = unaff_r10[6];
LAB_0ca4f5d0:
    iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cc8e008,iVar7);
    unaff_r8 = unaff_r8 - iVar7;
    unaff_r5 = unaff_r5 + iVar7;
    goto FUN_0ca4f2ba;
  case 'y':
    iVar7 = unaff_r10[5];
LAB_0ca4f82a:
    iVar7 = iVar7 % 100;
    break;
  case 'z':
    if (-1 < unaff_r10[8]) {
      iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd690,
                           (unaff_r10[9] / 0xe10) * 100 + (unaff_r10[9] % 0xe10) / 0x3c);
      unaff_r8 = unaff_r8 - iVar7;
      unaff_r5 = unaff_r5 + iVar7;
    }
    goto FUN_0ca4f2ba;
  }
  iVar7 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cce1420,iVar7);
  unaff_r8 = unaff_r8 - iVar7;
  unaff_r5 = unaff_r5 + iVar7;
  goto FUN_0ca4f2ba;
FUN_0ca4f85a:
  iVar7 = FUN_0ca4f164();
  uVar4 = 0x2cce1420;
  goto LAB_0ca4f864;
}


