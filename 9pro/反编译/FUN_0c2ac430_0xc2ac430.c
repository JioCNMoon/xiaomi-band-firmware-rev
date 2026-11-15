//  @ 0xc2ac430  (thumb)

void FUN_0c2ac430(int param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  longlong lVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  short sStack_160;
  short sStack_15e;
  short sStack_15c;
  short sStack_15a;
  short sStack_158;
  short sStack_156;
  short sStack_154;
  short sStack_152;
  short sStack_150;
  short sStack_14e;
  short sStack_14c;
  short sStack_14a;
  short sStack_148;
  short sStack_146;
  undefined1 auStack_134 [4];
  short sStack_130;
  byte bStack_12a;
  undefined1 auStack_e4 [80];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  short sStack_78;
  short sStack_76;
  
  sVar8 = func_0x0c1ba2b8(param_1,0);
  sVar9 = func_0x0c1ba18c(param_1,0);
  sVar2 = *(short *)(param_1 + 0x14);
  sVar3 = *(short *)(param_1 + 0x16);
  if (*(char *)(param_1 + 0x27) != '\0') {
    func_0x0c1c3e60(auStack_134);
    func_0x0c1bac18(param_1,0xb0000,auStack_134);
    if ((1 < bStack_12a) && (0 < sStack_130)) {
      func_0x0c1c3e1c(auStack_94);
      func_0x0c1baae4(param_1,0x90000,auStack_94);
      sVar10 = func_0x0c1ba2b8(param_1,0);
      uVar11 = func_0x0c1ba18c(param_1,0);
      iVar12 = func_0x0c1ba19a(param_1,0);
      sVar4 = *(short *)(param_1 + 0x16);
      iVar12 = (((*(ushort *)(param_1 + 0x1a) + 1) - (uint)*(ushort *)(param_1 + 0x16)) -
               (uVar11 & 0xffff)) - iVar12;
      sVar6 = (short)iVar12;
      sVar10 = sVar10 + *(short *)(param_1 + 0x14);
      uVar15 = 0x15180 - *(int *)(*(int *)(param_1 + 0x2c) + 0x8c);
      lVar5 = (ulonglong)uVar15 * (ulonglong)(uint)(int)sVar6;
      sVar7 = (short)uVar11 + *(ushort *)(param_1 + 0x16);
      sStack_160 = sVar10;
      sStack_15e = func_0x0c486984((int)lVar5,
                                   uVar15 * (iVar12 * 0x10000 >> 0x1f) +
                                   (int)((ulonglong)lVar5 >> 0x20),
                                   *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x94),0);
      sStack_15e = sStack_15e + (sVar7 - sStack_130 / 2);
      sStack_15c = sVar10 + sStack_130 + 0x150;
      sStack_15a = sStack_15e;
      func_0x0c068350(auStack_e4,0x10,0x2c6b9b79);
      func_0x0c1d9f40(&sStack_154,auStack_e4,uStack_90,(int)sStack_76,(int)sStack_78,0x1fff,0);
      sStack_14c = sStack_15c;
      sStack_148 = sStack_15c + sStack_154;
      iVar12 = (int)sStack_152;
      sVar10 = (short)((uint)((iVar12 - (iVar12 >> 0x1f)) * 0x8000) >> 0x10);
      sStack_146 = sStack_15a + sVar10;
      sStack_14a = sStack_15a - sVar10;
      iVar19 = uVar11 + (int)sVar4;
      if ((sVar6 + iVar19) - iVar12 < (int)sStack_14a) {
        sStack_15e = sVar6 + (sVar7 - sStack_152);
        sStack_146 = sStack_152 + sStack_15a;
        sStack_14a = sStack_15e - sVar10;
        sStack_15a = sStack_15e;
      }
      else if ((int)sStack_14a < iVar19 + iVar12) {
        sStack_15e = sVar7 + sStack_152;
        sStack_14a = sVar10 + sStack_15e;
        sStack_146 = sStack_15a + sStack_152;
        sStack_15a = sStack_15e;
      }
      func_0x0c1c1904(param_2,auStack_134,&sStack_160,&sStack_15c);
      func_0x0c1c5d14(param_2,auStack_94,&sStack_14c,auStack_e4,0);
    }
  }
  iVar12 = *(int *)(param_1 + 0x2c);
  if (*(char *)(iVar12 + 0x9c) != '\0') {
    func_0x0c1c3e7c(auStack_e4);
    func_0x0c1ba83a(param_1,0x90000,auStack_e4);
    func_0x0c1c3e7c(auStack_134);
    func_0x0c1ba83a(param_1,0x80000,auStack_134);
    sVar8 = sVar2 + 0x22 + sVar8;
    piVar18 = (int *)(iVar12 + 0xc);
    sVar3 = sVar3 + sVar9;
    do {
      if (piVar18[-3] != 0) {
        sVar2 = sVar8 + -0x14;
        for (iVar19 = 0; iVar19 < *piVar18; iVar19 = iVar19 + 1) {
          iVar16 = iVar19 * 0xc;
          iVar20 = piVar18[-3];
          iVar13 = iVar20 + iVar16;
          sStack_152 = (short)*(undefined4 *)(iVar20 + iVar16) + sVar3;
          sStack_14e = (short)*(undefined4 *)(iVar13 + 4) + sVar3;
          if (*(int *)(iVar20 + iVar16) < *(int *)(iVar13 + 4)) {
            cVar1 = *(char *)(iVar13 + 8);
            sStack_154 = sVar2;
            sStack_150 = sVar8;
            if (cVar1 == '\x01') {
              sStack_15a = sStack_152 + 1;
              sStack_156 = sStack_152 + 0x15;
              sStack_15c = sVar2;
              sStack_158 = sVar8;
              func_0x0c1c4b88(&sStack_14c,&sStack_15c,0x7fff,0);
              uVar14 = func_0x0c1c191c(&sStack_14c,0);
              func_0x0c1c1a90(param_2,auStack_e4,&sStack_154);
              func_0x0c1c19b0(uVar14);
              uVar21 = 0xb4;
              uVar14 = 0;
              sVar9 = sStack_152 + 10;
LAB_0c2ac708:
              func_0x0c1c3724(auStack_94,(int)(short)(sStack_154 + 10),(int)sVar9,uVar14,uVar21);
              uVar14 = func_0x0c1c191c(auStack_94,0);
              func_0x0c1c1a90(param_2,auStack_e4,&sStack_154);
              func_0x0c1c19b0(uVar14);
            }
            else {
              if (cVar1 == '\x03') {
                sStack_14e = sStack_14e + -1;
                puVar17 = auStack_134;
              }
              else {
                if (cVar1 != '\0') {
                  if (cVar1 != '\x02') goto LAB_0c2ac74e;
                  sStack_15a = sStack_14e + -0x15;
                  sStack_156 = sStack_14e + -1;
                  sStack_15c = sVar2;
                  sStack_158 = sVar8;
                  func_0x0c1c4b88(&sStack_14c,&sStack_15c,0x7fff,0);
                  uVar14 = func_0x0c1c191c(&sStack_14c,0);
                  func_0x0c1c1a90(param_2,auStack_e4,&sStack_154);
                  func_0x0c1c19b0(uVar14);
                  uVar21 = 0x168;
                  sVar9 = sStack_14e + -10;
                  uVar14 = 0xb4;
                  goto LAB_0c2ac708;
                }
                puVar17 = auStack_e4;
              }
              func_0x0c1c1a90(param_2,puVar17,&sStack_154);
            }
          }
LAB_0c2ac74e:
        }
      }
      piVar18 = piVar18 + 5;
      sVar8 = sVar8 + 0x30;
    } while ((int *)(iVar12 + 0x98) != piVar18);
  }
  return;
}


