// cache_create @ 0xc44064e  (thumb)

void cache_create(void)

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
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int unaff_r4;
  int iVar17;
  int iVar18;
  int iVar19;
  int unaff_r8;
  undefined4 uVar20;
  int unaff_r11;
  int iVar21;
  int iVar22;
  undefined1 uVar23;
  bool bVar24;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000002c;
  short in_stack_00000038;
  int in_stack_0000003c;
  short in_stack_00000044;
  int in_stack_00000048;
  undefined2 uStack00000050;
  undefined1 uStack00000053;
  undefined2 uStack00000054;
  undefined2 uStack00000058;
  
  FUN_0c4404b8(1);
  if (((unaff_r8 == 1) &&
      ((((*(int *)(unaff_r4 + 0x74) < 0x5dc || (*(int *)(unaff_r4 + 0x70) < 0x5dc)) &&
        (*(int *)(unaff_r4 + 0x78) < 0x5dc)) &&
       ((in_stack_0000001c < in_stack_00000014 && (unaff_r11 < in_stack_0000001c)))))) &&
     ((in_stack_00000010 < in_stack_00000020 &&
      (in_stack_0000003c != in_stack_00000010 * 2 &&
       in_stack_0000003c + in_stack_00000010 * -2 < 0 ==
       SBORROW4(in_stack_0000003c,in_stack_00000010 * 2))))) {
    if (in_stack_0000002c != 1) {
      in_stack_0000000c = (int)(short)((short)in_stack_0000000c + in_stack_00000038);
    }
    if ((in_stack_00000018 * 2 + -4 <= in_stack_0000000c) &&
       (in_stack_00000024 + 5 < in_stack_0000000c)) {
      iVar17 = -1;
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
      goto LAB_0c44077e;
    }
  }
  iVar17 = 1;
LAB_0c44077e:
  FUN_0c4404b8(1);
  iVar16 = (*(char *)(unaff_r4 + 0xb8) + -1) * 0x28 + unaff_r4;
  if ((((((int)(short)((short)in_stack_00000018 + in_stack_00000044) -
         (int)*(short *)(iVar16 + 0x166)) + 5U < 0xb) && (-1 < iVar17)) &&
      (*(char *)(iVar16 + 0x160) == '\x01')) &&
     ((('\0' < *(char *)(iVar16 + 0x162) &&
       ((in_stack_00000048 - *(short *)(iVar16 + 0x16e)) + 0x1aU < 0x35)) &&
      ((unaff_r11 - *(short *)(iVar16 + 0x16c)) + 0x1aU < 0x35)))) {
    iVar17 = (int)(char)(*(char *)(unaff_r4 + 0xb8) + -1);
    iVar19 = iVar17 * 0x28 + unaff_r4;
    _uStack00000050 = *(undefined4 *)(iVar19 + 0x160);
    _uStack00000054 = *(undefined4 *)(iVar19 + 0x164);
    _uStack00000058 = *(undefined4 *)(iVar19 + 0x168);
    uVar9 = *(undefined4 *)(iVar19 + 0x170);
    uVar14 = *(undefined4 *)(iVar19 + 0x17c);
    uVar10 = *(undefined4 *)(iVar19 + 0x180);
    uVar11 = *(undefined4 *)(iVar19 + 0x184);
    sVar1 = *(short *)(iVar19 + 0x16a);
    iVar16 = 0;
    sVar2 = *(short *)(iVar19 + 0x16c);
    iVar15 = *(int *)(iVar19 + 0x174);
    sVar3 = *(short *)(iVar19 + 0x166);
    iVar22 = (int)sVar3;
    iVar18 = iVar17 * 0x28 + unaff_r4;
    uVar23 = *(undefined1 *)(iVar19 + 0x162);
    sVar4 = *(short *)(iVar19 + 0x16e);
    uVar8 = *(undefined4 *)(iVar19 + 0x16c);
    uVar20 = *(undefined4 *)(iVar19 + 0x178);
    iVar17 = 1;
    if (0x23 < iVar22) {
      iVar17 = iVar22 + -0x22;
    }
    if (0x23 < iVar22) {
      iVar17 = (int)(char)iVar17;
    }
    for (; sVar6 = (short)iVar17, iVar17 < iVar22; iVar17 = (int)(char)((char)iVar17 + '\x01')) {
      iVar21 = iVar15 + iVar17;
      iVar19 = iVar21 % 0x23;
      cVar7 = (char)iVar19;
      if (iVar19 < 1) {
        iVar12 = (int)(char)(cVar7 + '\"');
LAB_0c44088e:
        iVar13 = (int)(char)(cVar7 + '\x01');
      }
      else {
        iVar12 = (int)(char)(cVar7 + -1);
        if (iVar19 != 0x22) goto LAB_0c44088e;
        iVar13 = 0;
      }
      if (iVar16 == 0) {
        sVar5 = *(short *)(unaff_r4 + iVar19 * 2 + 0xc0);
        if ((sVar5 <= *(short *)(unaff_r4 + iVar12 * 2 + 0xc0)) &&
           (sVar5 < *(short *)(unaff_r4 + iVar13 * 2 + 0xc0))) {
          uVar23 = 0;
          *(short *)(iVar18 + 0x166) = sVar6;
          *(short *)(iVar18 + 0x16e) = sVar5;
          *(int *)(iVar18 + 0x178) = iVar21;
          *(short *)(iVar18 + 0x16a) = (sVar1 - sVar3) + sVar6;
          *(short *)(iVar18 + 0x170) = sVar2 - sVar5;
          iVar16 = iVar21;
        }
      }
      else if (0 < iVar16) {
        iVar19 = unaff_r4 + iVar19 * 2;
        sVar5 = *(short *)(iVar19 + 0xc0);
        if ((*(short *)(unaff_r4 + iVar12 * 2 + 0xc0) <= sVar5) &&
           (*(short *)(unaff_r4 + iVar13 * 2 + 0xc0) < sVar5)) {
          if ((5 < iVar17) && (5 < iVar22 - iVar17)) {
            func_0x0c3f3afc(unaff_r4 + 0xb8);
            iVar17 = (char)(*(char *)(unaff_r4 + 0xb8) + -1) * 0x28 + unaff_r4;
            sVar1 = *(short *)(iVar19 + 0xc0);
            *(short *)(iVar17 + 0x168) = sVar6;
            *(undefined4 *)(iVar17 + 0x178) = uVar20;
            *(char *)(iVar17 + 0x162) = *(char *)(iVar17 + 0x162) + -1;
            *(short *)(iVar17 + 0x16c) = sVar1;
            *(short *)(iVar17 + 0x170) = sVar1 - sVar4;
            *(int *)(iVar17 + 0x174) = iVar21;
            *(short *)(iVar17 + 0x16e) = sVar4;
            *(short *)(iVar17 + 0x16a) = (short)uVar20 - (short)iVar16;
            *(short *)(iVar17 + 0x166) = (short)uVar20 - (short)iVar21;
            *(undefined1 *)(iVar17 + 0x160) = 1;
            FUN_0c4404b8(1,0,1);
            return;
          }
          _uStack00000058 = CONCAT22(sVar1,uStack00000058);
          _uStack00000050 = CONCAT12(uVar23,uStack00000050);
          _uStack00000054 = CONCAT22(sVar3,uStack00000054);
          *(undefined4 *)(iVar18 + 0x160) = _uStack00000050;
          *(undefined4 *)(iVar18 + 0x164) = _uStack00000054;
          *(undefined4 *)(iVar18 + 0x168) = _uStack00000058;
          *(undefined4 *)(iVar18 + 0x16c) = uVar8;
          *(undefined4 *)(iVar18 + 0x170) = uVar9;
          *(int *)(iVar18 + 0x174) = iVar15;
          *(undefined4 *)(iVar18 + 0x178) = uVar20;
          *(undefined4 *)(iVar18 + 0x17c) = uVar14;
          iVar16 = 0;
          *(undefined4 *)(iVar18 + 0x180) = uVar10;
          *(undefined4 *)(iVar18 + 0x184) = uVar11;
        }
      }
    }
  }
  return;
}


