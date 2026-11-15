// lockscreen_manager_clear_pin_data @ 0xc36f148  (thumb)

void lockscreen_manager_clear_pin_data(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar4;
  uint uVar5;
  uint *unaff_r5;
  int *piVar6;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  
  uVar5 = *unaff_r5;
  uVar3 = unaff_r5[1];
  uVar7 = *(undefined4 *)(unaff_r7 + 0x30);
  if (uVar5 == 0x200 && uVar3 == 0) goto LAB_0c36f660;
  if (uVar3 == 0 && (0x200 < uVar5) <= uVar3) {
    if (uVar3 == 0 && (0x20 < uVar5) <= uVar3) {
      if (uVar3 == 0 && (1 < uVar5) <= uVar3) {
        if (uVar5 != 1 || uVar3 != 0) goto LAB_0c36f180;
      }
      else {
        if ((1 << (uVar5 - 2 & 0xff) & 0x4045U) != 0) {
          if (0 < *(int *)(unaff_r5[2] + 4)) {
            func_0x0c14dd98();
            uVar7 = func_0x0c14dd80();
            *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c46997c();
          }
          func_0x0c469a90();
          if (0 < *(int *)(unaff_r5[2] + 0xc)) {
            func_0x0c14dd98();
            uVar7 = func_0x0c14dd80();
            *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c469a76();
            func_0x0c46997c();
          }
          func_0x0c469a90();
          goto LAB_0c36f180;
        }
        if (uVar5 - 2 != 0x1e) goto LAB_0c36f180;
      }
      func_0x0c469a76();
      func_0x0c469a76();
      func_0x0c469a76();
      func_0x0c469a76();
      func_0x0c469a76();
    }
    else {
      if (uVar5 == 0x40 && uVar3 == 0) {
        func_0x0c4699c4();
        goto LAB_0c36f180;
      }
      if (uVar5 != 0x80 || uVar3 != 0) goto LAB_0c36f180;
      func_0x0c469a76();
    }
  }
  else if (uVar5 == 0x10000 && uVar3 == 0) {
    func_0x0c469a76();
    func_0x0c469a76();
  }
  else if (uVar3 == 0 && (0x10000 < uVar5) <= uVar3) {
    if (uVar5 == 0x400 && uVar3 == 0) {
      if ((*(int *)unaff_r5[2] != 0) && (iVar1 = func_0x0c434888(), iVar1 != 0)) {
        func_0x0c4699c4();
      }
      if ((*(int *)(unaff_r5[2] + 4) != 0) && (iVar1 = func_0x0c434888(), iVar1 != 0)) {
        func_0x0c4699c4();
      }
LAB_0c36f660:
      func_0x0c469a5c();
      goto LAB_0c36f180;
    }
    if (uVar5 != 0x2000 || uVar3 != 0) goto LAB_0c36f180;
    iVar1 = func_0x0c434c78(uVar7,0x2c70ba06);
    if (iVar1 == 0) {
      if ((*(int *)unaff_r5[2] != 0) && (iVar1 = func_0x0c434888(), iVar1 != 0)) {
        func_0x0c4699c4();
      }
      if (*(int *)(unaff_r5[2] + 4) != 0) {
        func_0x0c469a76();
      }
    }
    iVar1 = func_0x0c434c78(uVar7,0x2c687b62);
    if (iVar1 != 0) goto LAB_0c36f180;
    func_0x0c469a76();
  }
  else {
    if (uVar5 == 0x1000000 && uVar3 == 0) {
      func_0x0c469a76();
      goto LAB_0c36f660;
    }
    if (uVar5 != 0x2000000 || uVar3 != 0) goto LAB_0c36f180;
  }
  func_0x0c469a76();
LAB_0c36f180:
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
    uVar3 = *unaff_r5;
    uVar5 = unaff_r5[1];
    *(uint *)(unaff_r7 + 0x48) = uVar3;
    *(uint *)(unaff_r7 + 0x4c) = uVar5;
    func_0x0c35ba78(*(int *)(unaff_r7 + 0x2c) + 0x74,unaff_r7 + 0x48);
    if (((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x1c) << 0x1e) < 0) &&
       (uVar3 == 1 && uVar5 == 0)) {
      iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x24) + 0x3c))(*(undefined4 *)(unaff_r7 + 0x24));
      if (iVar1 == 0) {
        func_0x0c35e5e0(3,0x2c73f49d,0x2c73f48d,0x106);
      }
      else {
        uVar10 = func_0x0c14bbb4();
        *(int *)(unaff_r7 + 0x14) = (int)uVar10;
        *(int *)(unaff_r7 + 0x20) = (int)((ulonglong)uVar10 >> 0x20);
        func_0x0c1520f8();
        func_0x0c35baf8();
        iVar1 = func_0x0c35c476();
        *(int *)(unaff_r7 + 0x20) = iVar1;
        if (iVar1 != 0) {
          uVar10 = func_0x0c14ea7a();
          *(undefined8 *)(unaff_r7 + 0x40) = uVar10;
          func_0x0c15e46c();
          *(undefined4 *)(unaff_r7 + 0x14) = extraout_r1;
          func_0x0c35baf8();
          if (*(int *)(unaff_r7 + 0x14) == -1) {
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x24) + 0x80))
                              (*(undefined4 *)(unaff_r7 + 0x24),0x2c663a33,unaff_r7 + 0x34);
            if (((iVar1 != 0) || (*(int *)(unaff_r7 + 0x34) == 0)) ||
               (iVar1 = func_0x0c434888(), iVar1 == 0)) goto LAB_0c36f77e;
            func_0x0c1520f8();
            iVar1 = func_0x0c35c476();
            if (iVar1 != 0) {
              uVar10 = func_0x0c14dd80();
              uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
              *(int *)(unaff_r7 + 0x48) = (int)uVar10;
              *(int *)(unaff_r7 + 4) = (int)uVar10;
              *(undefined4 *)(unaff_r7 + 0x4c) = uVar7;
              *(undefined4 *)(unaff_r7 + 8) = uVar7;
              func_0x0c14ea7a();
              func_0x0c469a90();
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
      func_0x0c35e5e0(2,0x2c73f516,0x2c73f2ca,0x159);
    }
LAB_0c36f86c:
    iVar1 = func_0x0c35c476();
    *(int *)(unaff_r7 + 0x20) = iVar1;
    if (iVar1 != 0) {
      iVar1 = *(int *)(unaff_r7 + 0x2c);
      uVar3 = *unaff_r5;
      if ((int)((uint)*(byte *)(iVar1 + 0x48) << 0x1f) < 0) {
        uVar5 = *(uint *)(iVar1 + 0x4c);
      }
      else {
        uVar5 = (uint)(*(byte *)(iVar1 + 0x48) >> 1);
      }
      if (uVar5 == 4) {
        uVar7 = 0x2c625a16;
LAB_0c36f89c:
        iVar1 = func_0x0c4593c0(iVar1 + 0x48,uVar7);
        if (iVar1 != 0) goto LAB_0c36f8a2;
LAB_0c36f8aa:
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) {
          **(int **)(unaff_r7 + 0x18) = **(int **)(unaff_r7 + 0x18) + 1;
        }
        func_0x0c469a90();
        uVar7 = *(undefined4 *)(unaff_r7 + 0x20);
      }
      else {
        if (uVar5 == 6) {
          uVar7 = 0x2c73f547;
          goto LAB_0c36f89c;
        }
        if (uVar5 == 8) {
          uVar7 = 0x2c623da1;
          goto LAB_0c36f89c;
        }
LAB_0c36f8a2:
        if ((uVar3 & 0x3f) == 0) goto LAB_0c36f8aa;
        func_0x0c35c634();
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0x10)) {
          **(int **)(unaff_r7 + 0x1c) = **(int **)(unaff_r7 + 0x1c) + 1;
        }
        func_0x0c469a90();
        uVar7 = 0;
      }
      *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
      func_0x0c14dd80();
      piVar6 = *(int **)(unaff_r7 + 0x2c);
      do {
        if ((int *)piVar6[3] == (int *)0x0) break;
        iVar1 = (**(code **)(*(int *)piVar6[3] + 8))();
        piVar8 = (int *)piVar6[3];
        if (iVar1 == 0xd) {
          iVar1 = 0;
          goto LAB_0c36f8fe;
        }
        piVar6 = piVar8;
      } while (piVar8 != (int *)0x0);
LAB_0c36f952:
      func_0x0c15e46c();
      func_0x0c35baf8();
      if (extraout_r1_00 == 6) {
        func_0x0c35f0d4();
      }
      func_0x0c35baf8();
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      iVar1 = func_0x0c35ced8();
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_r7 + 0x48) = 1;
      }
      uVar7 = *(undefined4 *)(unaff_r7 + 0x20);
      if (*(int *)(unaff_r7 + 0x48) != 0) {
        uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
      }
      *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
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
        piVar8 = (int *)piVar6[1];
        piVar2 = piVar6;
        if ((int *)piVar6[1] == (int *)0x0) {
          do {
            piVar6 = (int *)piVar2[2];
            bVar9 = piVar2 != (int *)*piVar6;
            piVar2 = piVar6;
          } while (bVar9);
        }
        else {
          do {
            piVar6 = piVar8;
            piVar8 = (int *)*piVar6;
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
  iVar4 = *piVar8;
  *(int *)(unaff_r7 + 8) = iVar1;
  piVar2 = (int *)(**(code **)(iVar4 + 0x24))(piVar8);
  if ((uint)(piVar2[1] - *piVar2 >> 2) <= *(uint *)(unaff_r7 + 8)) goto LAB_0c36f952;
  iVar1 = *piVar8;
  *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 8);
  piVar2 = (int *)(**(code **)(iVar1 + 0x24))(piVar8);
  if (piVar6 == *(int **)(*piVar2 + *(int *)(unaff_r7 + 8) * 4)) {
    func_0x0c469a76();
    goto LAB_0c36f952;
  }
  iVar1 = *(int *)(unaff_r7 + 8) + 1;
  goto LAB_0c36f8fe;
}


