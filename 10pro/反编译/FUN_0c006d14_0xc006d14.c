// FUN_0c006d14 @ 0xc006d14  (thumb)

void FUN_0c006d14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  ushort uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 uVar20;
  
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f4) = 1;
  iVar11 = *(int *)(param_1 + 0xe74);
  iVar4 = (int)cRam2cd5489c;
  lVar18 = func_0x0c029344(param_3,param_4,1000000000,0);
  iVar16 = (int)lVar18;
  uVar5 = (uint)*(ushort *)(iVar11 + 0x808);
  uVar6 = *(uint *)(iVar11 + 0x7e8);
  uVar7 = *(uint *)(iVar11 + 0x7f8);
  uVar20 = CONCAT44(*(undefined4 *)(iVar11 + 0x7f0),0x2009ef00);
  func_0x0c0295c4(4,0x2009ef00,0x2009f1f0,iVar4,0x2009ef00,*(undefined4 *)(iVar11 + 0x7f0),uVar7,
                  uVar6,iVar16,uVar5);
  *(undefined2 *)(*(int *)(param_1 + 0xe40) + 0x77a) =
       *(undefined2 *)(*(int *)(param_1 + 0xe74) + 0x808);
  uVar1 = 0;
  while( true ) {
    iVar11 = *(int *)(param_1 + 0xe74);
    uVar12 = (uint)*(ushort *)(iVar11 + 0x808);
    if (uVar12 <= uVar1) break;
    *(undefined1 *)(*(int *)(param_1 + 0xe40) + (uint)uVar1 + 0x70) =
         *(undefined1 *)(iVar11 + (uint)uVar1 + 0x816);
    uVar1 = uVar1 + 1;
  }
  if (*(int *)(iVar11 + 0x7f8) != 0 || *(int *)(iVar11 + 0x7fc) != 0) {
    lVar18 = lVar18 - *(longlong *)(iVar11 + 0x7f8);
    uVar1 = func_0x0c029344((int)lVar18,(int)((ulonglong)lVar18 >> 0x20),0x1e,0);
    uVar2 = (uint)uVar1;
    if (uVar12 + uVar1 < 0x708) {
      while( true ) {
        uVar3 = *(ushort *)(*(int *)(param_1 + 0xe74) + 0x808) + uVar2;
        if (uVar3 <= uVar12) break;
        *(undefined1 *)(*(int *)(param_1 + 0xe40) + uVar12 + 0x70) = 1;
        uVar12 = uVar12 + 1 & 0xffff;
      }
      *(short *)(*(int *)(param_1 + 0xe40) + 0x77a) = (short)uVar3;
    }
    else {
      uVar20 = CONCAT44(uVar2,0x2009ef00);
      func_0x0c0295c4(4,0x2009ef00,0x2009f234,iVar4,0x2009ef00,uVar2,uVar12,uVar6,iVar16,uVar5);
      uVar7 = uVar12;
    }
  }
  iVar11 = *(int *)(param_1 + 0xe74);
  if (**(char **)(iVar11 + 0xf20) == '\0') {
    uVar3 = *(uint *)(iVar11 + 0x7d8);
    uVar12 = *(uint *)(iVar11 + 0x7dc);
    lVar18 = (ulonglong)uVar3 * 1000000000;
    *(int *)(param_1 + 0x988) = (int)lVar18;
    *(uint *)(param_1 + 0x98c) = uVar12 * 1000000000 + (int)((ulonglong)lVar18 >> 0x20);
    lVar19 = func_0x0c029344(*(undefined4 *)(iVar11 + 0x7f8),*(undefined4 *)(iVar11 + 0x7fc),0x3c,0)
    ;
    *(longlong *)(param_1 + 0x990) = lVar19 * 60000000000;
    uVar2 = (uint)((ulonglong)(lVar19 * 0x3c) >> 0x20);
    if (uVar2 < uVar12 || uVar12 - uVar2 < (uint)((uint)(lVar19 * 0x3c) <= uVar3)) {
      func_0x0c0295c4(4,0x2009ef00,0x2009f352,iVar4,0x2009ef00,(int)((ulonglong)uVar20 >> 0x20),
                      uVar7,uVar6,iVar16,uVar5);
      goto LAB_0c0070ca;
    }
    *(undefined4 *)(param_1 + 0xe58) = 3;
    *(undefined4 *)(param_1 + 0xe5c) = 0;
    lVar18 = func_0x0c029344(*(undefined4 *)(iVar11 + 0x7d8),*(undefined4 *)(iVar11 + 0x7dc),0x3c,0)
    ;
    uVar7 = (uint)(lVar18 * 60000000000);
    *(uint *)(param_1 + 0xe50) = uVar7 + 0x1729f800;
    *(uint *)(param_1 + 0xe54) =
         ((int)((ulonglong)(lVar18 * 60000000000) >> 0x20) + -0x29) - (uint)(uVar7 < 0xe8d60800);
    uVar20 = func_0x0c029344(*(undefined4 *)(iVar11 + 0x7d8),*(undefined4 *)(iVar11 + 0x7dc),0x3c,0)
    ;
  }
  else {
    iVar11 = 0;
    while( true ) {
      pbVar8 = *(byte **)(*(int *)(param_1 + 0xe74) + 0xf20);
      if ((int)(uint)*pbVar8 <= iVar11) break;
      iVar16 = (int)(char)pbVar8[iVar11 * 0xc + 5];
      uVar6 = (uint)pbVar8[iVar11 * 0xc + 4];
      uVar20 = CONCAT44(*(undefined4 *)(pbVar8 + iVar11 * 0xc + 8),0x2009ef00);
      func_0x0c0295c4(4,0x2009ef00,0x2009f258,iVar4,0x2009ef00,
                      *(undefined4 *)(pbVar8 + iVar11 * 0xc + 8),
                      *(undefined4 *)(pbVar8 + iVar11 * 0xc + 0xc),uVar6,iVar16,uVar5);
      iVar11 = iVar11 + 1;
    }
    uVar7 = *(uint *)(pbVar8 + 8);
    if (uVar7 == 0) {
      iVar11 = *(int *)(*(int *)(param_1 + 0xe74) + 0xf24);
      lVar18 = (ulonglong)*(uint *)(iVar11 + 0x18) * 1000;
      uVar7 = (uint)lVar18;
      iVar14 = *(int *)(iVar11 + 0x1c) * 1000 + (int)((ulonglong)lVar18 >> 0x20);
      iVar17 = *(int *)(iVar11 + 0x24);
      lVar18 = (ulonglong)*(uint *)(iVar11 + 0x20) * 1000;
      uVar15 = (undefined4)lVar18;
      iVar13 = iVar17 * 1000 + (int)((ulonglong)lVar18 >> 0x20);
      lVar18 = (ulonglong)*(uint *)(iVar11 + 0x20) * 1000000000;
      *(int *)(param_1 + 0x990) = (int)lVar18;
      *(int *)(param_1 + 0x994) = iVar17 * 1000000000 + (int)((ulonglong)lVar18 >> 0x20);
      uVar10 = func_0x0c029344(uVar15,iVar13,1000,0);
      uVar9 = func_0x0c029344(uVar7,iVar14,1000,0,uVar20,uVar10);
      func_0x0c0295c4(4,0x2009ef00,0x2009f2d8,iVar4,0x2009ef00,uVar9,uVar10,uVar6,iVar16);
      FUN_0c0118a4(*(undefined4 *)(param_1 + 0xe40),extraout_r1_00,uVar7,iVar14,uVar15,iVar13,
                   uVar7 - 180000,iVar14 - (uint)(uVar7 < 180000),3);
      *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x788) =
           *(undefined4 *)(*(int *)(param_1 + 0xe74) + 0xf24);
      uVar10 = 0x2009f304;
      uVar9 = *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x788);
    }
    else {
      uVar5 = 0;
      lVar18 = (ulonglong)uVar7 * 1000;
      *(ulonglong *)(param_1 + 0x988) = (ulonglong)uVar7 * 1000000000;
      *(ulonglong *)(param_1 + 0xe50) = (ulonglong)uVar7 * 1000000000 + 0x1729f800;
      while( true ) {
        iVar11 = (int)((ulonglong)lVar18 >> 0x20);
        uVar12 = (uint)lVar18;
        pbVar8 = *(byte **)(*(int *)(param_1 + 0xe74) + 0xf20);
        uVar10 = func_0x0c029344(uVar12,iVar11,1000,0);
        uVar7 = iVar11 - (uint)(uVar12 < 180000);
        if ((uint)*pbVar8 <= (uVar5 & 0xffff)) break;
        iVar17 = uVar5 * 0xc;
        if (pbVar8[iVar17 + 4] == 0) {
          uVar2 = *(uint *)(pbVar8 + iVar17 + 8);
          func_0x0c0295c4(4,0x2009ef00,0x2009f28e,iVar4,0x2009ef00,uVar10,uVar2,uVar6,iVar16);
          iVar16 = 3;
          FUN_0c0118a4(*(undefined4 *)(param_1 + 0xe40),1000,uVar12,iVar11,(ulonglong)uVar2 * 1000,
                       uVar12 - 180000);
          lVar18 = (ulonglong)*(uint *)(*(int *)(*(int *)(param_1 + 0xe74) + 0xf20) + iVar17 + 0xc)
                   * 1000;
          uVar6 = uVar7;
        }
        uVar5 = uVar5 + 1;
      }
      uVar5 = *(uint *)(pbVar8 + (uVar5 - 1) * 0xc + 0xc);
      *(ulonglong *)(param_1 + 0x990) = (ulonglong)uVar5 * 1000000000;
      func_0x0c0295c4(4,0x2009ef00,0x2009f28e,iVar4,0x2009ef00,uVar10,uVar5,uVar6,iVar16);
      FUN_0c0118a4(*(undefined4 *)(param_1 + 0xe40),extraout_r1,uVar12,iVar11,
                   (ulonglong)uVar5 * 1000,uVar12 - 180000,uVar7,3);
      *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x788) =
           *(undefined4 *)(*(int *)(param_1 + 0xe74) + 0xf24);
      uVar10 = 0x2009f2ad;
      uVar9 = *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x788);
    }
    func_0x0c0295c4(4,0x2009ef00,uVar10,iVar4,CONCAT44(uVar9,0x2009ef00));
    func_0x0c0295c4(4,0x2009ef00,0x2009f32f,iVar4,0x2009ef00,
                    *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x788));
    FUN_0c002444(*(int *)(param_1 + 0xe40) + 0x78c,
                 *(undefined4 *)(*(int *)(param_1 + 0xe74) + 0xf20),0x5a4);
    iVar16 = *(int *)(param_1 + 0xe74);
    lVar19 = func_0x0c029344(*(undefined4 *)(iVar16 + 0x7f8),*(undefined4 *)(iVar16 + 0x7fc),0x3c,0)
    ;
    *(longlong *)(param_1 + 0x990) = lVar19 * 60000000000;
    lVar18 = (ulonglong)*(uint *)(iVar16 + 0x7e0) * 1000000000;
    *(int *)(param_1 + 0x98c) =
         *(int *)(iVar16 + 0x7e4) * 1000000000 + (int)((ulonglong)lVar18 >> 0x20);
    *(int *)(param_1 + 0x988) = (int)lVar18;
    *(undefined4 *)(param_1 + 0xe58) = 3;
    *(undefined4 *)(param_1 + 0xe5c) = 0;
    lVar18 = func_0x0c029344(*(undefined4 *)(iVar16 + 0x7d8),*(undefined4 *)(iVar16 + 0x7dc),0x3c,0)
    ;
    uVar7 = (uint)(lVar18 * 60000000000);
    *(uint *)(param_1 + 0xe50) = uVar7 + 0x1729f800;
    *(uint *)(param_1 + 0xe54) =
         ((int)((ulonglong)(lVar18 * 60000000000) >> 0x20) + -0x29) - (uint)(uVar7 < 0xe8d60800);
    uVar20 = func_0x0c029344(*(undefined4 *)(iVar16 + 0x7e0),*(undefined4 *)(iVar16 + 0x7e4),0x3c,0)
    ;
  }
  uVar10 = (undefined4)((ulonglong)uVar20 >> 0x20);
  FUN_0c006a04(param_1,uVar10,(int)uVar20,uVar10,lVar19);
LAB_0c0070ca:
  uVar10 = *(undefined4 *)(*(int *)(param_1 + 0xe74) + 0x804);
  *param_5 = *(undefined4 *)(*(int *)(param_1 + 0xe74) + 0x800);
  param_5[1] = uVar10;
  param_5[4] = (uint)*(ushort *)(*(int *)(param_1 + 0xe74) + 0x7d2);
  param_5[5] = 0;
  return;
}


