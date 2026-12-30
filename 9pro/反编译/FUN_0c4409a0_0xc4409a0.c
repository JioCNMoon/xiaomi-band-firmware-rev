// FUN_0c4409a0 @ 0xc4409a0  (thumb)

void FUN_0c4409a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int unaff_r4;
  int iVar17;
  int iVar18;
  int unaff_r7;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  int unaff_r11;
  int iVar22;
  undefined1 uVar23;
  char in_ZR;
  short in_stack_00000018;
  short in_stack_00000044;
  int in_stack_00000048;
  undefined2 uStack00000050;
  undefined1 uStack00000053;
  undefined2 uStack00000054;
  undefined2 uStack00000058;
  
  if (in_ZR != '\0') {
    param_4 = *(int *)(unaff_r4 + 0x324) + -1;
  }
  if (in_ZR != '\0') {
    *(int *)(unaff_r4 + 0x324) = param_4;
  }
  *(undefined1 *)(param_3 * (*(char *)(unaff_r4 + 0xb8) + -2) + unaff_r4 + 0x160) = 0xff;
  FUN_0c4404b8(1);
  iVar14 = (*(char *)(unaff_r4 + 0xb8) + -1) * 0x28 + unaff_r4;
  if (((((((int)(short)(in_stack_00000018 + in_stack_00000044) - (int)*(short *)(iVar14 + 0x166)) +
          5U < 0xb) && (-1 < unaff_r7)) && (*(char *)(iVar14 + 0x160) == '\x01')) &&
      (('\0' < *(char *)(iVar14 + 0x162) &&
       ((in_stack_00000048 - *(short *)(iVar14 + 0x16e)) + 0x1aU < 0x35)))) &&
     ((unaff_r11 - *(short *)(iVar14 + 0x16c)) + 0x1aU < 0x35)) {
    iVar14 = (int)(char)(*(char *)(unaff_r4 + 0xb8) + -1);
    iVar18 = iVar14 * 0x28 + unaff_r4;
    _uStack00000050 = *(undefined4 *)(iVar18 + 0x160);
    _uStack00000054 = *(undefined4 *)(iVar18 + 0x164);
    _uStack00000058 = *(undefined4 *)(iVar18 + 0x168);
    uVar9 = *(undefined4 *)(iVar18 + 0x170);
    uVar15 = *(undefined4 *)(iVar18 + 0x17c);
    uVar10 = *(undefined4 *)(iVar18 + 0x180);
    uVar11 = *(undefined4 *)(iVar18 + 0x184);
    sVar1 = *(short *)(iVar18 + 0x16a);
    iVar20 = 0;
    sVar2 = *(short *)(iVar18 + 0x16c);
    iVar16 = *(int *)(iVar18 + 0x174);
    sVar3 = *(short *)(iVar18 + 0x166);
    iVar22 = (int)sVar3;
    iVar17 = iVar14 * 0x28 + unaff_r4;
    uVar23 = *(undefined1 *)(iVar18 + 0x162);
    sVar4 = *(short *)(iVar18 + 0x16e);
    uVar8 = *(undefined4 *)(iVar18 + 0x16c);
    uVar19 = *(undefined4 *)(iVar18 + 0x178);
    iVar14 = 1;
    if (0x23 < iVar22) {
      iVar14 = iVar22 + -0x22;
    }
    if (0x23 < iVar22) {
      iVar14 = (int)(char)iVar14;
    }
    for (; sVar6 = (short)iVar14, iVar14 < iVar22; iVar14 = (int)(char)((char)iVar14 + '\x01')) {
      iVar21 = iVar16 + iVar14;
      iVar18 = iVar21 % 0x23;
      cVar7 = (char)iVar18;
      if (iVar18 < 1) {
        iVar12 = (int)(char)(cVar7 + '\"');
LAB_0c44088e:
        iVar13 = (int)(char)(cVar7 + '\x01');
      }
      else {
        iVar12 = (int)(char)(cVar7 + -1);
        if (iVar18 != 0x22) goto LAB_0c44088e;
        iVar13 = 0;
      }
      if (iVar20 == 0) {
        sVar5 = *(short *)(unaff_r4 + iVar18 * 2 + 0xc0);
        if ((sVar5 <= *(short *)(unaff_r4 + iVar12 * 2 + 0xc0)) &&
           (sVar5 < *(short *)(unaff_r4 + iVar13 * 2 + 0xc0))) {
          uVar23 = 0;
          *(short *)(iVar17 + 0x166) = sVar6;
          *(short *)(iVar17 + 0x16e) = sVar5;
          *(int *)(iVar17 + 0x178) = iVar21;
          *(short *)(iVar17 + 0x16a) = (sVar1 - sVar3) + sVar6;
          *(short *)(iVar17 + 0x170) = sVar2 - sVar5;
          iVar20 = iVar21;
        }
      }
      else if (0 < iVar20) {
        iVar18 = unaff_r4 + iVar18 * 2;
        sVar5 = *(short *)(iVar18 + 0xc0);
        if ((*(short *)(unaff_r4 + iVar12 * 2 + 0xc0) <= sVar5) &&
           (*(short *)(unaff_r4 + iVar13 * 2 + 0xc0) < sVar5)) {
          if ((5 < iVar14) && (5 < iVar22 - iVar14)) {
            FUN_0c3f3afc(unaff_r4 + 0xb8);
            iVar14 = (char)(*(char *)(unaff_r4 + 0xb8) + -1) * 0x28 + unaff_r4;
            sVar1 = *(short *)(iVar18 + 0xc0);
            *(short *)(iVar14 + 0x168) = sVar6;
            *(undefined4 *)(iVar14 + 0x178) = uVar19;
            *(char *)(iVar14 + 0x162) = *(char *)(iVar14 + 0x162) + -1;
            *(short *)(iVar14 + 0x16c) = sVar1;
            *(short *)(iVar14 + 0x170) = sVar1 - sVar4;
            *(int *)(iVar14 + 0x174) = iVar21;
            *(short *)(iVar14 + 0x16e) = sVar4;
            *(short *)(iVar14 + 0x16a) = (short)uVar19 - (short)iVar20;
            *(short *)(iVar14 + 0x166) = (short)uVar19 - (short)iVar21;
            *(undefined1 *)(iVar14 + 0x160) = 1;
            FUN_0c4404b8(1,0,1);
            return;
          }
          _uStack00000058 = CONCAT22(sVar1,uStack00000058);
          _uStack00000050 = CONCAT12(uVar23,uStack00000050);
          _uStack00000054 = CONCAT22(sVar3,uStack00000054);
          *(undefined4 *)(iVar17 + 0x160) = _uStack00000050;
          *(undefined4 *)(iVar17 + 0x164) = _uStack00000054;
          *(undefined4 *)(iVar17 + 0x168) = _uStack00000058;
          *(undefined4 *)(iVar17 + 0x16c) = uVar8;
          *(undefined4 *)(iVar17 + 0x170) = uVar9;
          *(int *)(iVar17 + 0x174) = iVar16;
          *(undefined4 *)(iVar17 + 0x178) = uVar19;
          *(undefined4 *)(iVar17 + 0x17c) = uVar15;
          iVar20 = 0;
          *(undefined4 *)(iVar17 + 0x180) = uVar10;
          *(undefined4 *)(iVar17 + 0x184) = uVar11;
        }
      }
    }
  }
  return;
}


