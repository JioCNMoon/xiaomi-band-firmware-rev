/* lv_display_enable_invalidation @ 0xc7d4b1c */

undefined8 lv_display_enable_invalidation(void)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *extraout_r1_02;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  undefined4 *puVar13;
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [264];
  undefined4 *puStack_14;
  int *piStack_10;
  undefined4 *puStack_c;
  byte *pbVar12;
  
  iVar6 = func_0x0c12c0b0();
  if (iVar6 == 0) {
    func_0x0c4c7f64();
  }
  iVar6 = func_0x0c130890();
  if (iVar6 != 0) {
    iVar2 = func_0x0c4c8604();
    iVar14 = iVar6 + iVar2;
    if (*(char *)(iVar6 + iVar2) == '/') {
      iVar14 = iVar14 + 1;
    }
    iVar6 = func_0x0c130cc8(iVar14,0x2f);
    if ((iVar6 != 0) && (iVar6 = iVar6 - iVar14, iVar6 != 0)) {
      func_0x0c4c8e04(unaff_r7 + 0x128,iVar14,iVar6);
      pbVar3 = (byte *)(unaff_r7 + 0x128) + iVar6;
      pbVar12 = (byte *)(unaff_r7 + 0x128);
      do {
        while( true ) {
          pbVar11 = pbVar12 + 1;
          if (((*pbVar12 & 0xfd) != 0x2d) && (*pbVar12 != 0x5c)) break;
          *pbVar12 = 0x5f;
          pbVar12 = pbVar11;
          if (pbVar11 == pbVar3) goto code_r0x0c7d4758;
        }
        pbVar12 = pbVar11;
      } while (pbVar11 != pbVar3);
code_r0x0c7d4758:
      *(undefined1 *)(unaff_r7 + 0x128 + iVar6) = 0;
    }
  }
  piVar4 = (int *)func_0x0c4c8604(unaff_r7 + 0x128);
  uVar7 = puRam0c7d4a98[1];
  puVar15 = (undefined1 *)(unaff_r7 + 0x32e);
  *unaff_r4 = *puRam0c7d4a98;
  *(short *)(unaff_r7 + 0x32c) = (short)uVar7;
  *puVar15 = (char)((uint)uVar7 >> 0x10);
  iVar6 = func_0x0c130cc8();
  if (iVar6 == 0) {
    iVar2 = func_0x0c130cc8();
    iVar6 = unaff_r6;
  }
  else {
    iVar6 = iVar6 + 1;
    iVar2 = func_0x0c130cc8(iVar6,0x2e);
  }
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c8604(iVar6);
    iVar2 = iVar2 + iVar6;
  }
  uVar9 = iVar2 - iVar6;
  if (0x3f6 < uVar9) {
    uVar9 = 0x3f7;
  }
  *(uint *)(unaff_r7 + 8) = uVar9;
  func_0x0c4c8e04(puVar15,iVar6);
  puVar15[*(int *)(unaff_r7 + 8)] = 0;
  if (piVar4 != (int *)0x0) {
    func_0x0c4c8e04(unaff_r7 + 0x728,unaff_r7 + 0x128,(int)piVar4 + 1);
    *(undefined1 *)(unaff_r7 + 0x728 + (int)piVar4) = 0x5f;
    iVar2 = (int)piVar4 + 1 + unaff_r7 + 0x728;
    iVar6 = func_0x0c130cc8();
    if (iVar6 != 0) {
      unaff_r6 = iVar6 + 1;
    }
    iVar6 = func_0x0c130cc8(unaff_r6,0x2e);
    if (iVar6 == 0) {
      iVar6 = func_0x0c4c8604(unaff_r6);
      iVar6 = iVar6 + unaff_r6;
    }
    piVar4 = (int *)(0x400 - (int)piVar4);
    if ((int *)(iVar6 - unaff_r6) <= piVar4) {
      piVar4 = (int *)(iVar6 - unaff_r6);
    }
    func_0x0c4c8e04(iVar2,unaff_r6,piVar4);
    *(undefined1 *)(iVar2 + (int)piVar4) = 0;
  }
  puVar13 = unaff_r4;
  uVar16 = func_0x0c7d62d0(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar8 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
  uVar7 = (undefined4)uVar16;
  iVar6 = func_0x0c7d62e4();
  if (iVar6 == 0) {
    piVar4 = *(int **)(unaff_r7 + 0x1c);
    func_0x0c7d6e38(piVar4);
    puVar13 = puVar8;
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      *(undefined4 *)(unaff_r7 + 0x14) = uRam0c7d4aa0;
      piVar4 = (int *)(unaff_r7 + 0x28);
      iVar6 = func_0x0c7d6f40(*(undefined4 *)(unaff_r7 + 0x1c),piVar4,uVar7);
      *(int *)(unaff_r7 + 0x10) = iVar6;
      piVar1 = piRam0c7d4abc;
      if (iVar6 != 0) {
        iVar2 = piRam0c7d4abc[1];
        iVar6 = *piRam0c7d4abc;
        if (iVar2 == piRam0c7d4abc[2]) {
          puVar13 = (undefined4 *)(iVar2 + (iVar2 >> 1) + 4);
          *(undefined4 **)(unaff_r7 + 0xc) = puVar13;
          iVar6 = func_0x0c1390e4(iVar6,(int)puVar13 * 0xc);
          if (iVar6 == 0) goto code_r0x0c7d4b46;
          iVar2 = *(int *)(unaff_r7 + 0xc);
          *piVar1 = iVar6;
          piVar1[2] = iVar2;
          iVar2 = piVar1[1];
        }
        piVar1[1] = iVar2 + 1;
        iVar14 = iVar6 + iVar2 * 0xc;
        uVar5 = func_0x0c130708();
        *(undefined4 *)(iVar6 + iVar2 * 0xc) = uVar5;
        iVar6 = 0;
        *(undefined4 *)(iVar14 + 4) = 0;
        *(undefined4 *)(iVar14 + 8) = 0;
        func_0x0c12ba00();
        func_0x0c12ba00();
        if (*piVar4 != 0) {
          iVar14 = *piVar4 + -1 + *(int *)(unaff_r7 + 0x10);
          iVar2 = *(int *)(unaff_r7 + 0x10) + -1;
          do {
            while( true ) {
              iVar2 = iVar2 + 1;
              iVar6 = iVar6 + 1;
              func_0x0c12ba00();
              if (iVar6 != 8) break;
              func_0x0c12b8f8(10);
              if (iVar2 == iVar14) goto code_r0x0c7d4944;
              iVar6 = 0;
            }
          } while (iVar2 != iVar14);
          if (iVar6 != 0) {
            func_0x0c12b8f8(10);
          }
        }
code_r0x0c7d4944:
        func_0x0c12b5a0(uRam0c7d4aac,1,4);
        func_0x0c7d6e38(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x10));
        uVar9 = *(uint *)(unaff_r7 + 0x18);
        uVar5 = extraout_r1_00;
        goto joined_r0x0c7d495c;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x14) = uRam0c7d4aa0;
      unaff_r4 = (undefined4 *)func_0x0c7d6f40(piVar4,unaff_r7 + 0x24,uVar7);
      piVar1 = piRam0c7d4abc;
      if (unaff_r4 != (undefined4 *)0x0) {
        iVar2 = piRam0c7d4abc[1];
        iVar6 = *piRam0c7d4abc;
        if (iVar2 == piRam0c7d4abc[2]) {
          puVar13 = (undefined4 *)(iVar2 + (iVar2 >> 1));
          piVar4 = puVar13 + 1;
          iVar6 = func_0x0c1390e4(iVar6,(int)piVar4 * 0xc);
          if (iVar6 == 0) goto code_r0x0c7d4b46;
          iVar2 = piVar1[1];
          piVar1[2] = (int)piVar4;
          *piVar1 = iVar6;
        }
        piVar1[1] = iVar2 + 1;
        uVar5 = func_0x0c130708(unaff_r7 + 0x728);
        *(undefined4 *)(iVar6 + iVar2 * 0xc) = uVar5;
        iVar6 = iVar6 + iVar2 * 0xc;
        *(undefined4 *)(iVar6 + 4) = 0;
        *(undefined4 *)(iVar6 + 8) = 0;
        func_0x0c12b5a0(unaff_r4,1,*(undefined4 *)(unaff_r7 + 0x24));
        func_0x0c7d6e38(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r4);
        uVar9 = *(uint *)(unaff_r7 + 0x18);
        uVar5 = extraout_r1;
joined_r0x0c7d495c:
        if (uVar9 < 100) {
          func_0x0c142034(0,unaff_r7 + 0x28);
          uVar17 = func_0x0c67de2c((*(int *)(unaff_r7 + 0x28) * 1000 +
                                   ((int)((longlong)iRam0c7d4ab0 *
                                          (longlong)*(int *)(unaff_r7 + 0x30) >> 0x32) -
                                   (*(int *)(unaff_r7 + 0x30) >> 0x1f))) - *(int *)(unaff_r7 + 4));
          uVar18 = func_0x0c67de2c(*(undefined4 *)(unaff_r7 + 0xb5c));
          uVar18 = func_0x0c67e154((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,uRam0c7d4ab4);
          uVar17 = func_0x0c67df00((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                                   (int)((ulonglong)uVar18 >> 0x20));
          func_0x0c67df00((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,uRam0c7d4ab8);
          func_0x0c67e4b0();
          func_0x0c135d60();
          uVar5 = extraout_r1_01;
        }
        if (**(char **)(unaff_r7 + 0x14) == '\0') {
          func_0x0c7d644c(*(undefined4 *)(unaff_r7 + 0x1c),uVar5,uVar7,puVar8);
          uVar16 = 0x200000000;
        }
        return uVar16;
      }
    }
  }
  func_0x0c7d4514(*(undefined4 *)(unaff_r7 + 0x1c));
  func_0x0c12bd5c(1);
code_r0x0c7d4b46:
  func_0x0c12a864(uRam0c7d4b68);
  func_0x0c12bd5c(1);
  uVar7 = func_0x0c12bce0(2);
  puVar10 = puVar8;
  func_0x0c12ba00(uVar7,uRam0c7d4b6c);
  func_0x0c12bd5c(1);
  iVar6 = (int)*(char *)((int)puVar13 + (int)puVar10);
  puStack_14 = unaff_r4;
  piStack_10 = piVar4;
  puStack_c = puVar8;
  iVar2 = func_0x0c130890(iVar6,uRam0c7d4c08);
  uVar16 = func_0x0c4c8604(iVar6);
  if (iVar2 == (int)uVar16 + -3 + iVar6) {
    func_0x0c12a910(auStack_11c,0x101,uRam0c7d4c0c,iVar6);
    iVar2 = func_0x0c12ae20(auStack_11c,uRam0c7d4c10);
    if (iVar2 != 0) {
      func_0x0c7d64ec(&uStack_124);
      func_0x0c7d6a5c(uStack_124,0,uRam0c7d4c14);
      func_0x0c7d45cc(uStack_120,iVar2,iVar6,extraout_r1_02[1],*extraout_r1_02,
                      *(undefined1 *)(extraout_r1_02 + 2),1,extraout_r1_02[3]);
      func_0x0c12aef4(iVar2);
      uVar16 = func_0x0c7d6528(&uStack_124);
      return uVar16;
    }
    uVar16 = func_0x0c12a864(uRam0c7d4c1c,uRam0c7d4c18,auStack_11c);
  }
  return uVar16;
}

