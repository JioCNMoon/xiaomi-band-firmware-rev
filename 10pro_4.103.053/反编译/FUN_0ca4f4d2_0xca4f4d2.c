// FUN_0ca4f4d2 @ 0xca4f4d2  (thumb)

int FUN_0ca4f4d2(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  
code_r0x0ca4f4d2:
  iVar4 = unaff_r10[3];
code_r0x0ca4f4d6:
  iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cce1420,iVar4);
  unaff_r8 = unaff_r8 - iVar4;
  unaff_r5 = unaff_r5 + iVar4;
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
    pcVar7 = unaff_r6;
    if (cVar1 == '%') break;
    *unaff_r5 = cVar1;
    unaff_r8 = unaff_r8 + -1;
    unaff_r5 = unaff_r5 + 1;
  }
FUN_0ca4f2d2:
  unaff_r6 = pcVar7 + 1;
  cVar1 = *pcVar7;
  pcVar7 = unaff_r6;
  switch(cVar1) {
  case '%':
    unaff_r8 = unaff_r8 + -1;
    *unaff_r5 = '%';
    unaff_r5 = unaff_r5 + 1;
  default:
    goto FUN_0ca4f2ba;
  case 'A':
    iVar4 = unaff_r10[6];
    if (6 < iVar4) goto FUN_0ca4f2ba;
    iVar2 = 0x2ce27e58;
    break;
  case 'B':
    iVar4 = unaff_r10[4];
    if (0xb < iVar4) goto FUN_0ca4f2ba;
    iVar2 = 0x2ce27df8;
    break;
  case 'C':
    goto FUN_0ca4f526;
  case 'D':
  case 'x':
    iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd654,unaff_r10[4] + 1);
    unaff_r8 = unaff_r8 - iVar4;
    unaff_r5 = unaff_r5 + iVar4;
    goto FUN_0ca4f2ba;
  case 'E':
  case 'O':
    goto FUN_0ca4f2d2;
  case 'F':
    iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd668,unaff_r10[5] + 0x76c);
    unaff_r8 = unaff_r8 - iVar4;
    unaff_r5 = unaff_r5 + iVar4;
    goto FUN_0ca4f2ba;
  case 'G':
    iVar2 = FUN_0ca4f164();
    iVar5 = unaff_r10[5];
    iVar4 = iVar5 + 0x76c;
    if (unaff_r10[7] < 3) {
      if (iVar2 != 1) {
        iVar4 = iVar5 + 0x76b;
      }
    }
    else if ((0x168 < unaff_r10[7]) && (iVar2 == 1)) {
      iVar4 = iVar5 + 0x76d;
    }
    goto code_r0x0ca4f674;
  case 'H':
    iVar4 = unaff_r10[2];
    goto code_r0x0ca4f4d6;
  case 'I':
    iVar4 = unaff_r10[2] % 0xc;
    if (iVar4 == 0) {
      iVar4 = 0xc;
    }
    goto code_r0x0ca4f4d6;
  case 'M':
    iVar4 = unaff_r10[1];
    goto code_r0x0ca4f4d6;
  case 'P':
    iVar4 = unaff_r10[2];
    uVar6 = 0x2cbf7308;
    uVar3 = 0x2ccf48ac;
    goto code_r0x0ca4f654;
  case 'R':
    iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cc651a8,unaff_r10[2]);
    unaff_r8 = unaff_r8 - iVar4;
    unaff_r5 = unaff_r5 + iVar4;
    goto FUN_0ca4f2ba;
  case 'S':
    iVar4 = *unaff_r10;
    goto code_r0x0ca4f4d6;
  case 'T':
  case 'X':
    iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbef4ac,unaff_r10[2]);
    unaff_r8 = unaff_r8 - iVar4;
    unaff_r5 = unaff_r5 + iVar4;
    goto FUN_0ca4f2ba;
  case 'U':
    iVar4 = ((unaff_r10[7] + 7) - unaff_r10[6]) / 7;
    goto code_r0x0ca4f4d6;
  case 'V':
    iVar4 = FUN_0ca4f164();
    uVar6 = 0x2cce1420;
    goto code_r0x0ca4f864;
  case 'W':
    iVar4 = ((unaff_r10[7] + 7) - (unaff_r10[6] + 6) % 7) / 7;
    goto code_r0x0ca4f4d6;
  case 'Y':
    iVar4 = unaff_r10[5] + 0x76c;
code_r0x0ca4f674:
    iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe278c,iVar4);
    unaff_r8 = unaff_r8 - iVar4;
    unaff_r5 = unaff_r5 + iVar4;
    goto FUN_0ca4f2ba;
  case 'Z':
    if ((((char *)unaff_r10[10] != (char *)0x0) && (*(char *)unaff_r10[10] != '\0')) ||
       (((uint)unaff_r10[8] < 2 &&
        ((pcVar7 = *(char **)(unaff_r10[8] * 4 + 0x200ee710), pcVar7 != (char *)0x0 &&
         (*pcVar7 != '\0')))))) {
      iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe8de4);
      unaff_r8 = unaff_r8 - iVar4;
      unaff_r5 = unaff_r5 + iVar4;
    }
    goto FUN_0ca4f2ba;
  case 'a':
    iVar4 = unaff_r10[6];
    if (6 < iVar4) goto FUN_0ca4f2ba;
    iVar2 = 0x2ce27e74;
    break;
  case 'b':
  case 'h':
    iVar4 = unaff_r10[4];
    if (0xb < iVar4) goto FUN_0ca4f2ba;
    iVar2 = 0x2ce27e28;
    break;
  case 'c':
    if ((unaff_r10[6] < 7) && (unaff_r10[4] < 0xc)) {
      iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd634,
                           *(undefined4 *)(unaff_r10[6] * 4 + 0x2ce27e74));
      unaff_r8 = unaff_r8 - iVar4;
      unaff_r5 = unaff_r5 + iVar4;
    }
    goto FUN_0ca4f2ba;
  case 'd':
    goto code_r0x0ca4f4d2;
  case 'e':
    iVar4 = unaff_r10[3];
    goto code_r0x0ca4f878;
  case 'g':
    iVar2 = FUN_0ca4f164();
    iVar5 = unaff_r10[5];
    iVar4 = iVar5 + 0x76c;
    if (unaff_r10[7] < 3) {
      if (iVar2 != 1) {
        iVar4 = iVar5 + 0x76b;
      }
    }
    else if ((0x168 < unaff_r10[7]) && (iVar2 == 1)) {
      iVar4 = iVar5 + 0x76d;
    }
    goto code_r0x0ca4f82a;
  case 'j':
    iVar4 = unaff_r10[4];
    if (iVar4 < 0xc) {
      iVar2 = FUN_0ca4f9c0(unaff_r10[5]);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      iVar4 = FUN_0ca4f95c(iVar4,iVar2);
      uVar6 = 0x2cbe963c;
      iVar4 = unaff_r10[3] + iVar4;
code_r0x0ca4f864:
      iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,uVar6,iVar4);
      unaff_r8 = unaff_r8 - iVar4;
      unaff_r5 = unaff_r5 + iVar4;
    }
    goto FUN_0ca4f2ba;
  case 'k':
    iVar4 = unaff_r10[2];
    goto code_r0x0ca4f878;
  case 'l':
    iVar4 = unaff_r10[2] % 0xc;
    if (iVar4 == 0) {
      iVar4 = 0xc;
    }
code_r0x0ca4f878:
    iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd664,iVar4);
    unaff_r8 = unaff_r8 - iVar4;
    unaff_r5 = unaff_r5 + iVar4;
    goto FUN_0ca4f2ba;
  case 'm':
    iVar4 = unaff_r10[4] + 1;
    goto code_r0x0ca4f4d6;
  case 'n':
    unaff_r8 = unaff_r8 + -1;
    *unaff_r5 = '\n';
    unaff_r5 = unaff_r5 + 1;
    goto FUN_0ca4f2ba;
  case 'p':
    iVar4 = unaff_r10[2];
    uVar6 = 0x2cc54b48;
    uVar3 = 0x2cc4919c;
code_r0x0ca4f654:
    if (0xb < iVar4) {
      uVar6 = uVar3;
    }
    FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe8de4,uVar6);
    unaff_r8 = unaff_r8 + -2;
    unaff_r5 = unaff_r5 + 2;
    goto FUN_0ca4f2ba;
  case 'r':
    iVar4 = unaff_r10[2] % 0xc;
    if (iVar4 == 0) {
      iVar4 = 0xc;
    }
    iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd678,iVar4);
    unaff_r8 = unaff_r8 - iVar4;
    unaff_r5 = unaff_r5 + iVar4;
    goto FUN_0ca4f2ba;
  case 's':
    iVar4 = unaff_r10[1];
    iVar2 = unaff_r10[2];
    iVar5 = unaff_r10[3];
    *(int *)(unaff_r7 + 4) = *unaff_r10;
    *(int *)(unaff_r7 + 8) = iVar4;
    *(int *)(unaff_r7 + 0xc) = iVar2;
    *(int *)(unaff_r7 + 0x10) = iVar5;
    iVar4 = unaff_r10[5];
    iVar2 = unaff_r10[6];
    iVar5 = unaff_r10[7];
    *(int *)(unaff_r7 + 0x14) = unaff_r10[4];
    *(int *)(unaff_r7 + 0x18) = iVar4;
    *(int *)(unaff_r7 + 0x1c) = iVar2;
    *(int *)(unaff_r7 + 0x20) = iVar5;
    iVar4 = unaff_r10[9];
    iVar2 = unaff_r10[10];
    *(int *)(unaff_r7 + 0x24) = unaff_r10[8];
    *(int *)(unaff_r7 + 0x28) = iVar4;
    *(int *)(unaff_r7 + 0x2c) = iVar2;
    FUN_0ca532a0(unaff_r7 + 4);
    iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd68c);
    unaff_r8 = unaff_r8 - iVar4;
    unaff_r5 = unaff_r5 + iVar4;
    goto FUN_0ca4f2ba;
  case 't':
    unaff_r8 = unaff_r8 + -1;
    *unaff_r5 = '\t';
    unaff_r5 = unaff_r5 + 1;
    goto FUN_0ca4f2ba;
  case 'u':
    iVar4 = unaff_r10[6];
    if (iVar4 == 0) {
      iVar4 = 7;
    }
    goto code_r0x0ca4f5d0;
  case 'w':
    iVar4 = unaff_r10[6];
code_r0x0ca4f5d0:
    iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cc8e008,iVar4);
    unaff_r8 = unaff_r8 - iVar4;
    unaff_r5 = unaff_r5 + iVar4;
    goto FUN_0ca4f2ba;
  case 'y':
    iVar4 = unaff_r10[5];
code_r0x0ca4f82a:
    iVar4 = iVar4 % 100;
    goto code_r0x0ca4f4d6;
  case 'z':
    if (-1 < unaff_r10[8]) {
      iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd690,
                           (unaff_r10[9] / 0xe10) * 100 + (unaff_r10[9] % 0xe10) / 0x3c);
      unaff_r8 = unaff_r8 - iVar4;
      unaff_r5 = unaff_r5 + iVar4;
    }
    goto FUN_0ca4f2ba;
  }
  iVar4 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe8de4,*(undefined4 *)(iVar2 + iVar4 * 4));
  unaff_r8 = unaff_r8 - iVar4;
  unaff_r5 = unaff_r5 + iVar4;
  goto FUN_0ca4f2ba;
FUN_0ca4f526:
  iVar4 = (unaff_r10[5] + 0x76c) / 100;
  goto code_r0x0ca4f4d6;
}


