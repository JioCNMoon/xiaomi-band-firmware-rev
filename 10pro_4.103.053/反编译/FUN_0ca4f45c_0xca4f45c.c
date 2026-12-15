// FUN_0ca4f45c @ 0xca4f45c  (thumb)

int FUN_0ca4f45c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  undefined8 uVar8;
  int iStack00000000;
  int iStack00000004;
  
code_r0x0ca4f45c:
  iStack00000004 = (unaff_r10[5] + 0x76c) % 100;
  iStack00000000 = unaff_r10[3];
  iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd654,unaff_r10[4] + 1);
  unaff_r8 = unaff_r8 - iVar2;
  unaff_r5 = unaff_r5 + iVar2;
  uVar8 = CONCAT44(iStack00000004,iStack00000000);
FUN_0ca4f2ba:
  while( true ) {
    iStack00000004 = (int)((ulonglong)uVar8 >> 0x20);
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
  _iStack00000000 = uVar8;
  switch(cVar1) {
  case '%':
    unaff_r8 = unaff_r8 + -1;
    *unaff_r5 = '%';
    unaff_r5 = unaff_r5 + 1;
  default:
    goto FUN_0ca4f2ba;
  case 'A':
    iVar2 = unaff_r10[6];
    if (iVar2 < 7) {
      iVar3 = 0x2ce27e58;
      goto code_r0x0ca4f510;
    }
    goto FUN_0ca4f2ba;
  case 'B':
    iVar2 = unaff_r10[4];
    if (iVar2 < 0xc) {
      iVar3 = 0x2ce27df8;
      goto code_r0x0ca4f510;
    }
    goto FUN_0ca4f2ba;
  case 'C':
    iVar2 = (unaff_r10[5] + 0x76c) / 100;
    break;
  case 'D':
  case 'x':
    goto code_r0x0ca4f45c;
  case 'E':
  case 'O':
    goto FUN_0ca4f2d2;
  case 'F':
    iStack00000000 = unaff_r10[4] + 1;
    iStack00000004 = unaff_r10[3];
    iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd668,unaff_r10[5] + 0x76c);
    uVar8 = CONCAT44(iStack00000004,iStack00000000);
    unaff_r8 = unaff_r8 - iVar2;
    unaff_r5 = unaff_r5 + iVar2;
    goto FUN_0ca4f2ba;
  case 'G':
    iVar3 = FUN_0ca4f164();
    iVar5 = unaff_r10[5];
    iVar2 = iVar5 + 0x76c;
    if (unaff_r10[7] < 3) {
      if (iVar3 != 1) {
        iVar2 = iVar5 + 0x76b;
      }
    }
    else if ((0x168 < unaff_r10[7]) && (iVar3 == 1)) {
      iVar2 = iVar5 + 0x76d;
    }
    goto code_r0x0ca4f674;
  case 'H':
    iVar2 = unaff_r10[2];
    break;
  case 'I':
    iVar2 = unaff_r10[2] % 0xc;
    if (iVar2 == 0) {
      iVar2 = 0xc;
    }
    break;
  case 'M':
    iVar2 = unaff_r10[1];
    break;
  case 'P':
    iVar2 = unaff_r10[2];
    uVar6 = 0x2cbf7308;
    uVar4 = 0x2ccf48ac;
    goto code_r0x0ca4f654;
  case 'R':
    iStack00000000 = unaff_r10[1];
    iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cc651a8,unaff_r10[2]);
    uVar8 = CONCAT44(iStack00000004,iStack00000000);
    unaff_r8 = unaff_r8 - iVar2;
    unaff_r5 = unaff_r5 + iVar2;
    goto FUN_0ca4f2ba;
  case 'S':
    iVar2 = *unaff_r10;
    break;
  case 'T':
  case 'X':
    iStack00000004 = *unaff_r10;
    iStack00000000 = unaff_r10[1];
    iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbef4ac,unaff_r10[2]);
    uVar8 = CONCAT44(iStack00000004,iStack00000000);
    unaff_r8 = unaff_r8 - iVar2;
    unaff_r5 = unaff_r5 + iVar2;
    goto FUN_0ca4f2ba;
  case 'U':
    iVar2 = ((unaff_r10[7] + 7) - unaff_r10[6]) / 7;
    break;
  case 'V':
    iVar2 = FUN_0ca4f164();
    uVar6 = 0x2cce1420;
    goto code_r0x0ca4f864;
  case 'W':
    iVar2 = ((unaff_r10[7] + 7) - (unaff_r10[6] + 6) % 7) / 7;
    break;
  case 'Y':
    iVar2 = unaff_r10[5] + 0x76c;
code_r0x0ca4f674:
    iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe278c,iVar2);
    unaff_r8 = unaff_r8 - iVar2;
    unaff_r5 = unaff_r5 + iVar2;
    uVar8 = _iStack00000000;
    goto FUN_0ca4f2ba;
  case 'Z':
    if ((((char *)unaff_r10[10] != (char *)0x0) && (*(char *)unaff_r10[10] != '\0')) ||
       (((uint)unaff_r10[8] < 2 &&
        ((pcVar7 = *(char **)(unaff_r10[8] * 4 + 0x200ee710), pcVar7 != (char *)0x0 &&
         (*pcVar7 != '\0')))))) {
      iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe8de4);
      unaff_r8 = unaff_r8 - iVar2;
      unaff_r5 = unaff_r5 + iVar2;
      uVar8 = _iStack00000000;
    }
    goto FUN_0ca4f2ba;
  case 'a':
    iVar2 = unaff_r10[6];
    if (iVar2 < 7) {
      iVar3 = 0x2ce27e74;
      goto code_r0x0ca4f510;
    }
    goto FUN_0ca4f2ba;
  case 'b':
  case 'h':
    iVar2 = unaff_r10[4];
    if (iVar2 < 0xc) {
      iVar3 = 0x2ce27e28;
code_r0x0ca4f510:
      iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe8de4,*(undefined4 *)(iVar3 + iVar2 * 4));
      unaff_r8 = unaff_r8 - iVar2;
      unaff_r5 = unaff_r5 + iVar2;
      uVar8 = _iStack00000000;
    }
    goto FUN_0ca4f2ba;
  case 'c':
    if ((unaff_r10[6] < 7) && (unaff_r10[4] < 0xc)) {
      iStack00000000 = *(undefined4 *)(unaff_r10[4] * 4 + 0x2ce27e28);
      iStack00000004 = unaff_r10[3];
      iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd634,
                           *(undefined4 *)(unaff_r10[6] * 4 + 0x2ce27e74));
      unaff_r8 = unaff_r8 - iVar2;
      unaff_r5 = unaff_r5 + iVar2;
      uVar8 = CONCAT44(iStack00000004,iStack00000000);
    }
    goto FUN_0ca4f2ba;
  case 'd':
    iVar2 = unaff_r10[3];
    break;
  case 'e':
    iVar2 = unaff_r10[3];
    goto code_r0x0ca4f878;
  case 'g':
    iVar3 = FUN_0ca4f164();
    iVar5 = unaff_r10[5];
    iVar2 = iVar5 + 0x76c;
    if (unaff_r10[7] < 3) {
      if (iVar3 != 1) {
        iVar2 = iVar5 + 0x76b;
      }
    }
    else if ((0x168 < unaff_r10[7]) && (iVar3 == 1)) {
      iVar2 = iVar5 + 0x76d;
    }
    goto code_r0x0ca4f82a;
  case 'j':
    iVar2 = unaff_r10[4];
    if (iVar2 < 0xc) {
      iVar3 = FUN_0ca4f9c0(unaff_r10[5]);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      iVar2 = FUN_0ca4f95c(iVar2,iVar3);
      uVar6 = 0x2cbe963c;
      iVar2 = unaff_r10[3] + iVar2;
code_r0x0ca4f864:
      iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,uVar6,iVar2);
      unaff_r8 = unaff_r8 - iVar2;
      unaff_r5 = unaff_r5 + iVar2;
      uVar8 = _iStack00000000;
    }
    goto FUN_0ca4f2ba;
  case 'k':
    iVar2 = unaff_r10[2];
    goto code_r0x0ca4f878;
  case 'l':
    iVar2 = unaff_r10[2] % 0xc;
    if (iVar2 == 0) {
      iVar2 = 0xc;
    }
code_r0x0ca4f878:
    iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd664,iVar2);
    unaff_r8 = unaff_r8 - iVar2;
    unaff_r5 = unaff_r5 + iVar2;
    uVar8 = _iStack00000000;
    goto FUN_0ca4f2ba;
  case 'm':
    iVar2 = unaff_r10[4] + 1;
    break;
  case 'n':
    unaff_r8 = unaff_r8 + -1;
    *unaff_r5 = '\n';
    unaff_r5 = unaff_r5 + 1;
    goto FUN_0ca4f2ba;
  case 'p':
    iVar2 = unaff_r10[2];
    uVar6 = 0x2cc54b48;
    uVar4 = 0x2cc4919c;
code_r0x0ca4f654:
    if (0xb < iVar2) {
      uVar6 = uVar4;
    }
    FUN_0ca46938(unaff_r5,unaff_r8,0x2cbe8de4,uVar6);
    unaff_r8 = unaff_r8 + -2;
    unaff_r5 = unaff_r5 + 2;
    uVar8 = _iStack00000000;
    goto FUN_0ca4f2ba;
  case 'r':
    iStack00000004 = *unaff_r10;
    iStack00000000 = unaff_r10[1];
    iVar2 = unaff_r10[2] % 0xc;
    if (iVar2 == 0) {
      iVar2 = 0xc;
    }
    iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd678,iVar2);
    unaff_r8 = unaff_r8 - iVar2;
    unaff_r5 = unaff_r5 + iVar2;
    uVar8 = CONCAT44(iStack00000004,iStack00000000);
    goto FUN_0ca4f2ba;
  case 's':
    iVar2 = unaff_r10[1];
    iVar3 = unaff_r10[2];
    iVar5 = unaff_r10[3];
    *(int *)(unaff_r7 + 4) = *unaff_r10;
    *(int *)(unaff_r7 + 8) = iVar2;
    *(int *)(unaff_r7 + 0xc) = iVar3;
    *(int *)(unaff_r7 + 0x10) = iVar5;
    iVar2 = unaff_r10[5];
    iVar3 = unaff_r10[6];
    iVar5 = unaff_r10[7];
    *(int *)(unaff_r7 + 0x14) = unaff_r10[4];
    *(int *)(unaff_r7 + 0x18) = iVar2;
    *(int *)(unaff_r7 + 0x1c) = iVar3;
    *(int *)(unaff_r7 + 0x20) = iVar5;
    iVar2 = unaff_r10[9];
    iVar3 = unaff_r10[10];
    *(int *)(unaff_r7 + 0x24) = unaff_r10[8];
    *(int *)(unaff_r7 + 0x28) = iVar2;
    *(int *)(unaff_r7 + 0x2c) = iVar3;
    uVar8 = FUN_0ca532a0(unaff_r7 + 4);
    _iStack00000000 = uVar8;
    iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd68c);
    unaff_r8 = unaff_r8 - iVar2;
    unaff_r5 = unaff_r5 + iVar2;
    uVar8 = _iStack00000000;
    goto FUN_0ca4f2ba;
  case 't':
    unaff_r8 = unaff_r8 + -1;
    *unaff_r5 = '\t';
    unaff_r5 = unaff_r5 + 1;
    goto FUN_0ca4f2ba;
  case 'u':
    iVar2 = unaff_r10[6];
    if (iVar2 == 0) {
      iVar2 = 7;
    }
    goto code_r0x0ca4f5d0;
  case 'w':
    iVar2 = unaff_r10[6];
code_r0x0ca4f5d0:
    iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cc8e008,iVar2);
    unaff_r8 = unaff_r8 - iVar2;
    unaff_r5 = unaff_r5 + iVar2;
    uVar8 = _iStack00000000;
    goto FUN_0ca4f2ba;
  case 'y':
    iVar2 = unaff_r10[5];
code_r0x0ca4f82a:
    iVar2 = iVar2 % 100;
    uVar8 = _iStack00000000;
    break;
  case 'z':
    if (-1 < unaff_r10[8]) {
      iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2ccfd690,
                           (unaff_r10[9] / 0xe10) * 100 + (unaff_r10[9] % 0xe10) / 0x3c);
      unaff_r8 = unaff_r8 - iVar2;
      unaff_r5 = unaff_r5 + iVar2;
      uVar8 = _iStack00000000;
    }
    goto FUN_0ca4f2ba;
  }
  _iStack00000000 = uVar8;
  iVar2 = FUN_0ca46938(unaff_r5,unaff_r8,0x2cce1420,iVar2);
  unaff_r8 = unaff_r8 - iVar2;
  unaff_r5 = unaff_r5 + iVar2;
  uVar8 = _iStack00000000;
  goto FUN_0ca4f2ba;
}


