// FUN_0c0c8c34 @ 0xc0c8c34  (thumb)

void FUN_0c0c8c34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 1;
  iVar12 = *(int *)(param_1 + 0xebc);
  iVar11 = (int)cRam2ce47c6c;
  lVar18 = func_0x0c0eec04(param_3,param_4,1000000000,0);
  iVar14 = (int)lVar18;
  uVar6 = (uint)*(ushort *)(iVar12 + 0x82c);
  uVar7 = *(uint *)(iVar12 + 0x7f8);
  uVar8 = *(uint *)(iVar12 + 0x808);
  uVar20 = CONCAT44(*(undefined4 *)(iVar12 + 0x800),0x200a4ac2);
  func_0x0c0eeacc(4,0x200a4ac2,0x200a4fcc,iVar11,0x200a4ac2,*(undefined4 *)(iVar12 + 0x800),uVar8,
                  uVar7,iVar14,uVar6);
  *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0x77a) =
       *(undefined2 *)(*(int *)(param_1 + 0xebc) + 0x82c);
  uVar1 = 0;
  while( true ) {
    iVar12 = *(int *)(param_1 + 0xebc);
    uVar13 = (uint)*(ushort *)(iVar12 + 0x82c);
    if (uVar13 <= uVar1) break;
    *(undefined1 *)(*(int *)(param_1 + 0xe88) + (uint)uVar1 + 0x70) =
         *(undefined1 *)(iVar12 + (uint)uVar1 + 0x83a);
    uVar1 = uVar1 + 1;
  }
  if (*(int *)(iVar12 + 0x808) != 0 || *(int *)(iVar12 + 0x80c) != 0) {
    lVar18 = lVar18 - *(longlong *)(iVar12 + 0x808);
    uVar1 = func_0x0c0eec04((int)lVar18,(int)((ulonglong)lVar18 >> 0x20),0x1e,0);
    uVar4 = (uint)uVar1;
    if (uVar13 + uVar1 < 0x708) {
      while( true ) {
        uVar5 = *(ushort *)(*(int *)(param_1 + 0xebc) + 0x82c) + uVar4;
        if (uVar5 <= uVar13) break;
        *(undefined1 *)(*(int *)(param_1 + 0xe88) + uVar13 + 0x70) = 1;
        uVar13 = uVar13 + 1 & 0xffff;
      }
      *(short *)(*(int *)(param_1 + 0xe88) + 0x77a) = (short)uVar5;
    }
    else {
      uVar20 = CONCAT44(uVar4,0x200a4ac2);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a5010,iVar11,0x200a4ac2,uVar4,uVar13,uVar7,iVar14,uVar6);
      uVar8 = uVar13;
    }
  }
  iVar12 = *(int *)(param_1 + 0xebc);
  if (**(char **)(iVar12 + 0xf44) == '\0') {
    uVar13 = *(uint *)(iVar12 + 0x7e0);
    uVar4 = *(uint *)(iVar12 + 0x7e4);
    *(int *)(param_1 + 0x988) = (int)((ulonglong)uVar13 * 1000000000);
    *(uint *)(param_1 + 0x98c) = uVar4 * 1000000000 + (int)((ulonglong)uVar13 * 1000000000 >> 0x20);
    uVar19 = func_0x0c0eec04(*(undefined4 *)(iVar12 + 0x808),*(undefined4 *)(iVar12 + 0x80c),0x3c,0)
    ;
    *(ulonglong *)(param_1 + 0x990) = uVar19 * 60000000000;
    lVar18 = (uVar19 & 0xffffffff) * 0x3c;
    uVar5 = (int)(uVar19 >> 0x20) * 0x3c + (int)((ulonglong)lVar18 >> 0x20);
    if (uVar5 < uVar4 || uVar4 - uVar5 < (uint)((uint)lVar18 <= uVar13)) {
      func_0x0c0eeacc(4,0x200a4ac2,0x200a515e,iVar11,0x200a4ac2,(int)((ulonglong)uVar20 >> 0x20),
                      uVar8,uVar7,iVar14,uVar6);
      goto LAB_0c0c9072;
    }
    uVar7 = *(uint *)(iVar12 + 0x7fc);
    uVar8 = *(uint *)(iVar12 + 0x7dc);
    if (uVar8 <= uVar7 &&
        (uint)(*(uint *)(iVar12 + 0x7f8) <= *(uint *)(iVar12 + 0x7d8)) <= uVar8 - uVar7) {
      lVar18 = (ulonglong)*(uint *)(iVar12 + 0x7d8) * 1000;
      uVar6 = (uint)lVar18;
      iVar14 = uVar8 * 1000 + (int)((ulonglong)lVar18 >> 0x20);
      lVar18 = (ulonglong)*(uint *)(iVar12 + 0x7f8) * 1000;
      uVar2 = (undefined4)lVar18;
      iVar12 = uVar7 * 1000 + (int)((ulonglong)lVar18 >> 0x20);
      uVar3 = func_0x0c0eec04(uVar2,iVar12,1000,0);
      uVar3 = func_0x0c0eec04(uVar6,iVar14,1000,0,uVar20,uVar3);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a512e,iVar11,0x200a4ac2,uVar3);
      FUN_0c0d616c(*(undefined4 *)(param_1 + 0xe88),extraout_r1,uVar6,iVar14,uVar2,iVar12,
                   uVar6 - 180000,iVar14 - (uint)(uVar6 < 180000),3);
    }
    *(undefined4 *)(param_1 + 0xea0) = 3;
    *(undefined4 *)(param_1 + 0xea4) = 0;
    lVar18 = func_0x0c0eec04(uVar13,uVar4,0x3c,0);
    uVar8 = (uint)(lVar18 * 60000000000);
    iVar14 = uVar8 + 0x1729f800;
    *(int *)(param_1 + 0xe98) = iVar14;
    *(uint *)(param_1 + 0xe9c) =
         ((int)((ulonglong)(lVar18 * 60000000000) >> 0x20) + -0x29) - (uint)(uVar8 < 0xe8d60800);
  }
  else {
    iVar12 = 0;
    while( true ) {
      pbVar9 = *(byte **)(*(int *)(param_1 + 0xebc) + 0xf44);
      if ((int)(uint)*pbVar9 <= iVar12) break;
      iVar14 = (int)(char)pbVar9[iVar12 * 0xc + 5];
      uVar7 = (uint)pbVar9[iVar12 * 0xc + 4];
      uVar20 = CONCAT44(*(undefined4 *)(pbVar9 + iVar12 * 0xc + 8),0x200a4ac2);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a5034,iVar11,0x200a4ac2,
                      *(undefined4 *)(pbVar9 + iVar12 * 0xc + 8),
                      *(undefined4 *)(pbVar9 + iVar12 * 0xc + 0xc),uVar7,iVar14,uVar6);
      iVar12 = iVar12 + 1;
    }
    uVar8 = *(uint *)(pbVar9 + 8);
    if (uVar8 == 0) {
      iVar10 = *(int *)(*(int *)(param_1 + 0xebc) + 0xf48);
      lVar18 = (ulonglong)*(uint *)(iVar10 + 0x18) * 1000;
      uVar8 = (uint)lVar18;
      iVar16 = *(int *)(iVar10 + 0x1c) * 1000 + (int)((ulonglong)lVar18 >> 0x20);
      iVar12 = *(int *)(iVar10 + 0x24);
      lVar18 = (ulonglong)*(uint *)(iVar10 + 0x20) * 1000;
      uVar17 = (undefined4)lVar18;
      iVar15 = iVar12 * 1000 + (int)((ulonglong)lVar18 >> 0x20);
      lVar18 = (ulonglong)*(uint *)(iVar10 + 0x20) * 1000000000;
      *(int *)(param_1 + 0x990) = (int)lVar18;
      *(int *)(param_1 + 0x994) = iVar12 * 1000000000 + (int)((ulonglong)lVar18 >> 0x20);
      uVar2 = func_0x0c0eec04(uVar17,iVar15,1000,0);
      uVar3 = func_0x0c0eec04(uVar8,iVar16,1000,0,uVar20,uVar2);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a50b4,iVar11,0x200a4ac2,uVar3,uVar2,uVar7,iVar14);
      FUN_0c0d616c(*(undefined4 *)(param_1 + 0xe88),extraout_r1_01,uVar8,iVar16,uVar17,iVar15,
                   uVar8 - 180000,iVar16 - (uint)(uVar8 < 180000),3);
      FUN_0c0c8450(param_1);
      uVar2 = 0x200a50e0;
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xe88) + 0x788);
    }
    else {
      uVar6 = 0;
      lVar18 = (ulonglong)uVar8 * 1000;
      *(ulonglong *)(param_1 + 0x988) = (ulonglong)uVar8 * 1000000000;
      *(ulonglong *)(param_1 + 0xe98) = (ulonglong)uVar8 * 1000000000 + 0x1729f800;
      while( true ) {
        iVar12 = (int)((ulonglong)lVar18 >> 0x20);
        uVar13 = (uint)lVar18;
        pbVar9 = *(byte **)(*(int *)(param_1 + 0xebc) + 0xf44);
        uVar2 = func_0x0c0eec04(uVar13,iVar12,1000,0);
        uVar8 = iVar12 - (uint)(uVar13 < 180000);
        if ((uint)*pbVar9 <= (uVar6 & 0xffff)) break;
        iVar10 = uVar6 * 0xc;
        if (pbVar9[iVar10 + 4] == 0) {
          uVar4 = *(uint *)(pbVar9 + iVar10 + 8);
          func_0x0c0eeacc(4,0x200a4ac2,0x200a506a,iVar11,0x200a4ac2,uVar2,uVar4,uVar7,iVar14);
          iVar14 = 3;
          FUN_0c0d616c(*(undefined4 *)(param_1 + 0xe88),1000,uVar13,iVar12,(ulonglong)uVar4 * 1000,
                       uVar13 - 180000);
          lVar18 = (ulonglong)*(uint *)(*(int *)(*(int *)(param_1 + 0xebc) + 0xf44) + iVar10 + 0xc)
                   * 1000;
          uVar7 = uVar8;
        }
        uVar6 = uVar6 + 1;
      }
      uVar6 = *(uint *)(pbVar9 + (uVar6 - 1) * 0xc + 0xc);
      *(ulonglong *)(param_1 + 0x990) = (ulonglong)uVar6 * 1000000000;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a506a,iVar11,0x200a4ac2,uVar2,uVar6,uVar7,iVar14);
      FUN_0c0d616c(*(undefined4 *)(param_1 + 0xe88),extraout_r1_00,uVar13,iVar12,
                   (ulonglong)uVar6 * 1000,uVar13 - 180000,uVar8,3);
      FUN_0c0c8450(param_1);
      uVar2 = 0x200a5089;
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xe88) + 0x788);
    }
    func_0x0c0eeacc(4,0x200a4ac2,uVar2,iVar11,CONCAT44(uVar3,0x200a4ac2));
    func_0x0c0eeacc(4,0x200a4ac2,0x200a510b,iVar11,0x200a4ac2,
                    *(undefined4 *)(*(int *)(param_1 + 0xe88) + 0x788));
    FUN_0c0c1bf4(*(int *)(param_1 + 0xe88) + 0x78c,
                 *(undefined4 *)(*(int *)(param_1 + 0xebc) + 0xf44),0x5a4);
    iVar11 = *(int *)(param_1 + 0xebc);
    uVar19 = func_0x0c0eec04(*(undefined4 *)(iVar11 + 0x808),*(undefined4 *)(iVar11 + 0x80c),0x3c,0)
    ;
    *(ulonglong *)(param_1 + 0x990) = uVar19 * 60000000000;
    iVar14 = *(int *)(iVar11 + 0x7e4);
    lVar18 = (ulonglong)*(uint *)(iVar11 + 0x7e0) * 1000000000;
    *(int *)(param_1 + 0x988) = (int)lVar18;
    *(int *)(param_1 + 0x98c) = iVar14 * 1000000000 + (int)((ulonglong)lVar18 >> 0x20);
    *(undefined4 *)(param_1 + 0xea0) = 3;
    *(undefined4 *)(param_1 + 0xea4) = 0;
    lVar18 = func_0x0c0eec04(*(undefined4 *)(iVar11 + 0x7e0),*(undefined4 *)(iVar11 + 0x7e4),0x3c,0)
    ;
    uVar8 = (uint)(lVar18 * 60000000000);
    *(uint *)(param_1 + 0xe98) = uVar8 + 0x1729f800;
    *(uint *)(param_1 + 0xe9c) =
         ((int)((ulonglong)(lVar18 * 60000000000) >> 0x20) + -0x29) - (uint)(uVar8 < 0xe8d60800);
    lVar18 = func_0x0c0eec04(*(undefined4 *)(iVar11 + 0x7e0),*(undefined4 *)(iVar11 + 0x7e4),0x3c,0)
    ;
    iVar14 = (int)((ulonglong)lVar18 >> 0x20);
  }
  FUN_0c0c88ac(param_1,iVar14,(int)lVar18,(int)((ulonglong)lVar18 >> 0x20),uVar19);
LAB_0c0c9072:
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xebc) + 0x824);
  *param_5 = *(undefined4 *)(*(int *)(param_1 + 0xebc) + 0x820);
  param_5[1] = uVar2;
  param_5[4] = (uint)*(ushort *)(*(int *)(param_1 + 0xebc) + 0x7d2);
  param_5[5] = 0;
  return;
}


