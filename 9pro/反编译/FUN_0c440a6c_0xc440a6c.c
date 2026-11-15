//  @ 0xc440a6c  (thumb)

void FUN_0c440a6c(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  undefined4 uVar15;
  int iVar16;
  int unaff_r4;
  char unaff_r5;
  int iVar17;
  int unaff_r6;
  int iVar18;
  int unaff_r7;
  undefined4 uVar19;
  int iVar20;
  short *unaff_r9;
  short unaff_r10;
  int iVar21;
  int unaff_r11;
  int iVar22;
  short *in_r12;
  undefined1 uVar23;
  int in_lr;
  char in_ZR;
  bool bVar24;
  undefined8 uVar25;
  float in_s14;
  undefined8 uVar26;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  short in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  short in_stack_00000038;
  int in_stack_0000003c;
  short in_stack_00000044;
  int in_stack_00000048;
  undefined2 uStack00000050;
  undefined1 uStack00000053;
  undefined2 uStack00000054;
  undefined2 uStack00000058;
  
  while (in_ZR == '\0') {
    switch((char)param_3) {
    case '\x01':
      sVar14 = *(short *)(unaff_r7 + 0x16e);
      break;
    case '\x02':
      sVar14 = *(short *)(unaff_r6 + 0x16e);
      break;
    case '\x03':
      iVar13 = (int)*(short *)(unaff_r7 + 0x166);
      goto code_r0x0c440b38;
    case '\x04':
      iVar13 = *(int *)(unaff_r7 + 0x174) - *(int *)(unaff_r6 + 0x178);
code_r0x0c440b38:
      sVar14 = (short)(int)((float)(longlong)iVar13 * in_s14);
      break;
    case '\x05':
      sVar14 = *(short *)(unaff_r7 + 0x170);
      break;
    case '\x06':
      sVar14 = unaff_r10 - *(short *)(unaff_r6 + 0x16e);
      break;
    default:
      *unaff_r9 = in_stack_00000028;
      sVar14 = unaff_r10;
    }
    sVar4 = *unaff_r9;
    param_3 = param_3 + 1;
    unaff_r9[7] = sVar14;
    unaff_r9 = unaff_r9 + 1;
    in_lr = (int)(short)(sVar4 + (short)in_lr);
    param_1 = (int)(short)(sVar14 + (short)param_1);
    in_ZR = param_3 == 7;
  }
  iVar20 = 0;
  iVar16 = 0;
  iVar13 = 0;
  do {
    unaff_r5 = unaff_r5 + '\x01';
    sVar4 = *in_r12 - (short)(in_lr / param_3);
    sVar14 = in_r12[7] - (short)(param_1 / param_3);
    iVar13 = (int)sVar4 * (int)sVar4 + iVar13;
    iVar20 = (int)sVar14 * (int)sVar4 + iVar20;
    iVar16 = (int)sVar14 * (int)sVar14 + iVar16;
    in_r12 = in_r12 + 1;
  } while (unaff_r5 != '\a');
  uVar9 = func_0x0c486028((float)(longlong)iVar13 * (float)(longlong)iVar16);
  uVar25 = func_0x0c489214(uVar9);
  if (in_stack_00000030 < 0x5f) {
    in_stack_00000030 = 0x5f;
  }
  uVar26 = func_0x0c486004(iVar20);
  uVar25 = func_0x0c48632c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar25,
                           (int)((ulonglong)uVar25 >> 0x20));
  func_0x0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40590000);
  cVar6 = func_0x0c486638();
  if (in_stack_00000030 < cVar6) {
LAB_0c440988:
    iVar13 = -1;
    *(int *)(unaff_r4 + 0x300) = *(int *)(unaff_r4 + 0x300) + -1;
    iVar16 = (int)*(char *)(unaff_r4 + 0x318);
    bVar24 = iVar16 == 1;
    if (bVar24) {
      iVar16 = *(int *)(unaff_r4 + 0x324) + -1;
    }
    if (bVar24) {
      *(int *)(unaff_r4 + 0x324) = iVar16;
    }
    *(undefined1 *)((*(char *)(unaff_r4 + 0xb8) + -2) * 0x28 + unaff_r4 + 0x160) = 0xff;
  }
  else {
    if (((((*(int *)(unaff_r4 + 0x74) < 0x5dc) || (*(int *)(unaff_r4 + 0x70) < 0x5dc)) &&
         (*(int *)(unaff_r4 + 0x78) < 0x5dc)) &&
        ((in_stack_0000001c < in_stack_00000014 && (unaff_r11 < in_stack_0000001c)))) &&
       ((in_stack_00000010 < in_stack_00000020 &&
        (in_stack_0000003c != in_stack_00000010 * 2 &&
         in_stack_0000003c + in_stack_00000010 * -2 < 0 ==
         SBORROW4(in_stack_0000003c,in_stack_00000010 * 2))))) {
      if (in_stack_0000002c != 1) {
        in_stack_0000000c = (int)(short)((short)in_stack_0000000c + in_stack_00000038);
      }
      if ((in_stack_00000018 * 2 + -4 <= in_stack_0000000c) &&
         (in_stack_00000024 + 5 < in_stack_0000000c)) goto LAB_0c440988;
    }
    iVar13 = 1;
  }
  FUN_0c4404b8(1);
  iVar16 = (*(char *)(unaff_r4 + 0xb8) + -1) * 0x28 + unaff_r4;
  if ((((((int)(short)((short)in_stack_00000018 + in_stack_00000044) -
         (int)*(short *)(iVar16 + 0x166)) + 5U < 0xb) && (-1 < iVar13)) &&
      (*(char *)(iVar16 + 0x160) == '\x01')) &&
     ((('\0' < *(char *)(iVar16 + 0x162) &&
       ((in_stack_00000048 - *(short *)(iVar16 + 0x16e)) + 0x1aU < 0x35)) &&
      ((unaff_r11 - *(short *)(iVar16 + 0x16c)) + 0x1aU < 0x35)))) {
    iVar13 = (int)(char)(*(char *)(unaff_r4 + 0xb8) + -1);
    iVar18 = iVar13 * 0x28 + unaff_r4;
    _uStack00000050 = *(undefined4 *)(iVar18 + 0x160);
    _uStack00000054 = *(undefined4 *)(iVar18 + 0x164);
    _uStack00000058 = *(undefined4 *)(iVar18 + 0x168);
    uVar7 = *(undefined4 *)(iVar18 + 0x170);
    uVar15 = *(undefined4 *)(iVar18 + 0x17c);
    uVar8 = *(undefined4 *)(iVar18 + 0x180);
    uVar10 = *(undefined4 *)(iVar18 + 0x184);
    sVar14 = *(short *)(iVar18 + 0x16a);
    iVar16 = 0;
    sVar4 = *(short *)(iVar18 + 0x16c);
    iVar20 = *(int *)(iVar18 + 0x174);
    sVar1 = *(short *)(iVar18 + 0x166);
    iVar22 = (int)sVar1;
    iVar17 = iVar13 * 0x28 + unaff_r4;
    uVar23 = *(undefined1 *)(iVar18 + 0x162);
    sVar2 = *(short *)(iVar18 + 0x16e);
    uVar9 = *(undefined4 *)(iVar18 + 0x16c);
    uVar19 = *(undefined4 *)(iVar18 + 0x178);
    iVar13 = 1;
    if (0x23 < iVar22) {
      iVar13 = iVar22 + -0x22;
    }
    if (0x23 < iVar22) {
      iVar13 = (int)(char)iVar13;
    }
    for (; sVar5 = (short)iVar13, iVar13 < iVar22; iVar13 = (int)(char)((char)iVar13 + '\x01')) {
      iVar21 = iVar20 + iVar13;
      iVar18 = iVar21 % 0x23;
      cVar6 = (char)iVar18;
      if (iVar18 < 1) {
        iVar11 = (int)(char)(cVar6 + '\"');
LAB_0c44088e:
        iVar12 = (int)(char)(cVar6 + '\x01');
      }
      else {
        iVar11 = (int)(char)(cVar6 + -1);
        if (iVar18 != 0x22) goto LAB_0c44088e;
        iVar12 = 0;
      }
      if (iVar16 == 0) {
        sVar3 = *(short *)(unaff_r4 + iVar18 * 2 + 0xc0);
        if ((sVar3 <= *(short *)(unaff_r4 + iVar11 * 2 + 0xc0)) &&
           (sVar3 < *(short *)(unaff_r4 + iVar12 * 2 + 0xc0))) {
          uVar23 = 0;
          *(short *)(iVar17 + 0x166) = sVar5;
          *(short *)(iVar17 + 0x16e) = sVar3;
          *(int *)(iVar17 + 0x178) = iVar21;
          *(short *)(iVar17 + 0x16a) = (sVar14 - sVar1) + sVar5;
          *(short *)(iVar17 + 0x170) = sVar4 - sVar3;
          iVar16 = iVar21;
        }
      }
      else if (0 < iVar16) {
        iVar18 = unaff_r4 + iVar18 * 2;
        sVar3 = *(short *)(iVar18 + 0xc0);
        if ((*(short *)(unaff_r4 + iVar11 * 2 + 0xc0) <= sVar3) &&
           (*(short *)(unaff_r4 + iVar12 * 2 + 0xc0) < sVar3)) {
          if ((5 < iVar13) && (5 < iVar22 - iVar13)) {
            func_0x0c3f3afc(unaff_r4 + 0xb8);
            iVar13 = (char)(*(char *)(unaff_r4 + 0xb8) + -1) * 0x28 + unaff_r4;
            sVar14 = *(short *)(iVar18 + 0xc0);
            *(short *)(iVar13 + 0x168) = sVar5;
            *(undefined4 *)(iVar13 + 0x178) = uVar19;
            *(char *)(iVar13 + 0x162) = *(char *)(iVar13 + 0x162) + -1;
            *(short *)(iVar13 + 0x16c) = sVar14;
            *(short *)(iVar13 + 0x170) = sVar14 - sVar2;
            *(int *)(iVar13 + 0x174) = iVar21;
            *(short *)(iVar13 + 0x16e) = sVar2;
            *(short *)(iVar13 + 0x16a) = (short)uVar19 - (short)iVar16;
            *(short *)(iVar13 + 0x166) = (short)uVar19 - (short)iVar21;
            *(undefined1 *)(iVar13 + 0x160) = 1;
            FUN_0c4404b8(1,0,1);
            return;
          }
          _uStack00000058 = CONCAT22(sVar14,uStack00000058);
          _uStack00000050 = CONCAT12(uVar23,uStack00000050);
          _uStack00000054 = CONCAT22(sVar1,uStack00000054);
          *(undefined4 *)(iVar17 + 0x160) = _uStack00000050;
          *(undefined4 *)(iVar17 + 0x164) = _uStack00000054;
          *(undefined4 *)(iVar17 + 0x168) = _uStack00000058;
          *(undefined4 *)(iVar17 + 0x16c) = uVar9;
          *(undefined4 *)(iVar17 + 0x170) = uVar7;
          *(int *)(iVar17 + 0x174) = iVar20;
          *(undefined4 *)(iVar17 + 0x178) = uVar19;
          *(undefined4 *)(iVar17 + 0x17c) = uVar15;
          iVar16 = 0;
          *(undefined4 *)(iVar17 + 0x180) = uVar8;
          *(undefined4 *)(iVar17 + 0x184) = uVar10;
        }
      }
    }
  }
  return;
}


