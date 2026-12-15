// FUN_0c3e4fb8 @ 0xc3e4fb8  (thumb)

void FUN_0c3e4fb8(undefined4 param_1)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  uint uStack_f0;
  int iStack_ec;
  uint uStack_e8;
  uint auStack_e4 [7];
  int iStack_c8;
  undefined1 uStack_c4;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  
  iVar3 = func_0x0c5971f8();
  piVar16 = *(int **)(iVar3 + 0x18);
  if (piVar16 != (int *)0x0) {
    iVar4 = func_0x0c597298();
    uVar5 = func_0x0c596218(param_1);
    iVar12 = *piVar16;
    if ((iVar12 != 0) && (iVar12 = func_0x0c597298(iVar12), iVar12 != 0)) {
      iVar6 = func_0x0c596060();
      iVar7 = func_0x0c596ae8(iVar12);
      uVar8 = func_0x0c596fa0(iVar12);
      uVar17 = uVar8 + iVar6 + iVar7;
      sVar2 = func_0x0c597318(iVar12);
      if (uVar8 < uVar17) {
        iVar12 = func_0x0c596de8(iVar4);
        iVar9 = func_0x0c596fa0(iVar4);
        iVar13 = *(int *)(iVar4 + 0x1c);
        uVar18 = (uint)(iVar12 << 0x10) >> 0x11;
        iVar14 = *(int *)(iVar4 + 0x20);
        func_0x0c596100(iVar4,0x20000,0x50);
        iVar10 = func_0x0c596de8(iVar3);
        uVar11 = func_0x0c596100(iVar3,0x10000,0x48);
        auStack_e4[0] = uVar11;
        auStack_e4[0] = func_0x0c596100(iVar3,0x20000,0x48);
        uVar19 = uVar18 - 3 & 0xffff;
        iVar13 = uVar19 + uVar18 + iVar13;
        iVar12 = iVar13 - uVar11;
        iVar4 = (int)(uVar11 - auStack_e4[0]) >> 1;
        auStack_e4[0] = func_0x0c596100(iVar3,0x10000,2);
        uVar18 = uVar19 * 2;
        if ((int)auStack_e4[0] <= (int)uVar18) {
          uVar18 = func_0x0c596100(iVar3,0x10000,2);
          auStack_e4[0] = uVar18;
        }
        iVar14 = (((uint)(iVar9 << 0x10) >> 0x11) + iVar14) - (int)uVar18 / 2;
        iVar9 = uVar18 + iVar14;
        auStack_e4[0] = func_0x0c596100(iVar3,0,0x27);
        uVar15 = auStack_e4[0] & 0xff;
        iStack_104 = iVar12;
        iStack_fc = iVar13;
        if (uVar15 == 1) {
          iStack_104 = (iVar10 - iVar12) - uVar11;
          iStack_fc = iVar10 - iVar12;
        }
        iStack_100 = iVar14;
        iStack_f8 = iVar9;
        if (uVar19 != 0) {
          func_0x0c597368(auStack_e4);
          iStack_f4 = func_0x0c596100(iVar3,0x10000,0x4c);
          uStack_c3 = (undefined2)iStack_f4;
          uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
          iStack_f4 = func_0x0c596100(iVar3,0x10000,0x4d);
          uStack_c4 = (undefined1)iStack_f4;
          iStack_f4 = func_0x0c596100(iVar3,0x10000,0xc);
          iStack_c8 = iStack_f4;
          func_0x0c595d90(uVar5,auStack_e4,&iStack_104);
        }
        if (0 < (int)(uVar19 - iVar4)) {
          func_0x0c597368(auStack_e4);
          iStack_f4 = func_0x0c596100(iVar3,0x20000,0x4c);
          uStack_c3 = (undefined2)iStack_f4;
          uStack_c1 = (undefined1)((uint)iStack_f4 >> 0x10);
          iStack_f4 = func_0x0c596100(iVar3,0x20000,0x4d);
          uStack_c4 = (undefined1)iStack_f4;
          iStack_c8 = func_0x0c596100(iVar3,0x20000,0xc);
          uVar8 = (uVar8 * uVar18 * 10) / uVar17 & 0xffff;
          if (uVar8 < 10) {
            uVar8 = 10;
          }
          lVar1 = (longlong)(int)(uVar18 * 10 - uVar8) * (longlong)(int)sVar2;
          iVar3 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar6 + iVar7,0);
          uVar19 = iVar14 * 10;
          uVar18 = uVar19 & 0xffff;
          uVar17 = iVar3 + uVar18 & 0xffff;
          uVar8 = uVar8 + uVar17 & 0xffff;
          if (((int)(uVar17 + iVar14 * -10) < 0 != SBORROW4(uVar17,uVar19)) &&
             (uVar17 = uVar18, (int)(uVar8 - (uVar19 & 0xffff)) < 5)) {
            uVar8 = uVar18 + 5 & 0xffff;
          }
          if ((uVar8 != iVar9 * 10 && (int)(uVar8 + iVar9 * -10) < 0 == SBORROW4(uVar8,iVar9 * 10))
             && (uVar8 = iVar9 * 10 & 0xffff, (int)((iVar9 * 10 & 0xffffU) - uVar17) < 5)) {
            uVar17 = uVar8 - 5 & 0xffff;
          }
          if (uVar15 == 1) {
            iVar10 = iVar10 - iVar12;
            iVar12 = iVar10 - uVar11;
            iStack_ec = iVar10 - iVar4;
          }
          else {
            iStack_ec = iVar13 - iVar4;
          }
          iStack_f4 = iVar12 + iVar4;
          uStack_f0 = (uint)((int)((ulonglong)uVar17 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
          uStack_e8 = (uint)((int)((ulonglong)uVar8 * 0xcccccccd >> 0x20) << 0xd) >> 0x10;
          func_0x0c595d90(uVar5,auStack_e4,&iStack_f4,(int)((ulonglong)uVar17 * 0xcccccccd));
          return;
        }
      }
    }
  }
  return;
}


