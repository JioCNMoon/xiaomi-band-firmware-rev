//  @ 0xc36f42c  (thumb)

void FUN_0c36f42c(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int extraout_r1;
  int iVar4;
  undefined4 *in_r3;
  undefined4 *puVar5;
  uint *unaff_r5;
  int *piVar6;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iStack00000000;
  int iStack00000004;
  
  iStack00000004 = *in_r3;
  iStack00000000 = 0x2c661972;
  func_0x0c469a76();
  iStack00000004 = *(undefined4 *)(*(int *)unaff_r5[2] + 0xc);
  iStack00000000 = 0x2c73f3e3;
  func_0x0c469a76();
  iStack00000004 = *(undefined4 *)(*(int *)unaff_r5[2] + 0x10);
  iStack00000000 = 0x2c73f3e9;
  func_0x0c469a76();
  iStack00000004 = *(undefined4 *)(*(int *)unaff_r5[2] + 4);
  iStack00000000 = 0x2c73f3ef;
  func_0x0c469a76();
  iStack00000004 = *(undefined4 *)(*(int *)unaff_r5[2] + 8);
  iStack00000000 = 0x2c73f3f7;
  func_0x0c469a76();
  iStack00000004 = *(undefined4 *)(*(int *)unaff_r5[2] + 0x14);
  iStack00000000 = 0x2c73f3ff;
  func_0x0c469a76();
  iStack00000004 = *(int *)(*(int *)unaff_r5[2] + 0x18);
  iStack00000000 = 0x2c73f407;
  func_0x0c469a76();
  iStack00000000 = 0;
  func_0x0c46997c();
  iStack00000000 = 0x2c73f40f;
  func_0x0c469a90();
  if (0 < *(int *)(unaff_r5[2] + 0xc)) {
    func_0x0c14dd98();
    uVar2 = func_0x0c14dd80();
    puVar5 = *(undefined4 **)(unaff_r5[2] + 8);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
    iStack00000004 = *puVar5;
    iStack00000000 = 0x2c661972;
    func_0x0c469a76();
    iStack00000004 = *(undefined4 *)(*(int *)(unaff_r5[2] + 8) + 0xc);
    iStack00000000 = 0x2c73f3e3;
    func_0x0c469a76();
    iStack00000004 = *(undefined4 *)(*(int *)(unaff_r5[2] + 8) + 0x10);
    iStack00000000 = 0x2c73f3e9;
    func_0x0c469a76();
    iStack00000004 = *(undefined4 *)(*(int *)(unaff_r5[2] + 8) + 4);
    iStack00000000 = 0x2c73f3ef;
    func_0x0c469a76();
    iStack00000004 = *(undefined4 *)(*(int *)(unaff_r5[2] + 8) + 8);
    iStack00000000 = 0x2c73f3f7;
    func_0x0c469a76();
    iStack00000004 = *(undefined4 *)(*(int *)(unaff_r5[2] + 8) + 0x14);
    iStack00000000 = 0x2c73f3ff;
    func_0x0c469a76();
    iStack00000004 = *(int *)(*(int *)(unaff_r5[2] + 8) + 0x18);
    iStack00000000 = 0x2c73f407;
    func_0x0c469a76();
    iStack00000000 = 0;
    func_0x0c46997c();
  }
  iStack00000000 = 0x2c73f417;
  func_0x0c469a90();
  uVar11 = func_0x0c35c448();
  *(int *)(unaff_r7 + 0x18) = (int)uVar11;
  *(int *)(unaff_r7 + 0xc) = (int)((ulonglong)uVar11 >> 0x20);
  uVar11 = func_0x0c35c448();
  *(undefined4 *)(unaff_r7 + 0x38) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r8;
  *(int *)(unaff_r7 + 0x1c) = (int)uVar11;
  *(int *)(unaff_r7 + 0x10) = (int)((ulonglong)uVar11 >> 0x20);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0xb8) = *(undefined4 *)(unaff_r7 + 0x2c);
  do {
    uVar7 = *unaff_r5;
    uVar8 = unaff_r5[1];
    *(uint *)(unaff_r7 + 0x48) = uVar7;
    *(uint *)(unaff_r7 + 0x4c) = uVar8;
    func_0x0c35ba78(*(int *)(unaff_r7 + 0x2c) + 0x74,unaff_r7 + 0x48);
    if (((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x1c) << 0x1e) < 0) &&
       (uVar7 == 1 && uVar8 == 0)) {
      iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x24) + 0x3c))(*(undefined4 *)(unaff_r7 + 0x24));
      if (iVar1 == 0) {
        iStack00000000 = 0x2c73f48d;
        func_0x0c35e5e0(3,0x2c73f49d,0x2c73f48d,0x106);
      }
      else {
        uVar11 = func_0x0c14bbb4();
        iStack00000000 = 0x2c73f4ee;
        *(int *)(unaff_r7 + 0x14) = (int)uVar11;
        *(int *)(unaff_r7 + 0x20) = (int)((ulonglong)uVar11 >> 0x20);
        func_0x0c1520f8();
        func_0x0c35baf8();
        iVar1 = func_0x0c35c476();
        *(int *)(unaff_r7 + 0x20) = iVar1;
        if (iVar1 != 0) {
          uVar11 = func_0x0c14ea7a();
          *(undefined8 *)(unaff_r7 + 0x40) = uVar11;
          iStack00000000 = 0;
          iStack00000004 = 3;
          uVar11 = func_0x0c15e46c();
          *(int *)(unaff_r7 + 0x14) = (int)((ulonglong)uVar11 >> 0x20);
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
              uVar12 = func_0x0c14dd80();
              uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
              *(int *)(unaff_r7 + 0x48) = (int)uVar12;
              *(int *)(unaff_r7 + 4) = (int)uVar12;
              *(undefined4 *)(unaff_r7 + 0x4c) = uVar2;
              *(undefined4 *)(unaff_r7 + 8) = uVar2;
              func_0x0c14ea7a();
              iStack00000000 = 0x2c70bc2f;
              func_0x0c469a90();
              iStack00000004 = *(int *)(unaff_r7 + 0x14);
              iStack00000000 = (int)uVar11;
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
      uVar7 = *unaff_r5;
      if ((int)((uint)*(byte *)(iVar1 + 0x48) << 0x1f) < 0) {
        uVar8 = *(uint *)(iVar1 + 0x4c);
      }
      else {
        uVar8 = (uint)(*(byte *)(iVar1 + 0x48) >> 1);
      }
      if (uVar8 == 4) {
        uVar2 = 0x2c625a16;
LAB_0c36f89c:
        iVar1 = func_0x0c4593c0(iVar1 + 0x48,uVar2);
        if (iVar1 != 0) goto LAB_0c36f8a2;
LAB_0c36f8aa:
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) {
          **(int **)(unaff_r7 + 0x18) = **(int **)(unaff_r7 + 0x18) + 1;
        }
        iStack00000000 = 0x2c73f54e;
        func_0x0c469a90();
        uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
      }
      else {
        if (uVar8 == 6) {
          uVar2 = 0x2c73f547;
          goto LAB_0c36f89c;
        }
        if (uVar8 == 8) {
          uVar2 = 0x2c623da1;
          goto LAB_0c36f89c;
        }
LAB_0c36f8a2:
        if ((uVar7 & 0x3f) == 0) goto LAB_0c36f8aa;
        iStack00000000 = 0x2c73e916;
        func_0x0c35c634();
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0x10)) {
          **(int **)(unaff_r7 + 0x1c) = **(int **)(unaff_r7 + 0x1c) + 1;
        }
        iStack00000000 = 0x2c73f54e;
        func_0x0c469a90();
        uVar2 = 0;
      }
      *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
      uVar11 = func_0x0c14dd80();
      piVar6 = *(int **)(unaff_r7 + 0x2c);
      do {
        if ((int *)piVar6[3] == (int *)0x0) break;
        iVar1 = (**(code **)(*(int *)piVar6[3] + 8))();
        piVar9 = (int *)piVar6[3];
        if (iVar1 == 0xd) {
          iVar1 = 0;
          goto LAB_0c36f8fe;
        }
        piVar6 = piVar9;
      } while (piVar9 != (int *)0x0);
LAB_0c36f952:
      _iStack00000000 = uVar11;
      func_0x0c15e46c();
      func_0x0c35baf8();
      if (extraout_r1 == 6) {
        func_0x0c35f0d4();
      }
      func_0x0c35baf8();
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      iStack00000004 = unaff_r7 + 0x48;
      iStack00000000 = 0x2c73e916;
      iVar1 = func_0x0c35ced8();
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_r7 + 0x48) = 1;
      }
      uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
      if (*(int *)(unaff_r7 + 0x48) != 0) {
        uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
      }
      *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
    }
    iVar1 = func_0x0c375262(*(undefined4 *)(unaff_r7 + 0x2c));
    *(int *)(unaff_r7 + 0x2c) = iVar1;
    if (((iVar1 == 0) || (iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x2c) + 8))(), iVar1 != 0)) ||
       (*(int *)(unaff_r7 + 0x20) != 0)) {
      iVar1 = *(int *)(unaff_r7 + 0x28);
      piVar6 = *(int **)(iVar1 + 0xbc);
      *(undefined4 *)(iVar1 + 0xb8) = 0;
      while (piVar6 != (int *)(iVar1 + 0xc0)) {
        if ((int *)piVar6[4] != (int *)0x0) {
          (**(code **)(*(int *)piVar6[4] + 4))();
        }
        piVar9 = (int *)piVar6[1];
        piVar3 = piVar6;
        if ((int *)piVar6[1] == (int *)0x0) {
          do {
            piVar6 = (int *)piVar3[2];
            bVar10 = piVar3 != (int *)*piVar6;
            piVar3 = piVar6;
          } while (bVar10);
        }
        else {
          do {
            piVar6 = piVar9;
            piVar9 = (int *)*piVar6;
          } while ((int *)*piVar6 != (int *)0x0);
        }
      }
      func_0x0c475008(*(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0xc0));
      iVar1 = *(int *)(unaff_r7 + 0x28);
      *(int **)(iVar1 + 0xbc) = piVar6;
      *(undefined4 *)(iVar1 + 0xc0) = 0;
      *(undefined4 *)(iVar1 + 0xc4) = 0;
      func_0x0c35baf8();
      func_0x0c35baf8();
      func_0x0c35baf8();
      return;
    }
  } while( true );
LAB_0c36f8fe:
  iVar4 = *piVar9;
  *(int *)(unaff_r7 + 8) = iVar1;
  piVar3 = (int *)(**(code **)(iVar4 + 0x24))(piVar9);
  if ((uint)(piVar3[1] - *piVar3 >> 2) <= *(uint *)(unaff_r7 + 8)) goto LAB_0c36f952;
  iVar1 = *piVar9;
  *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 8);
  piVar3 = (int *)(**(code **)(iVar1 + 0x24))(piVar9);
  iVar1 = *(int *)(unaff_r7 + 8);
  if (piVar6 == *(int **)(*piVar3 + iVar1 * 4)) {
    if ((int)((uint)*(byte *)(piVar9 + 0x18) << 0x1f) < 0) {
      iStack00000000 = piVar9[0x1a];
    }
    else {
      iStack00000000 = (int)piVar9 + 0x61;
    }
    iStack00000004 = iVar1;
    func_0x0c469a76();
    goto LAB_0c36f952;
  }
  iVar1 = iVar1 + 1;
  goto LAB_0c36f8fe;
}


