// FUN_0c585ddc @ 0xc585ddc  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c585ddc(int param_1,undefined4 param_2)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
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
  func_0x0c4c7c88(param_1,&iStack_1f0);
  iVar3 = iStack_1ec;
  iVar13 = iStack_1f0;
  iStack_200 = func_0x0c4c7b28(param_1);
  uVar8 = (uint)*(byte *)(param_1 + 0x35);
  if (uVar8 < 2) {
    if (uVar8 != 0) goto LAB_0c585e1c;
LAB_0c5860a6:
    cVar1 = *(char *)(param_1 + 0x37);
  }
  else {
    iStack_200 = iStack_200 / (int)(uVar8 - 1);
LAB_0c585e1c:
    func_0x0c4c8bc8(auStack_f4);
    func_0x0c4c7e50(param_1,0,auStack_f4);
    func_0x0c4c7c88(param_1,&iStack_1b0);
    iVar4 = func_0x0c4c7b28(param_1);
    iVar5 = func_0x0c4c8608(param_1);
    uVar8 = (uint)*(byte *)(param_1 + 0x35);
    if (uVar8 < 2) {
      if (uVar8 == 0) goto LAB_0c5860a6;
    }
    else {
      iVar4 = FUN_0c67e758(iVar4,iVar4 >> 0x1f,uVar8 - 1,(int)(uVar8 - 1) >> 0x1f);
    }
    iVar12 = iStack_c4 / 2 + iStack_1b0;
    iVar11 = 0;
    do {
      piStack_d8 = (int *)(float)(longlong)iVar12;
      fStack_d4 = (float)(longlong)iStack_1ac;
      piStack_d0 = piStack_d8;
      fStack_cc = (float)(longlong)iVar5 + (float)(longlong)iStack_1ac;
      func_0x0c4c9440(param_2,auStack_f4);
      iVar11 = iVar11 + 1;
      iVar12 = iVar12 + iVar4;
    } while (iVar11 < (int)(uint)*(byte *)(param_1 + 0x35));
    cVar1 = *(char *)(param_1 + 0x37);
  }
  if (cVar1 != '\0') {
    iVar5 = *(int *)(param_1 + 0x38);
    if (iVar5 == 0) {
      FUN_0c130d20(4,0x2cbe03cc,0x2cbe03c0,0x2cd3b824);
    }
    else {
      func_0x0c4c8bc8(&iStack_1b0);
      func_0x0c4c7e50(param_1,0xb0000,&iStack_1b0);
      if ((1 < bStack_174) && (0 < iStack_180)) {
        func_0x0c4c9098(auStack_f4);
        func_0x0c4c8e20(param_1,0x90000,auStack_f4);
        func_0x0c4c7c88(param_1,&iStack_1e0);
        iVar4 = func_0x0c4c7b28(param_1);
        uVar8 = func_0x0c4c8608(param_1);
        if (1 < *(byte *)(param_1 + 0x35)) {
          iVar4 = iVar4 / (int)(*(byte *)(param_1 + 0x35) - 1);
        }
        uVar9 = 0x15180 - *(int *)(iVar5 + 0x8c);
        lVar2 = (ulonglong)uVar9 * (ulonglong)uVar8;
        uVar17 = FUN_0c67e758((int)lVar2,
                              uVar9 * ((int)uVar8 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20),
                              *(undefined4 *)(iVar5 + 0x94),0);
        uVar9 = (uint)uVar17 + uStack_1dc;
        fVar6 = (float)FUN_0c67e6dc(uVar9 - iStack_180 / 2,
                                    (((int)((ulonglong)uVar17 >> 0x20) +
                                     ((int)uStack_1dc >> 0x1f) +
                                     (uint)CARRY4((uint)uVar17,uStack_1dc)) -
                                    (iStack_180 - (iStack_180 >> 0x1f) >> 0x1f)) -
                                    (uint)(uVar9 < (uint)(iStack_180 / 2)));
        fVar16 = (float)(longlong)(iVar4 * 7) + (float)(longlong)iStack_1e0 +
                 (float)(longlong)iStack_180;
        iStack_1d0 = 0;
        iStack_1cc = 0;
        iStack_1c8 = 0;
        iStack_1c4 = 0;
        func_0x0c4c8ab8(&iStack_1c0,0x10,0x2cb8c080);
        func_0x0c4c8030(&iStack_1f8,&iStack_1c0,uStack_c8,uStack_ac,uStack_b0,0x1fffffff,0);
        iStack_1d0 = (int)fVar16;
        iVar5 = iStack_1f4 / 2;
        fVar15 = (float)(longlong)iVar5;
        iStack_1cc = (int)(fVar6 - fVar15);
        iStack_1c8 = iStack_1f8 + iStack_1d0;
        iVar4 = (uVar8 + uStack_1dc) - iStack_1f4;
        if (iVar4 < iStack_1cc) {
          iStack_1cc = iVar4 - iVar5;
LAB_0c58604a:
          fVar15 = (float)(longlong)iStack_1f4;
          fStack_190 = (float)(longlong)iVar4;
        }
        else {
          iVar4 = uStack_1dc + iStack_1f4;
          fStack_190 = fVar6;
          if (iStack_1cc < iVar4) {
            iStack_1cc = iVar5 + iVar4;
            goto LAB_0c58604a;
          }
        }
        iStack_1c4 = (int)(fVar15 + fVar6);
        fStack_194 = (float)(longlong)iStack_1e0;
        fStack_18c = fVar16;
        fStack_188 = fStack_190;
        func_0x0c4c9440(param_2,&iStack_1b0);
        piStack_d8 = &iStack_1c0;
        func_0x0c4c8e88(param_2,auStack_f4,&iStack_1d0);
        iVar5 = *(int *)(param_1 + 0x38);
        cVar1 = *(char *)(iVar5 + 0x9c);
        goto joined_r0x0c586090;
      }
    }
  }
  iVar5 = *(int *)(param_1 + 0x38);
  cVar1 = *(char *)(iVar5 + 0x9c);
joined_r0x0c586090:
  if (cVar1 == '\0') {
    return;
  }
  func_0x0c4c8268(&iStack_1b0);
  func_0x0c4c81a8(param_1,0x90000,&iStack_1b0);
  func_0x0c4c8268(auStack_f4);
  func_0x0c4c81a8(param_1,0x80000,auStack_f4);
  iVar4 = iVar5 + 0x8c;
  iVar13 = iVar13 + (iStack_200 + -0x14) / 2;
  iVar11 = iVar5 + 0xc;
  while ((iVar12 = *(int *)(iVar11 + -0xc), iVar12 == 0 || (*(int *)(iVar5 + 0xc) < 1))) {
LAB_0c586192:
    iVar5 = iVar5 + 0x14;
    iVar13 = iVar13 + iStack_200;
    iVar11 = iVar11 + 0x14;
    if (iVar5 == iVar4) {
      return;
    }
  }
  iVar10 = 0;
  do {
    iVar14 = iVar12 + iVar10 * 0xc;
    iStack_1bc = *(int *)(iVar12 + iVar10 * 0xc) + iVar3;
    iVar7 = *(int *)(iVar14 + 4) + iVar3;
    iStack_1b4 = iVar7 + -1;
    if (*(int *)(iVar14 + 4) < *(int *)(iVar12 + iVar10 * 0xc)) {
LAB_0c58612e:
      if (*(int *)(iVar5 + 0xc) <= iVar10 + 1) goto LAB_0c586192;
    }
    else {
      iStack_1c0 = iVar13;
      iStack_1b8 = iVar13 + 0x14;
      if (*(byte *)(iVar14 + 8) < 3) {
        func_0x0c4c8350(param_2,&iStack_1b0,&iStack_1c0);
        goto LAB_0c58612e;
      }
      iStack_1b4 = iVar7 + -2;
      if (*(byte *)(iVar14 + 8) != 3) goto LAB_0c58612e;
      func_0x0c4c8350(param_2,auStack_f4,&iStack_1c0);
      if (*(int *)(iVar5 + 0xc) <= iVar10 + 1) goto LAB_0c586192;
    }
    iVar10 = iVar10 + 1;
    iVar12 = *(int *)(iVar11 + -0xc);
  } while( true );
}


