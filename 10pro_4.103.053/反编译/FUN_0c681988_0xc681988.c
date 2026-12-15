// FUN_0c681988 @ 0xc681988  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c681988(int param_1,undefined4 param_2)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  int iStack_20c;
  int iStack_200;
  int iStack_1f8;
  int iStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int iStack_1e0;
  uint uStack_1dc;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  int iStack_180;
  byte bStack_174;
  undefined1 auStack_f4 [28];
  int *piStack_d8;
  float fStack_d4;
  int *piStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  
  iStack_1ec = 0;
  uStack_1e8 = 0;
  iStack_1f0 = 0;
  uStack_1e4 = 0;
  func_0x0c597190(param_1,&iStack_1f0);
  iVar3 = iStack_1ec;
  iVar12 = iStack_1f0;
  iStack_200 = func_0x0c596890(param_1);
  uVar8 = (uint)*(byte *)(param_1 + 0x35);
  if (uVar8 < 2) {
    if (uVar8 != 0) goto LAB_0c6819c8;
LAB_0c681c48:
    cVar1 = *(char *)(param_1 + 0x37);
  }
  else {
    iStack_200 = iStack_200 / (int)(uVar8 - 1);
LAB_0c6819c8:
    func_0x0c596468(auStack_f4);
    func_0x0c596198(param_1,0,auStack_f4);
    func_0x0c597190(param_1,&iStack_1b0);
    iVar4 = func_0x0c596890(param_1);
    iVar5 = func_0x0c5976c0(param_1);
    uVar8 = (uint)*(byte *)(param_1 + 0x35);
    if (uVar8 < 2) {
      if (uVar8 == 0) goto LAB_0c681c48;
    }
    else {
      iVar4 = FUN_0ca9dcb8(iVar4,iVar4 >> 0x1f,uVar8 - 1,(int)(uVar8 - 1) >> 0x1f);
    }
    iVar11 = iStack_c4 / 2 + iStack_1b0;
    iVar10 = 0;
    do {
      piStack_d8 = (int *)(float)(longlong)iVar11;
      fStack_d4 = (float)(longlong)iStack_1ac;
      piStack_d0 = piStack_d8;
      fStack_cc = (float)(longlong)iVar5 + (float)(longlong)iStack_1ac;
      func_0x0c597588(param_2,auStack_f4);
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + iVar4;
    } while (iVar10 < (int)(uint)*(byte *)(param_1 + 0x35));
    cVar1 = *(char *)(param_1 + 0x37);
  }
  if (cVar1 != '\0') {
    iVar5 = *(int *)(param_1 + 0x38);
    if (iVar5 == 0) {
      FUN_0ca4ef40(4,0,0x2cc60060,0x2cc5eb3c,0x2cdcd988);
    }
    else {
      func_0x0c596468(&iStack_1b0);
      func_0x0c596198(param_1,0xb0000,&iStack_1b0);
      if ((1 < bStack_174) && (0 < iStack_180)) {
        func_0x0c597250(auStack_f4);
        func_0x0c596cb0(param_1,0x90000,auStack_f4);
        func_0x0c597190(param_1,&iStack_1e0);
        iStack_20c = func_0x0c596890(param_1);
        iVar4 = func_0x0c5976c0(param_1);
        if (1 < *(byte *)(param_1 + 0x35)) {
          iStack_20c = iStack_20c / (int)(*(byte *)(param_1 + 0x35) - 1);
        }
        lVar2 = (longlong)(0x15180 - *(int *)(iVar5 + 0x8c)) * (longlong)iVar4;
        uVar16 = FUN_0ca9dcb8((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),
                              *(undefined4 *)(iVar5 + 0x94),0);
        uVar8 = (uint)uVar16 + uStack_1dc;
        fVar6 = (float)FUN_0ca9dc3c(uVar8 - iStack_180 / 2,
                                    (((int)((ulonglong)uVar16 >> 0x20) +
                                     ((int)uStack_1dc >> 0x1f) +
                                     (uint)CARRY4((uint)uVar16,uStack_1dc)) -
                                    (iStack_180 - (iStack_180 >> 0x1f) >> 0x1f)) -
                                    (uint)(uVar8 < (uint)(iStack_180 / 2)));
        fVar15 = (float)(longlong)(iStack_20c * 7) + (float)(longlong)iStack_1e0 +
                 (float)(longlong)iStack_180;
        iStack_1d0 = 0;
        iStack_1cc = 0;
        iStack_1c8 = 0;
        iStack_1c4 = 0;
        func_0x0c595ee0(&iStack_1c0,0x10,0x2cc47d78);
        func_0x0c596f78(&iStack_1f8,&iStack_1c0,uStack_c8,uStack_ac,uStack_b0,0x1fffffff,0);
        iVar5 = iStack_1f4 / 2;
        iStack_1d0 = (int)fVar15;
        fVar14 = (float)(longlong)iVar5;
        iStack_1cc = (int)(fVar6 - fVar14);
        iStack_1c8 = iStack_1f8 + iStack_1d0;
        iVar4 = (iVar4 + uStack_1dc) - iStack_1f4;
        if (iVar4 < iStack_1cc) {
          iStack_1cc = iVar4 - iVar5;
LAB_0c681bf0:
          fVar14 = (float)(longlong)iStack_1f4;
          fStack_190 = (float)(longlong)iVar4;
        }
        else {
          iVar4 = uStack_1dc + iStack_1f4;
          fStack_190 = fVar6;
          if (iStack_1cc < iVar4) {
            iStack_1cc = iVar5 + iVar4;
            goto LAB_0c681bf0;
          }
        }
        iStack_1c4 = (int)(fVar14 + fVar6);
        fStack_194 = (float)(longlong)iStack_1e0;
        fStack_18c = fVar15;
        fStack_188 = fStack_190;
        func_0x0c597588(param_2,&iStack_1b0);
        piStack_d8 = &iStack_1c0;
        func_0x0c595e10(param_2,auStack_f4,&iStack_1d0);
        iVar5 = *(int *)(param_1 + 0x38);
        goto joined_r0x0c681c56;
      }
    }
  }
  iVar5 = *(int *)(param_1 + 0x38);
joined_r0x0c681c56:
  if ((iVar5 == 0) || (*(char *)(iVar5 + 0x9c) == '\0')) {
    return;
  }
  func_0x0c597368(&iStack_1b0);
  func_0x0c596640(param_1,0x90000,&iStack_1b0);
  func_0x0c597368(auStack_f4);
  func_0x0c596640(param_1,0x80000,auStack_f4);
  iVar4 = iVar5 + 0x8c;
  iVar12 = iVar12 + (iStack_200 + -0x14) / 2;
  iVar10 = iVar5 + 0xc;
  while ((iVar11 = *(int *)(iVar10 + -0xc), iVar11 == 0 || (*(int *)(iVar5 + 0xc) < 1))) {
LAB_0c681d38:
    iVar5 = iVar5 + 0x14;
    iVar12 = iVar12 + iStack_200;
    iVar10 = iVar10 + 0x14;
    if (iVar5 == iVar4) {
      return;
    }
  }
  iVar9 = 0;
  do {
    iVar13 = iVar11 + iVar9 * 0x14;
    iStack_1bc = *(int *)(iVar11 + iVar9 * 0x14) + iVar3;
    iVar7 = *(int *)(iVar13 + 4) + iVar3;
    iStack_1b4 = iVar7 + -1;
    if (*(int *)(iVar13 + 4) < *(int *)(iVar11 + iVar9 * 0x14)) {
LAB_0c681cd4:
      if (*(int *)(iVar5 + 0xc) <= iVar9 + 1) goto LAB_0c681d38;
    }
    else {
      iStack_1c0 = iVar12;
      iStack_1b8 = iVar12 + 0x14;
      if (*(byte *)(iVar13 + 0x10) < 3) {
        func_0x0c595d90(param_2,&iStack_1b0,&iStack_1c0);
        goto LAB_0c681cd4;
      }
      iStack_1b4 = iVar7 + -2;
      if (*(byte *)(iVar13 + 0x10) != 3) goto LAB_0c681cd4;
      func_0x0c595d90(param_2,auStack_f4,&iStack_1c0);
      if (*(int *)(iVar5 + 0xc) <= iVar9 + 1) goto LAB_0c681d38;
    }
    iVar9 = iVar9 + 1;
    iVar11 = *(int *)(iVar10 + -0xc);
  } while( true );
}


