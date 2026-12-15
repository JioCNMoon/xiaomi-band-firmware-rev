// FUN_0c8c5660 @ 0xc8c5660  (thumb)

void FUN_0c8c5660(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int iStack_44;
  ushort uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  undefined8 in_stack_ffffffd4;
  
  iVar5 = func_0x0c5976f0(param_2);
  puVar6 = (ushort *)func_0x0c596908(param_2);
  iVar7 = func_0x0c596998(param_2);
  if (iVar7 == iRam200eb370) {
LAB_0c8c57ca:
    if ((int)((uint)*(byte *)(*(int *)(iVar5 + 0xf4) + 10) << 0x1f) < 0) {
      FUN_0c87f4a4(iVar5,(int)CONCAT62(CONCAT51((int5)((ulonglong)in_stack_ffffffd4 >> 0x18),
                                                (char)puVar6[3]),puVar6[2]));
      if ((char)*puVar6 == '\0') {
        FUN_0c87f4c0(iVar5);
      }
      else {
        FUN_0c87f4c0(iVar5,0xff);
      }
      goto FUN_0c87f2f8;
    }
LAB_0c8c57bc:
    if (iVar7 != iRam200eb374) {
      return;
    }
  }
  else if (iVar7 != iRam200eb374) {
    iVar16 = func_0x0c595ce0(0x2cdfe89c,param_2);
    if (iVar16 != 1) {
      return;
    }
    if (iVar7 == iRam200eb370) goto LAB_0c8c57ca;
    goto LAB_0c8c57bc;
  }
  uVar14 = (uint)*puVar6;
  if (*(ushort *)(iVar5 + 0xe0) == uVar14) {
    return;
  }
  *(ushort *)(iVar5 + 0xe0) = *puVar6;
  FUN_0c87f2a4(iVar5,uVar14);
  func_0x0c5974f0(iVar5);
  uVar8 = func_0x0c5967c8(iVar5);
  uVar9 = func_0x0c597850(iVar5);
  uVar21 = FixedToFP(uVar14,0x20,0x20,8,0,0);
  uVar22 = FUN_0ca9d35c(uVar21);
  uVar11 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar21 = (undefined4)uVar22;
  iVar7 = *(int *)(iVar5 + 0xf4);
  uVar22 = FUN_0ca9d338(*(undefined2 *)(iVar7 + 0xc));
  uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar23 = FUN_0ca9d338(uVar8);
  uVar23 = FUN_0ca9d40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar21,uVar11);
  uStack_38 = (undefined4)uVar23;
  uVar24 = FUN_0ca9d40c((int)uVar22,uVar12,uVar21,uVar11);
  uVar22 = FUN_0ca9d09c((int)uVar22,uVar12,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
  uVar22 = FUN_0ca9d40c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
  uVar22 = FUN_0ca9d09c(uStack_38,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                        (int)((ulonglong)uVar22 >> 0x20));
  uVar23 = FUN_0ca9d338(*(undefined2 *)(iVar7 + 0xe));
  uVar8 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar24 = FUN_0ca9d338(uVar9);
  uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar21,uVar11);
  uVar25 = FUN_0ca9d40c((int)uVar23,uVar8,uVar21,uVar11);
  uVar23 = FUN_0ca9d09c((int)uVar23,uVar8,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
  uVar23 = FUN_0ca9d40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
  FUN_0ca9d09c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
               (int)((ulonglong)uVar23 >> 0x20));
  uVar8 = FUN_0ca9d96c();
  uVar9 = FUN_0ca9d96c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
  func_0x0c595e38(iVar5,uVar9,uVar8);
FUN_0c87f2f8:
  iVar7 = (int)*(short *)(iVar5 + 0x38);
  if (*(short *)(iVar5 + 0x3c) != 0) {
    iVar18 = 0;
    iVar16 = iVar5;
    do {
      iVar15 = *(int *)(iVar16 + 0x44);
      iVar19 = *(int *)(iVar16 + 0x48);
      iVar13 = *(int *)(iVar15 + 0x44);
      iVar10 = *(int *)(iVar15 + 0x48);
      iVar17 = iVar19 + iVar7;
      if (*(short *)(iVar5 + 0x36) == 0) {
        fVar20 = (float)*(ushort *)(iVar5 + 0x34) * 0.00390625;
        iVar3 = func_0x0c5967c8(iVar5);
        iVar4 = func_0x0c597850(iVar5);
        func_0x0c595e38(iVar15,(int)((float)(longlong)
                                            (int)(((float)(longlong)iVar13 +
                                                  -(float)(longlong)iVar13 * fVar20) * 0.5) +
                                    fVar20 * (float)(longlong)iVar17) + iVar3,
                        (int)(((float)(longlong)iVar10 + -fVar20 * (float)(longlong)iVar10) * 0.5) +
                        iVar4);
        func_0x0c596d50(iVar15,0,0);
        func_0x0c596300(iVar15,0);
        if (*(short *)(iVar5 + 0x34) != 0x100) {
          func_0x0c597708(iVar15);
        }
      }
      else {
        iVar10 = func_0x0c5967c8(iVar5);
        uVar8 = func_0x0c597850(iVar5);
        func_0x0c595e38(iVar15,iVar10 + iVar17,uVar8);
        func_0x0c596d50(iVar15,-iVar17,0);
        func_0x0c596300(iVar15,(int)*(short *)(iVar5 + 0x36));
        func_0x0c597708(iVar15,*(undefined2 *)(iVar5 + 0x34));
      }
      func_0x0c597000(iVar15,(uint)*(uint3 *)(iVar5 + 0x3e),0);
      func_0x0c596d80(iVar15,*(undefined1 *)(iVar5 + 0x41),0);
      iVar10 = func_0x0c597788(iVar15);
      if (iVar10 != 0) {
        iVar13 = func_0x0c5968b8();
        if (iVar13 == 2) {
          iVar13 = func_0x0c596100(iVar5,0,0x5a);
          uStack_3e = (undefined2)*(undefined4 *)(iVar13 + 0xc);
          iStack_44 = iVar13;
          uVar1 = func_0x0c5975d8(iVar10);
          uVar2 = func_0x0c596ea0(iVar10,uVar1,iVar13,0);
        }
        else {
          func_0x0c596000(iVar10,&iStack_44);
          uVar2 = uStack_40;
        }
        if (uVar2 != 0) {
          iVar7 = (uint)uVar2 + *(short *)(iVar5 + 0x3a) + iVar19 + iVar7;
        }
      }
      iVar18 = iVar18 + 1;
      iVar16 = iVar16 + 8;
    } while (iVar18 < (int)(uint)*(ushort *)(iVar5 + 0x3c));
  }
  return;
}


