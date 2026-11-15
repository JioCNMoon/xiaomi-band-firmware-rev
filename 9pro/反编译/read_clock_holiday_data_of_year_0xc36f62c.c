// read_clock_holiday_data_of_year @ 0xc36f62c  (thumb)

void read_clock_holiday_data_of_year(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  undefined4 in_r3;
  uint *unaff_r5;
  int *piVar5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iStack00000000;
  uint uStack00000004;
  
  iStack00000000 = 0x2c661ff0;
  uStack00000004 = in_r3;
  func_0x0c4699c4();
  if ((*(int *)(unaff_r5[2] + 4) != 0) && (iVar1 = func_0x0c434888(), iVar1 != 0)) {
    uStack00000004 = *(undefined4 *)(unaff_r5[2] + 4);
    iStack00000000 = 0x2c6549c4;
    func_0x0c4699c4();
  }
  uStack00000004 = (uint)*(byte *)(unaff_r5[2] + 8);
  iStack00000000 = 0x2c73f426;
  func_0x0c469a5c();
  uVar10 = func_0x0c35c448();
  *(int *)(unaff_r7 + 0x18) = (int)uVar10;
  *(int *)(unaff_r7 + 0xc) = (int)((ulonglong)uVar10 >> 0x20);
  uVar10 = func_0x0c35c448();
  *(undefined4 *)(unaff_r7 + 0x38) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r8;
  *(int *)(unaff_r7 + 0x1c) = (int)uVar10;
  *(int *)(unaff_r7 + 0x10) = (int)((ulonglong)uVar10 >> 0x20);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0xb8) = *(undefined4 *)(unaff_r7 + 0x2c);
  do {
    uVar6 = *unaff_r5;
    uVar7 = unaff_r5[1];
    *(uint *)(unaff_r7 + 0x48) = uVar6;
    *(uint *)(unaff_r7 + 0x4c) = uVar7;
    func_0x0c35ba78(*(int *)(unaff_r7 + 0x2c) + 0x74,unaff_r7 + 0x48);
    if (((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x1c) << 0x1e) < 0) &&
       (uVar6 == 1 && uVar7 == 0)) {
      iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x24) + 0x3c))(*(undefined4 *)(unaff_r7 + 0x24));
      if (iVar1 == 0) {
        iStack00000000 = 0x2c73f48d;
        func_0x0c35e5e0(3,0x2c73f49d,0x2c73f48d,0x106);
      }
      else {
        uVar10 = func_0x0c14bbb4();
        iStack00000000 = 0x2c73f4ee;
        *(int *)(unaff_r7 + 0x14) = (int)uVar10;
        *(int *)(unaff_r7 + 0x20) = (int)((ulonglong)uVar10 >> 0x20);
        func_0x0c1520f8();
        func_0x0c35baf8();
        iVar1 = func_0x0c35c476();
        *(int *)(unaff_r7 + 0x20) = iVar1;
        if (iVar1 != 0) {
          uVar10 = func_0x0c14ea7a();
          *(undefined8 *)(unaff_r7 + 0x40) = uVar10;
          iStack00000000 = 0;
          uStack00000004 = 3;
          uVar10 = func_0x0c15e46c();
          *(int *)(unaff_r7 + 0x14) = (int)((ulonglong)uVar10 >> 0x20);
          func_0x0c35baf8();
          if (*(int *)(unaff_r7 + 0x14) == -1) {
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x24) + 0x80))
                              (*(undefined4 *)(unaff_r7 + 0x24),0x2c663a33,unaff_r7 + 0x34);
            if (((iVar1 != 0) || (*(int *)(unaff_r7 + 0x34) == 0)) ||
               (iVar1 = func_0x0c434888(), iVar1 == 0)) goto LAB_0c36f77e;
            iStack00000000 = 0x2c65e94f;
            func_0x0c1520f8();
            iVar1 = func_0x0c35c476();
            if (iVar1 != 0) {
              uVar11 = func_0x0c14dd80();
              uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
              *(int *)(unaff_r7 + 0x48) = (int)uVar11;
              *(int *)(unaff_r7 + 4) = (int)uVar11;
              *(undefined4 *)(unaff_r7 + 0x4c) = uVar3;
              *(undefined4 *)(unaff_r7 + 8) = uVar3;
              func_0x0c14ea7a();
              iStack00000000 = 0x2c70bc2f;
              func_0x0c469a90();
              uStack00000004 = *(uint *)(unaff_r7 + 0x14);
              iStack00000000 = (int)uVar10;
              func_0x0c15e46c();
              func_0x0c35baf8();
              func_0x0c35baf8();
            }
            func_0x0c35baf8();
          }
          else {
LAB_0c36f77e:
            *(undefined4 *)(unaff_r7 + 0x20) = 0;
          }
          func_0x0c35baf8();
        }
        func_0x0c35baf8();
        if (*(int *)(unaff_r7 + 0x20) != 0) goto LAB_0c36f86c;
      }
      iStack00000000 = 0x2c73f2ca;
      func_0x0c35e5e0(2,0x2c73f516,0x2c73f2ca,0x159);
    }
LAB_0c36f86c:
    iVar1 = func_0x0c35c476();
    *(int *)(unaff_r7 + 0x20) = iVar1;
    if (iVar1 != 0) {
      iVar1 = *(int *)(unaff_r7 + 0x2c);
      uVar6 = *unaff_r5;
      if ((int)((uint)*(byte *)(iVar1 + 0x48) << 0x1f) < 0) {
        uVar7 = *(uint *)(iVar1 + 0x4c);
      }
      else {
        uVar7 = (uint)(*(byte *)(iVar1 + 0x48) >> 1);
      }
      if (uVar7 == 4) {
        uVar3 = 0x2c625a16;
LAB_0c36f89c:
        iVar1 = func_0x0c4593c0(iVar1 + 0x48,uVar3);
        if (iVar1 != 0) goto LAB_0c36f8a2;
LAB_0c36f8aa:
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) {
          **(int **)(unaff_r7 + 0x18) = **(int **)(unaff_r7 + 0x18) + 1;
        }
        iStack00000000 = 0x2c73f54e;
        func_0x0c469a90();
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
      }
      else {
        if (uVar7 == 6) {
          uVar3 = 0x2c73f547;
          goto LAB_0c36f89c;
        }
        if (uVar7 == 8) {
          uVar3 = 0x2c623da1;
          goto LAB_0c36f89c;
        }
LAB_0c36f8a2:
        if ((uVar6 & 0x3f) == 0) goto LAB_0c36f8aa;
        iStack00000000 = 0x2c73e916;
        func_0x0c35c634();
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0x10)) {
          **(int **)(unaff_r7 + 0x1c) = **(int **)(unaff_r7 + 0x1c) + 1;
        }
        iStack00000000 = 0x2c73f54e;
        func_0x0c469a90();
        uVar3 = 0;
      }
      *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
      uVar10 = func_0x0c14dd80();
      piVar5 = *(int **)(unaff_r7 + 0x2c);
      do {
        if ((int *)piVar5[3] == (int *)0x0) break;
        iVar1 = (**(code **)(*(int *)piVar5[3] + 8))();
        piVar8 = (int *)piVar5[3];
        if (iVar1 == 0xd) {
          iVar1 = 0;
          goto LAB_0c36f8fe;
        }
        piVar5 = piVar8;
      } while (piVar8 != (int *)0x0);
LAB_0c36f952:
      _iStack00000000 = uVar10;
      func_0x0c15e46c();
      func_0x0c35baf8();
      if (extraout_r1 == 6) {
        func_0x0c35f0d4();
      }
      func_0x0c35baf8();
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uStack00000004 = unaff_r7 + 0x48;
      iStack00000000 = 0x2c73e916;
      iVar1 = func_0x0c35ced8();
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_r7 + 0x48) = 1;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
      if (*(int *)(unaff_r7 + 0x48) != 0) {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
      }
      *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    }
    iVar1 = func_0x0c375262(*(undefined4 *)(unaff_r7 + 0x2c));
    *(int *)(unaff_r7 + 0x2c) = iVar1;
    if (((iVar1 == 0) || (iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x2c) + 8))(), iVar1 != 0)) ||
       (*(int *)(unaff_r7 + 0x20) != 0)) {
      iVar1 = *(int *)(unaff_r7 + 0x28);
      piVar5 = *(int **)(iVar1 + 0xbc);
      *(undefined4 *)(iVar1 + 0xb8) = 0;
      while (piVar5 != (int *)(iVar1 + 0xc0)) {
        if ((int *)piVar5[4] != (int *)0x0) {
          (**(code **)(*(int *)piVar5[4] + 4))();
        }
        piVar8 = (int *)piVar5[1];
        piVar2 = piVar5;
        if ((int *)piVar5[1] == (int *)0x0) {
          do {
            piVar5 = (int *)piVar2[2];
            bVar9 = piVar2 != (int *)*piVar5;
            piVar2 = piVar5;
          } while (bVar9);
        }
        else {
          do {
            piVar5 = piVar8;
            piVar8 = (int *)*piVar5;
          } while ((int *)*piVar5 != (int *)0x0);
        }
      }
      func_0x0c475008(*(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0xc0));
      iVar1 = *(int *)(unaff_r7 + 0x28);
      *(int **)(iVar1 + 0xbc) = piVar5;
      *(undefined4 *)(iVar1 + 0xc0) = 0;
      *(undefined4 *)(iVar1 + 0xc4) = 0;
      func_0x0c35baf8();
      func_0x0c35baf8();
      func_0x0c35baf8();
      return;
    }
  } while( true );
LAB_0c36f8fe:
  iVar4 = *piVar8;
  *(int *)(unaff_r7 + 8) = iVar1;
  piVar2 = (int *)(**(code **)(iVar4 + 0x24))(piVar8);
  if ((uint)(piVar2[1] - *piVar2 >> 2) <= *(uint *)(unaff_r7 + 8)) goto LAB_0c36f952;
  iVar1 = *piVar8;
  *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 8);
  piVar2 = (int *)(**(code **)(iVar1 + 0x24))(piVar8);
  iVar1 = *(int *)(unaff_r7 + 8);
  if (piVar5 == *(int **)(*piVar2 + iVar1 * 4)) {
    if ((int)((uint)*(byte *)(piVar8 + 0x18) << 0x1f) < 0) {
      iStack00000000 = piVar8[0x1a];
    }
    else {
      iStack00000000 = (int)piVar8 + 0x61;
    }
    uStack00000004 = iVar1;
    func_0x0c469a76();
    goto LAB_0c36f952;
  }
  iVar1 = iVar1 + 1;
  goto LAB_0c36f8fe;
}


