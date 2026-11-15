//  @ 0xc3f7304  (thumb)

void FUN_0c3f7304(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  int in_r3;
  int iVar6;
  char *unaff_r4;
  char cVar7;
  int unaff_r6;
  int unaff_r8;
  int iVar8;
  int unaff_r9;
  int unaff_r11;
  char cVar9;
  int in_stack_00000020;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000074;
  int in_stack_00000078;
  
  if ((((((in_r3 < 0x28) && (unaff_r9 < unaff_r4[0xbc])) &&
        (in_stack_00000048 + in_stack_00000020 * -2 < 0 !=
         SBORROW4(in_stack_00000048,in_stack_00000020 * 2))) &&
       ((0x19 < in_stack_00000054 - in_stack_00000078 && (1 < unaff_r11)))) ||
      ((unaff_r6 < 1 &&
       (iVar6 = *(int *)(unaff_r4 + 0x78) * 10, iVar3 = *(int *)(unaff_r4 + 0x6c),
       iVar3 != iVar6 && iVar3 + *(int *)(unaff_r4 + 0x78) * -10 < 0 == SBORROW4(iVar3,iVar6))))) ||
     (((((*(short *)(unaff_r4 + 0x2c) < 100 && (*(short *)(unaff_r4 + 0x2e) < 200)) &&
        (*(short *)(unaff_r4 + 0x30) < 0x60)) &&
       ((*(int *)(unaff_r4 + 0x78) < 700 &&
        (*(short *)(unaff_r4 + 0x18) + 200 < 0 != SCARRY4((int)*(short *)(unaff_r4 + 0x18),200)))))
      || ((1 < unaff_r11 &&
          (((((in_stack_0000002c < 1 && (0 < unaff_r6)) &&
             (3 < in_stack_00000068 + in_stack_00000058)) &&
            ((0x28 < in_stack_00000044 - in_stack_00000074 &&
             (*(short *)(unaff_r4 + 0x2c) < *(short *)(unaff_r4 + 0x30))))) &&
           (*(short *)(unaff_r4 + 0x2e) < *(short *)(unaff_r4 + 0x30))))))))) {
    FUN_0c3ed134();
    goto LAB_0c3f5e58;
  }
  if (3 < *(int *)(unaff_r4 + 0x300)) {
    func_0x0c4349c0(&stack0x000000e4,0,0x10);
    iVar6 = 0;
    unaff_r4[0x2f2] = '\x01';
    for (iVar3 = 1; iVar3 < unaff_r8; iVar3 = (int)(char)((char)iVar3 + '\x01')) {
      if (unaff_r4[iVar3 * 0x28 + 0x160] == '\x01') {
        *(undefined2 *)(&stack0x000000e4 + iVar6 * 2) =
             *(undefined2 *)(unaff_r4 + iVar3 * 0x28 + 0x170);
        iVar6 = (int)(char)((char)iVar6 + '\x01');
      }
    }
    if (iVar6 < 3) {
      sVar5 = 0x1a;
    }
    else {
      func_0x0c440484(&stack0x000000e4,0,iVar6);
      iVar3 = iVar6 >> 1;
      if (-1 < iVar6 << 0x1f) {
        iVar3 = (int)(char)((char)iVar3 + -1);
      }
      sVar5 = *(short *)(&stack0x000000e4 + iVar3 * 2);
    }
    *(short *)(unaff_r4 + 0x2f6) = sVar5;
    if ((*(int *)(unaff_r4 + 0x60) == 3) && (0x13 < *(int *)(unaff_r4 + 0x68))) {
      if (sVar5 < 0x1c) {
        sVar5 = 0x14;
      }
      else {
        sVar5 = sVar5 + -8;
      }
      *(short *)(unaff_r4 + 0x2f6) = sVar5;
    }
    cVar7 = '\0';
    cVar4 = unaff_r4[0xb8];
    cVar1 = '\0';
    iVar6 = 0;
    iVar3 = -1;
    for (cVar9 = '\0'; iVar2 = (int)cVar9, iVar2 < cVar4 + -1; cVar9 = cVar9 + '\x01') {
      iVar8 = iVar3;
      if (unaff_r4[iVar2 * 0x28 + 0x160] == '\x01') {
        if (*(int *)(unaff_r4 + iVar2 * 0x28 + 0x174) < *(int *)(unaff_r4 + 0x14c)) {
          cVar1 = cVar1 + '\x01';
        }
        if (0xfa < *(short *)(unaff_r4 + iVar2 * 0x28 + 0x170)) {
          cVar7 = cVar7 + '\x01';
        }
        iVar8 = iVar2;
        if (iVar3 != -1) {
          *(short *)(&stack0x000000e4 + iVar6 * 2) =
               (short)*(int *)(unaff_r4 + iVar2 * 0x28 + 0x174) -
               (short)*(undefined4 *)(unaff_r4 + iVar3 * 0x28 + 0x174);
          iVar6 = (int)(char)((char)iVar6 + '\x01');
        }
      }
      iVar3 = iVar8;
    }
    if (iVar6 < 3) {
      unaff_r4[0x2f4] = '\f';
      unaff_r4[0x2f5] = '\0';
    }
    else {
      func_0x0c440484(&stack0x000000e4,0,iVar6);
      iVar3 = iVar6 >> 1;
      if (iVar6 << 0x1f < 0) {
        sVar5 = *(short *)(&stack0x000000e4 + iVar3 * 2);
      }
      else {
        sVar5 = *(short *)(&stack0x000000e2 + iVar3 * 2);
      }
      *(short *)(unaff_r4 + 0x2f4) = sVar5;
      if ('\x03' < cVar7) {
        if (iVar3 < 3) {
          cVar4 = '\x01';
        }
        else {
          cVar4 = (char)iVar3 + -2;
        }
        if ((cVar4 <= cVar1) && (0xd < sVar5)) {
          *(short *)(unaff_r4 + 0x2f4) = (sVar5 >> 1) + 1;
        }
      }
    }
  }
  cVar4 = *unaff_r4;
  if (cVar4 == '\0') {
    if (*(int *)(unaff_r4 + 0x140) < 10) {
      if (in_stack_0000002c == 1) goto LAB_0c3f7522;
    }
    else if (in_stack_0000002c == 1) {
      if ((in_stack_00000030 < *(int *)(unaff_r4 + 0x140)) &&
         (0x14 < in_stack_00000038 - in_stack_0000003c)) goto LAB_0c3f7500;
LAB_0c3f7522:
      if ((600 < *(int *)(unaff_r4 + 0x78)) &&
         (((((int)*(short *)(unaff_r4 + 0x2f4) + in_stack_00000030 * -2 + 5U < 0xb &&
            (0x19 < in_stack_00000044 - *(int *)(unaff_r4 + 0x14c))) &&
           (in_stack_00000048 + in_stack_00000020 * -2 < 0 ==
            SBORROW4(in_stack_00000048,in_stack_00000020 * 2))) ||
          ((in_stack_00000020 < 0x32 && (200 < in_stack_00000048)))))) goto LAB_0c3f7500;
    }
LAB_0c3f755c:
    iVar3 = 1;
LAB_0c3f75e0:
    if (unaff_r4[0xbc] < unaff_r9) {
LAB_0c3f76ae:
      if (iVar3 == 0) goto LAB_0c3f5e58;
      if ((in_stack_00000028 < in_stack_00000034) && (0x50 < in_stack_00000034)) {
        if ((unaff_r4[0xbc] <= unaff_r9) || (in_stack_00000030 < 0x19)) {
          if ((cVar4 == '\0') || (0 < unaff_r9)) {
            unaff_r4[0x2f0] = '\x02';
            if ((0x5a < in_stack_00000028) &&
               ((((0x5a < in_stack_00000034 && (0 < in_stack_00000050)) &&
                 (*(short *)(unaff_r4 + 0x2f4) * 2 + -1 <= in_stack_00000030)) &&
                (*(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + 1,
                unaff_r4[0x318] == '\x01')))) {
              *(int *)(unaff_r4 + 0x324) = *(int *)(unaff_r4 + 0x324) + 1;
            }
            func_0x0c440514();
          }
          goto LAB_0c3f5e58;
        }
        goto LAB_0c3f7500;
      }
      if ((in_stack_00000028 < 0x51) && (in_stack_00000034 < 0x47)) {
        if (in_stack_00000028 < 0x47) {
          if ((0x3b < in_stack_00000034) || (0x3b < in_stack_00000028)) goto LAB_0c3f7764;
        }
        else {
          if ((*(short *)(unaff_r4 + 0x2f4) < 0xf) && (0x28 < in_stack_00000020)) {
            in_stack_00000030 = in_stack_00000030 - *(short *)(unaff_r4 + 0x2f4);
            if (in_stack_00000030 < 0) {
              in_stack_00000030 = -in_stack_00000030;
            }
            if (in_stack_00000030 <= in_stack_00000050 * 2 + 4) goto LAB_0c3f7728;
          }
LAB_0c3f7764:
          if ((((12000 < *(int *)(unaff_r4 + 0x78)) && (12000 < *(int *)(unaff_r4 + 0x74))) &&
              (12000 < *(int *)(unaff_r4 + 0x70))) &&
             ((0xfa < in_stack_00000020 || (0xfa < unaff_r9 - in_stack_0000003c))))
          goto LAB_0c3f7728;
        }
        if (cVar4 != '\0') {
          if (((cVar4 == '\x01') && (0x3b < in_stack_00000028)) &&
             (in_stack_00000038 + 0x32 < 0 != SCARRY4(in_stack_00000038,0x32))) {
            func_0x0c440514();
            unaff_r4[0x2f0] = '\x01';
            goto LAB_0c3f5e58;
          }
LAB_0c3f77e6:
          if (((unaff_r4[0xbb] != '\x02') ||
              (in_stack_00000038 + 0x78 < 0 == SCARRY4(in_stack_00000038,0x78))) ||
             ((in_stack_00000028 < 0x3d && (in_stack_00000034 < 0x3d)))) goto LAB_0c3f5e58;
          goto LAB_0c3f7728;
        }
        if ((((in_stack_0000002c != 1) || (9 < in_stack_00000064)) ||
            (0x1d < in_stack_00000044 - *(int *)(unaff_r4 + 0x14c))) ||
           (in_stack_0000003c - in_stack_00000038 < 0x1a)) goto LAB_0c3f77e6;
        func_0x0c440514();
      }
      else {
LAB_0c3f7728:
        func_0x0c440514();
      }
      unaff_r4[0x2f0] = '\x01';
      goto LAB_0c3f5e58;
    }
    iVar2 = (int)(char)(unaff_r4[0xb8] + -1);
    iVar8 = (int)*(short *)(unaff_r4 + (iVar2 + -1) * 0x28 + 0x170);
    iVar6 = (*(short *)(unaff_r4 + iVar2 * 0x28 + 0x170) + -0xd) * 2;
    if (((iVar8 == iVar6 ||
          iVar8 + (*(short *)(unaff_r4 + iVar2 * 0x28 + 0x170) + -0xd) * -2 < 0 !=
          SBORROW4(iVar8,iVar6)) ||
        (*(short *)(unaff_r4 + (iVar2 + -1) * 0x28 + 0x168) <=
         *(short *)(unaff_r4 + iVar2 * 0x28 + 0x168))) ||
       ((*(int *)(unaff_r4 + iVar2 * 0x28 + 0x174) - *(int *)(unaff_r4 + 0x14c) < 0x1a ||
        ('Y' < unaff_r4[iVar2 * 0x28 + 0x164])))) {
      if ((*(short *)(unaff_r4 + iVar2 * 0x28 + 0x16c) < 0) && (300 < iVar8)) goto LAB_0c3f5e58;
      goto LAB_0c3f76ae;
    }
    iVar6 = 0;
    cVar1 = '\x02';
    do {
      cVar7 = unaff_r4[0xb8] - cVar1;
      if (unaff_r4[cVar7 * 0x28 + 0x160] == '\x01') {
        in_stack_00000040 = (int)(char)((char)in_stack_00000040 + '\x01');
        if ((0x19 < (int)*(short *)(unaff_r4 + cVar7 * 0x28 + 0x16c) -
                    (int)*(short *)(unaff_r4 + iVar2 * 0x28 + 0x16c)) &&
           (*(short *)(unaff_r4 + cVar7 * 0x28 + 0x16c) < 0x118)) {
          iVar6 = (int)(char)((char)iVar6 + '\x01');
        }
      }
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\a');
    if (iVar6 < in_stack_00000040 + -1) goto LAB_0c3f76ae;
    iVar3 = 0x28;
  }
  else {
    if ((((in_stack_0000002c != 1) || (*(short *)(unaff_r4 + 0x2f4) < 0x10)) ||
        (0xc < (int)*(short *)(unaff_r4 + 0x2f4) + in_stack_00000030 * -2 + 6U)) ||
       (((799 < *(int *)(unaff_r4 + 0x78) ||
         (in_stack_0000003c + 0x18 < 0 == SCARRY4(in_stack_0000003c,0x18))) ||
        ((in_stack_00000038 - in_stack_0000003c < 0xf &&
         ((in_stack_0000006c - in_stack_0000003c < 0xf && (in_stack_00000058 < 1)))))))) {
      if (in_stack_00000020 < 0x10) {
LAB_0c3f7690:
        iVar3 = 0;
      }
      else {
        if (in_stack_00000038 + 0xf < 0 != SCARRY4(in_stack_00000038,0xf)) goto LAB_0c3f755c;
        if ((unaff_r9 < 0x15) || (*(short *)(unaff_r4 + 0x2f4) < 0x16)) goto LAB_0c3f7690;
        if ((in_stack_0000002c < 1) ||
           ((10 < in_stack_00000044 - in_stack_0000005c && (10 < in_stack_00000060)))) {
          iVar3 = 2;
        }
        else {
          iVar3 = (uint)(0x15 < in_stack_00000054 - in_stack_0000005c) << 1;
        }
      }
      goto LAB_0c3f75e0;
    }
LAB_0c3f7500:
    iVar2 = 0x28;
    iVar3 = unaff_r4[0xb8] + -1;
  }
  unaff_r4[iVar2 * iVar3 + 0x160] = -1;
LAB_0c3f5e58:
  if (0 < *(int *)(unaff_r4 + 0x300)) {
    FUN_0c3ed460();
  }
  *(int *)(unaff_r4 + 0x13c) = *(int *)(unaff_r4 + 0x13c) + 1;
  return;
}


