// FUN_0c5dd440 @ 0xc5dd440  (thumb)

void FUN_0c5dd440(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r10;
  char in_ZR;
  
code_r0x0c5dd440:
  if (in_ZR == '\0') goto LAB_0c5dd358;
  if (unaff_r10[2] != 1) goto LAB_0c5dd358;
  if (unaff_r6 == 0) {
    uRam2012415f = 0;
    FUN_0c130d20(6,0x2cbf74b4,0x2cbf71b0,0x2cd425c4);
    iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
    unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
  }
  else {
    uRam2012415f = 1;
    FUN_0c130d20(6,0x2cbf74e8,0x2cbf71b0,0x2cd425c4);
    iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
    unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
  }
LAB_0c5dd46c:
  do {
    if (((iVar3 == 0x24) && (unaff_r10[1] == 2)) && (unaff_r10[2] == 3)) {
      if (unaff_r6 == 0) {
        uRam20124160 = 0;
        FUN_0c130d20(6,0x2cbf7518,0x2cbf71b0,0x2cd425c4);
      }
      else {
        uRam20124160 = 1;
        FUN_0c130d20(6,0x2cbf754c,0x2cbf71b0,0x2cd425c4);
      }
    }
LAB_0c5dd358:
    iVar3 = unaff_r7[1];
    iVar2 = *unaff_r5;
    unaff_r7[1] = iVar3 + 1;
    unaff_r4 = unaff_r4 + 0x28;
    if (iVar2 <= iVar3 + 1) {
      return;
    }
    FUN_0c130d20(6);
    iVar3 = unaff_r5[1];
    unaff_r10 = (int *)(iVar3 + unaff_r4);
    if (unaff_r10[8] != 200) {
      iVar3 = *(int *)(iVar3 + unaff_r4);
      if (iVar3 == 6) {
        iVar3 = unaff_r10[1];
        if (iVar3 == 2) {
          if (unaff_r10[2] == 1) {
            iRam20124140 = 4;
            iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
            unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
            if (iVar3 != 6) goto LAB_0c5dd34a;
            iVar3 = unaff_r10[1];
            goto LAB_0c5dd4ac;
          }
LAB_0c5dd4bc:
          if (unaff_r10[1] != 5) goto LAB_0c5dd4c6;
LAB_0c5dd60c:
          if (unaff_r10[2] == 1) {
            iRam20124150 = 4;
            iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
            unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
            if (iVar3 != 6) goto LAB_0c5dd34a;
            iVar3 = unaff_r10[1];
            goto joined_r0x0c5dd634;
          }
LAB_0c5dd4d0:
          if (unaff_r10[1] == 8) {
LAB_0c5dd664:
            if (unaff_r10[2] != 9) goto LAB_0c5dd358;
            iRam20124154 = 4;
            iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
            unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
            if (iVar3 != 6) goto LAB_0c5dd34a;
          }
        }
        else {
LAB_0c5dd4ac:
          if (iVar3 == 3) {
            if (unaff_r10[2] != 1) goto LAB_0c5dd4bc;
            iRam20124144 = 4;
            iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
            unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
            if (iVar3 != 6) goto LAB_0c5dd34a;
            iVar3 = unaff_r10[1];
          }
          if ((iVar3 != 4) || (unaff_r10[2] != 1)) goto LAB_0c5dd4bc;
          iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
          unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
          iRam20124148 = 4;
          if (iVar3 != 6) goto LAB_0c5dd34a;
          if (unaff_r10[1] == 5) goto LAB_0c5dd60c;
LAB_0c5dd4c6:
          iVar3 = unaff_r10[1];
joined_r0x0c5dd634:
          if (iVar3 != 6) goto LAB_0c5dd4d0;
          if (unaff_r10[2] == 1) {
            iRam2012414c = 4;
            iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
            unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
            if (iVar3 != 6) goto LAB_0c5dd34a;
            if (unaff_r10[1] != 8) goto LAB_0c5dd4da;
            goto LAB_0c5dd664;
          }
        }
LAB_0c5dd4da:
        if ((unaff_r10[1] != 10) || (unaff_r10[2] != 9)) goto LAB_0c5dd358;
        iRam20124158 = 4;
        iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
      }
LAB_0c5dd34a:
      if ((((iVar3 == 0x1e) && (unaff_r10[1] == 1)) && (unaff_r10[2] == 1)) &&
         (unaff_r10[8] == -0xfaa)) {
        *unaff_r7 = 1;
        uRam2012415d = 1;
        iVar3 = FUN_0c5df9d0(0x20124059);
        FUN_0c97db48();
        if (iVar3 != 0) {
          FUN_0c5df90c(*unaff_r7);
        }
      }
      goto LAB_0c5dd358;
    }
    unaff_r6 = FUN_0c67e40c(unaff_r10[6],unaff_r10[7]);
    iVar3 = *(int *)(iVar3 + unaff_r4);
    if (iVar3 == 4) {
      iVar3 = unaff_r10[1];
      if (iVar3 == 2) {
        if (unaff_r10[2] != 2) goto LAB_0c5dd358;
        FUN_0c130d20(6,0x2cbf7290,0x2cbf71b0,0x2cd425c4);
        if (unaff_r6 == 0) {
          uRam20124128 = 0;
          FUN_0c130d20(6,0x2cbf72b0,0x2cbf71b0,0x2cd425c4);
        }
        else if (unaff_r6 == 2) {
          uRam20124128 = 1;
          FUN_0c130d20(6,0x2cbf72cc,0x2cbf71b0,0x2cd425c4);
        }
        uRam20124120 = 1;
        iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        if (iVar3 != 4) goto LAB_0c5dd3ba;
        iVar3 = unaff_r10[1];
      }
      if ((iVar3 != 4) || (unaff_r10[2] != 1)) goto LAB_0c5dd358;
      FUN_0c130d20(6,0x2cbf72e8,0x2cbf71b0,0x2cd425c4);
      uRam20124120 = 1;
      iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
      unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
      iRam20124124 = unaff_r6;
    }
LAB_0c5dd3ba:
    if (iVar3 != 7) {
LAB_0c5dd52c:
      if (iVar3 != 0xe) {
LAB_0c5dd568:
        if (iVar3 != 6) goto LAB_0c5dd3fc;
        iVar3 = unaff_r10[1];
        if (iVar3 != 2) goto joined_r0x0c5dd57a;
LAB_0c5dd860:
        uVar1 = uRam2012413b;
        if (unaff_r10[2] == 1) {
          FUN_0c130d20(6,0x2cbf73a0,0x2cbf71b0,0x2cd425c4);
          uRam2012413b = 1;
          iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
          unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
          iRam20124140 = unaff_r6;
          goto joined_r0x0c5dd890;
        }
        goto LAB_0c5dd592;
      }
      if ((unaff_r10[1] == 3) && (unaff_r10[2] == 1)) {
        FUN_0c130d20(6,0x2cbf7380,0x2cbf71b0,0x2cd425c4);
        uRam2012413b = 1;
        iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        iRam2012413c = unaff_r6;
        goto LAB_0c5dd568;
      }
LAB_0c5dd400:
      if ((unaff_r10[1] == 2) && (unaff_r10[2] == 4)) {
        iVar3 = unaff_r10[6];
        FUN_0c130d20(6,0x2cbf749c,0x2cbf71b0,0x2cd425c4);
        FUN_0c130bd8(0x201240d9,iVar3,0x3f);
        iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
LAB_0c5dd436:
        if (iVar3 == 0xb) {
          in_ZR = unaff_r10[1] == 2;
          goto code_r0x0c5dd440;
        }
        goto LAB_0c5dd46c;
      }
      goto LAB_0c5dd358;
    }
    iVar3 = unaff_r10[1];
    if (iVar3 == 2) {
      if (unaff_r10[2] == 3) {
        FUN_0c130d20(6,0x2cbf7300,0x2cbf71b0,0x2cd425c4);
        uRam20124130 = *(undefined4 *)(unaff_r5[1] + unaff_r4 + 0x18);
        uRam20124134 = *(undefined4 *)(unaff_r5[1] + unaff_r4 + 0x1c);
        uRam20124129 = 1;
        iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        if (iVar3 != 7) goto LAB_0c5dd52c;
        iVar3 = unaff_r10[1];
        goto LAB_0c5dd3cc;
      }
LAB_0c5dd3e8:
      if (unaff_r10[1] == 2) {
        if (unaff_r10[2] == 0xb) {
          FUN_0c130d20(6,0x2cbf7360,0x2cbf71b0,0x2cd425c4);
          uRam20124129 = 1;
          iVar3 = unaff_r6;
          if (unaff_r6 != 0) {
            iVar3 = 1;
          }
          uRam2012413a = (undefined1)iVar3;
          iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
          unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
          goto LAB_0c5dd52c;
        }
        iVar3 = *unaff_r10;
        if (iVar3 == 6) goto LAB_0c5dd860;
        goto LAB_0c5dd3fc;
      }
    }
    else {
LAB_0c5dd3cc:
      uVar1 = uRam20124129;
      if ((iVar3 == 1) && (unaff_r10[2] == 1)) {
        FUN_0c130d20(6,0x2cbf731c,0x2cbf71b0,0x2cd425c4);
        iVar3 = unaff_r6;
        if (unaff_r6 != 0) {
          iVar3 = 1;
        }
        uRam20124129 = 1;
        uRam20124138 = (undefined1)iVar3;
        iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        uVar1 = 1;
        if (iVar3 != 7) goto LAB_0c5dd52c;
      }
      uRam20124129 = uVar1;
      if (unaff_r10[1] != 1) goto LAB_0c5dd3e8;
      if (unaff_r10[2] == 10) {
        FUN_0c130d20(6,0x2cbf7340,0x2cbf71b0,0x2cd425c4);
        iVar3 = unaff_r6;
        if (unaff_r6 != 0) {
          iVar3 = 1;
        }
        uRam20124129 = 1;
        uRam20124139 = (undefined1)iVar3;
        iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        if (iVar3 != 7) goto LAB_0c5dd52c;
        goto LAB_0c5dd3e8;
      }
    }
    iVar3 = *unaff_r10;
joined_r0x0c5dd890:
    if (iVar3 != 6) {
LAB_0c5dd3fc:
      if (iVar3 == 0xe) goto LAB_0c5dd400;
      goto LAB_0c5dd436;
    }
    iVar3 = unaff_r10[1];
joined_r0x0c5dd57a:
    uVar1 = uRam2012413b;
    if ((iVar3 == 3) && (unaff_r10[2] == 1)) {
      FUN_0c130d20(6,0x2cbf73c4,0x2cbf71b0,0x2cd425c4);
      uRam2012413b = 1;
      iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
      unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
      uVar1 = 1;
      iRam20124144 = unaff_r6;
      if (iVar3 != 6) goto LAB_0c5dd3fc;
    }
    uRam2012413b = uVar1;
    uVar1 = uRam2012413b;
    if (unaff_r10[1] != 4) {
LAB_0c5dd592:
      uRam2012413b = uVar1;
      uVar1 = uRam2012413b;
      if (unaff_r10[1] != 5) goto LAB_0c5dd59c;
      if (unaff_r10[2] == 1) {
        FUN_0c130d20(6,0x2cbf740c,0x2cbf71b0,0x2cd425c4);
        uRam2012413b = 1;
        iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        uVar1 = 1;
        iRam20124150 = unaff_r6;
        if (iVar3 != 6) goto LAB_0c5dd3fc;
        goto LAB_0c5dd59c;
      }
LAB_0c5dd5a6:
      if (unaff_r10[1] != 8) goto LAB_0c5dd5b0;
      if (unaff_r10[2] == 9) {
        FUN_0c130d20(6,0x2cbf7454,0x2cbf71b0,0x2cd425c4);
        uRam2012413b = 1;
        iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        iRam20124154 = unaff_r6;
        if (iVar3 != 6) goto LAB_0c5dd3fc;
        goto LAB_0c5dd5b0;
      }
LAB_0c5dd5ba:
      iVar3 = *unaff_r10;
      goto LAB_0c5dd436;
    }
    if (unaff_r10[2] == 1) {
      FUN_0c130d20(6,0x2cbf73e8,0x2cbf71b0,0x2cd425c4);
      uRam2012413b = 1;
      iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
      unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
      uVar1 = 1;
      iRam20124148 = unaff_r6;
      if (iVar3 != 6) goto LAB_0c5dd3fc;
      goto LAB_0c5dd592;
    }
LAB_0c5dd59c:
    uRam2012413b = uVar1;
    if (unaff_r10[1] != 6) goto LAB_0c5dd5a6;
    if (unaff_r10[2] == 1) {
      FUN_0c130d20(6,0x2cbf7430,0x2cbf71b0,0x2cd425c4);
      uRam2012413b = 1;
      iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
      unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
      iRam2012414c = unaff_r6;
      if (iVar3 != 6) goto LAB_0c5dd3fc;
      goto LAB_0c5dd5a6;
    }
LAB_0c5dd5b0:
    if (unaff_r10[1] != 10) goto LAB_0c5dd5ba;
    if (unaff_r10[2] == 9) {
      FUN_0c130d20(6,0x2cbf7478,0x2cbf71b0,0x2cd425c4);
      uRam2012413b = 1;
      iVar3 = *(int *)(unaff_r5[1] + unaff_r4);
      unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
      iRam20124158 = unaff_r6;
      goto LAB_0c5dd3fc;
    }
    iVar3 = *unaff_r10;
    if (iVar3 == 0xb) goto LAB_0c5dd358;
  } while( true );
}


