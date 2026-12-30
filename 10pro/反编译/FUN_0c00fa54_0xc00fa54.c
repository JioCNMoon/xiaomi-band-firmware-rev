// FUN_0c00fa54 @ 0xc00fa54  (thumb)

undefined4
FUN_0c00fa54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  ushort uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  longlong lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  cVar1 = *(char *)(param_1 + 0xda1);
  *(char *)(*(int *)(param_1 + 0xe40) + 0x22) = cVar1;
  if (cVar1 == '\x01') {
    iVar8 = *(int *)(param_1 + 0xe40);
    iVar15 = *(int *)(*(int *)(param_1 + 0xe74) + 0x7fc);
    lVar21 = (ulonglong)*(uint *)(*(int *)(param_1 + 0xe74) + 0x7f8) * 1000;
    *(int *)(iVar8 + 0xf38) = (int)lVar21;
    *(int *)(iVar8 + 0xf3c) = iVar15 * 1000 + (int)((ulonglong)lVar21 >> 0x20);
  }
  iVar17 = (int)cRam2cd5489c;
  func_0x0c0295c4(4,0x2009ef00,0x200a0639,iVar17,0x2009ef00,
                  *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x788),param_1);
  iVar15 = FUN_0c016ad4(*(undefined4 *)(param_1 + 0xe74),extraout_r1,param_3,param_4,param_5);
  iVar8 = param_1;
  func_0x0c0295c4(4,0x2009ef00,0x200a0667,iVar17,0x2009ef00,
                  *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x788),param_1);
  if (iVar15 == 1) {
    iVar8 = *(int *)(param_1 + 0xe40);
    *(undefined4 *)(iVar8 + 0xf38) = 0;
    *(undefined4 *)(iVar8 + 0xf3c) = 0;
    return 1;
  }
  iVar18 = iVar15;
  func_0x0c0295c4(4,0x2009ef00,0x200a0697,iVar17,0x2009ef00,iVar15,iVar8);
  if (iVar15 == 3) {
    (**(code **)(param_1 + 0x30))
              (*(undefined4 *)(*(int *)(param_1 + 0xe74) + 0xf20),
               *(undefined4 *)(*(int *)(param_1 + 0xe74) + 0xf24));
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f4) = 0;
    uVar6 = 0x200a06c2;
LAB_0c00fb3c:
    func_0x0c0295c4(4,0x2009ef00,uVar6,iVar17,CONCAT44(iVar18,0x2009ef00),iVar8);
  }
  else {
    if (iVar15 == 4) {
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f4) = 1;
      lVar21 = func_0x0c029344(param_3,param_4,1000000000,0);
      iVar8 = (int)lVar21;
      iVar15 = *(int *)(param_1 + 0xe74);
      uVar9 = (uint)*(ushort *)(iVar15 + 0x808);
      uVar10 = *(uint *)(iVar15 + 0x7e8);
      uVar11 = *(uint *)(iVar15 + 0x7f8);
      uVar22 = CONCAT44(*(undefined4 *)(iVar15 + 0x7f0),0x2009ef00);
      func_0x0c0295c4(4,0x2009ef00,0x200a06d8,iVar17,0x2009ef00,*(undefined4 *)(iVar15 + 0x7f0),
                      uVar11,uVar10,iVar8,uVar9);
      *(undefined2 *)(*(int *)(param_1 + 0xe40) + 0x77a) =
           *(undefined2 *)(*(int *)(param_1 + 0xe74) + 0x808);
      uVar4 = 0;
      while( true ) {
        iVar15 = *(int *)(param_1 + 0xe74);
        uVar16 = (uint)*(ushort *)(iVar15 + 0x808);
        if (uVar16 <= uVar4) break;
        *(undefined1 *)(*(int *)(param_1 + 0xe40) + (uint)uVar4 + 0x70) =
             *(undefined1 *)(iVar15 + (uint)uVar4 + 0x816);
        uVar4 = uVar4 + 1;
      }
      if (*(int *)(iVar15 + 0x7f8) != 0 || *(int *)(iVar15 + 0x7fc) != 0) {
        lVar21 = lVar21 - *(longlong *)(iVar15 + 0x7f8);
        uVar4 = func_0x0c029344((int)lVar21,(int)((ulonglong)lVar21 >> 0x20),0x1e,0);
        uVar5 = (uint)uVar4;
        if (uVar16 + uVar4 < 0x708) {
          while( true ) {
            uVar7 = *(ushort *)(*(int *)(param_1 + 0xe74) + 0x808) + uVar5;
            if (uVar7 <= uVar16) break;
            *(undefined1 *)(*(int *)(param_1 + 0xe40) + uVar16 + 0x70) = 2;
            uVar16 = uVar16 + 1 & 0xffff;
          }
          *(short *)(*(int *)(param_1 + 0xe40) + 0x77a) = (short)uVar7;
        }
        else {
          uVar22 = CONCAT44(uVar5,0x2009ef00);
          func_0x0c0295c4(4,0x2009ef00,0x2009f234,iVar17,0x2009ef00,uVar5,uVar16,uVar10,iVar8,uVar9)
          ;
          uVar11 = uVar16;
        }
      }
      iVar15 = 0;
      while( true ) {
        pbVar12 = *(byte **)(*(int *)(param_1 + 0xe74) + 0xf20);
        if ((int)(uint)*pbVar12 <= iVar15) break;
        iVar8 = (int)(char)pbVar12[iVar15 * 0xc + 5];
        uVar10 = (uint)pbVar12[iVar15 * 0xc + 4];
        uVar11 = *(uint *)(pbVar12 + iVar15 * 0xc + 0xc);
        uVar22 = CONCAT44(*(undefined4 *)(pbVar12 + iVar15 * 0xc + 8),0x2009ef00);
        func_0x0c0295c4(4,0x2009ef00,0x200a0718,iVar17,0x2009ef00,
                        *(undefined4 *)(pbVar12 + iVar15 * 0xc + 8),uVar11,uVar10,iVar8,uVar9);
        iVar15 = iVar15 + 1;
      }
      if (*pbVar12 == 0) {
        uVar6 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar22 = CONCAT44(uVar6,0x2009ef00);
        func_0x0c0295c4(4,0x2009ef00,0x200a07c8,iVar17,0x2009ef00,uVar6,uVar11,uVar10,iVar8,uVar9);
        iVar15 = *(int *)(*(int *)(param_1 + 0xe74) + 0xf24);
        iVar18 = *(int *)(iVar15 + 0x1c);
        lVar21 = (ulonglong)*(uint *)(iVar15 + 0x18) * 1000;
        iVar8 = *(int *)(iVar15 + 0x24);
        lVar2 = (ulonglong)*(uint *)(iVar15 + 0x20) * 1000000000;
        lVar3 = (ulonglong)*(uint *)(iVar15 + 0x20) * 1000;
        *(int *)(param_1 + 0x990) = (int)lVar2;
        *(int *)(param_1 + 0x994) = iVar8 * 1000000000 + (int)((ulonglong)lVar2 >> 0x20);
        iVar15 = func_0x0c029344((int)lVar3,iVar8 * 1000 + (int)((ulonglong)lVar3 >> 0x20),1000,0);
        uVar6 = func_0x0c029344((int)lVar21,iVar18 * 1000 + (int)((ulonglong)lVar21 >> 0x20),1000,0,
                                uVar22,iVar15);
        uVar22 = CONCAT44(uVar6,0x2009ef00);
        func_0x0c0295c4(4,0x2009ef00,0x200a0775,iVar17,0x2009ef00,uVar6);
        *(undefined4 *)(param_1 + 0xe58) = 3;
        *(undefined4 *)(param_1 + 0xe5c) = 0;
        iVar8 = *(int *)(*(int *)(param_1 + 0xe74) + 0xf24);
        lVar21 = func_0x0c029344(*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 0x1c),0x3c,0)
        ;
        uVar11 = (uint)(lVar21 * 60000000000);
        *(uint *)(param_1 + 0xe50) = uVar11 + 0x1729f800;
        *(uint *)(param_1 + 0xe54) =
             ((int)((ulonglong)(lVar21 * 60000000000) >> 0x20) + -0x29) -
             (uint)(uVar11 < 0xe8d60800);
      }
      else {
        uVar11 = *(uint *)(pbVar12 + 8);
        if (uVar11 == 0) {
          iVar15 = *(int *)(*(int *)(param_1 + 0xe74) + 0xf24);
          lVar21 = (ulonglong)*(uint *)(iVar15 + 0x18) * 1000;
          uVar11 = (uint)lVar21;
          iVar19 = *(int *)(iVar15 + 0x1c) * 1000 + (int)((ulonglong)lVar21 >> 0x20);
          iVar18 = *(int *)(iVar15 + 0x24);
          lVar21 = (ulonglong)*(uint *)(iVar15 + 0x20) * 1000;
          uVar20 = (undefined4)lVar21;
          iVar14 = iVar18 * 1000 + (int)((ulonglong)lVar21 >> 0x20);
          lVar21 = (ulonglong)*(uint *)(iVar15 + 0x20) * 1000000000;
          *(int *)(param_1 + 0x990) = (int)lVar21;
          *(int *)(param_1 + 0x994) = iVar18 * 1000000000 + (int)((ulonglong)lVar21 >> 0x20);
          uVar6 = func_0x0c029344(uVar20,iVar14,1000,0);
          uVar13 = func_0x0c029344(uVar11,iVar19,1000,0,uVar22,uVar6);
          func_0x0c0295c4(4,0x2009ef00,0x200a0775,iVar17,0x2009ef00,uVar13,uVar6,uVar10,iVar8);
          iVar15 = uVar11 - 180000;
          FUN_0c0118a4(*(undefined4 *)(param_1 + 0xe40),extraout_r1_02,uVar11,iVar19,uVar20,iVar14,
                       iVar15,iVar19 - (uint)(uVar11 < 180000),3);
          *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x788) =
               *(undefined4 *)(*(int *)(param_1 + 0xe74) + 0xf24);
          uVar6 = 0x200a079d;
          uVar13 = *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x788);
        }
        else {
          uVar9 = 0;
          lVar21 = (ulonglong)uVar11 * 1000;
          *(ulonglong *)(param_1 + 0x988) = (ulonglong)uVar11 * 1000000000;
          *(ulonglong *)(param_1 + 0xe50) = (ulonglong)uVar11 * 1000000000 + 0x1729f800;
          while( true ) {
            iVar18 = (int)((ulonglong)lVar21 >> 0x20);
            uVar16 = (uint)lVar21;
            pbVar12 = *(byte **)(*(int *)(param_1 + 0xe74) + 0xf20);
            uVar6 = func_0x0c029344(uVar16,iVar18,1000,0);
            iVar15 = uVar16 - 180000;
            uVar11 = iVar18 - (uint)(uVar16 < 180000);
            if ((uint)*pbVar12 <= (uVar9 & 0xffff)) break;
            iVar14 = uVar9 * 0xc;
            if (pbVar12[iVar14 + 4] == 0) {
              uVar5 = *(uint *)(pbVar12 + iVar14 + 8);
              func_0x0c0295c4(4,0x2009ef00,0x2009f28e,iVar17,0x2009ef00,uVar6,uVar5,uVar10,iVar8);
              iVar8 = 3;
              FUN_0c0118a4(*(undefined4 *)(param_1 + 0xe40),1000,uVar16,iVar18,
                           (ulonglong)uVar5 * 1000,iVar15);
              lVar21 = (ulonglong)
                       *(uint *)(*(int *)(*(int *)(param_1 + 0xe74) + 0xf20) + iVar14 + 0xc) * 1000;
              uVar10 = uVar11;
            }
            uVar9 = uVar9 + 1;
          }
          uVar9 = *(uint *)(pbVar12 + (uVar9 - 1) * 0xc + 0xc);
          *(ulonglong *)(param_1 + 0x990) = (ulonglong)uVar9 * 1000000000;
          func_0x0c0295c4(4,0x2009ef00,0x2009f28e,iVar17,0x2009ef00,uVar6,uVar9,uVar10,iVar8);
          FUN_0c0118a4(*(undefined4 *)(param_1 + 0xe40),extraout_r1_01,uVar16,iVar18,
                       (ulonglong)uVar9 * 1000,iVar15,uVar11,3);
          *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x788) =
               *(undefined4 *)(*(int *)(param_1 + 0xe74) + 0xf24);
          uVar6 = 0x200a074a;
          uVar13 = *(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x788);
        }
        uVar22 = CONCAT44(uVar13,0x2009ef00);
        func_0x0c0295c4(4,0x2009ef00,uVar6,iVar17,uVar22);
        FUN_0c002444(*(int *)(param_1 + 0xe40) + 0x78c,
                     *(undefined4 *)(*(int *)(param_1 + 0xe74) + 0xf20),0x5a4);
      }
      iVar8 = *(int *)(param_1 + 0xe74);
      if (*(int *)(iVar8 + 0x7d8) != 0 || *(int *)(iVar8 + 0x7dc) != 0) {
        iVar18 = *(int *)(iVar8 + 0x7e8);
        iVar17 = *(int *)(iVar8 + 0x7ec);
        if (iVar18 != 0 || iVar17 != 0) {
          uVar22 = func_0x0c029344(*(int *)(iVar8 + 0x7d8),*(int *)(iVar8 + 0x7dc),0x3c,0,uVar22,
                                   iVar15);
          uVar23 = func_0x0c029344(iVar18,iVar17,0x3c,0);
          FUN_0c006a04(param_1,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                       (int)((ulonglong)uVar22 >> 0x20),uVar23);
        }
      }
    }
    else {
      if (iVar15 == 5) {
        FUN_0c006d14(param_1,extraout_r1_00,param_3,param_4,param_5);
        *(undefined1 *)(param_5 + 8) = 1;
        *(undefined1 *)(param_1 + 0x10) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f4) = 0;
        uVar6 = 0x200a07eb;
        goto LAB_0c00fb3c;
      }
      if (iVar15 != 6) goto LAB_0c00fb44;
      FUN_0c006d14(param_1,extraout_r1_00,param_3,param_4,param_5);
      *(undefined1 *)(param_5 + 8) = 2;
    }
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
LAB_0c00fb44:
  iVar8 = *(int *)(param_1 + 0xe40);
  *(undefined4 *)(iVar8 + 0xf38) = 0;
  *(undefined4 *)(iVar8 + 0xf3c) = 0;
  app_widget_on_click_event(param_1);
  return 2;
}


