//  @ 0xc36f800  (thumb)

void FUN_0c36f800(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  uint *unaff_r5;
  int *piVar6;
  int unaff_r7;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  undefined4 unaff_s18;
  undefined8 uVar10;
  int iStack00000000;
  undefined4 uStack00000008;
  int iStack0000000c;
  
  _uStack00000008 = CONCAT44(param_2,param_1);
code_r0x0c36f800:
  iStack00000000 = 0x2c70bc2f;
  func_0x0c469a90();
  iStack0000000c = unaff_r7 + 0x48;
  uStack00000008 = 1;
  iStack00000000 = unaff_s18;
  func_0x0c15e46c();
  func_0x0c35baf8();
  func_0x0c35baf8();
LAB_0c36f842:
  func_0x0c35baf8();
  do {
    func_0x0c35baf8();
    do {
      func_0x0c35baf8();
      if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c36f20c;
LAB_0c36f86c:
      do {
        iVar1 = func_0x0c35c476();
        *(int *)(unaff_r7 + 0x20) = iVar1;
        if (iVar1 != 0) {
          iVar1 = *(int *)(unaff_r7 + 0x2c);
          uVar7 = *unaff_r5;
          if ((int)((uint)*(byte *)(iVar1 + 0x48) << 0x1f) < 0) {
            uVar4 = *(uint *)(iVar1 + 0x4c);
          }
          else {
            uVar4 = (uint)(*(byte *)(iVar1 + 0x48) >> 1);
          }
          if (uVar4 == 4) {
            uVar3 = 0x2c625a16;
LAB_0c36f89c:
            iVar1 = func_0x0c4593c0(iVar1 + 0x48,uVar3);
            if (iVar1 != 0) goto LAB_0c36f8a2;
LAB_0c36f8aa:
            if (0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) {
              **(int **)(unaff_r7 + 0x18) = **(int **)(unaff_r7 + 0x18) + 1;
            }
            uStack00000008 = *(undefined4 *)(unaff_r7 + 0x18);
            iStack0000000c = *(undefined4 *)(unaff_r7 + 0xc);
            iStack00000000 = 0x2c73f54e;
            func_0x0c469a90();
            uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          }
          else {
            if (uVar4 == 6) {
              uVar3 = 0x2c73f547;
              goto LAB_0c36f89c;
            }
            if (uVar4 == 8) {
              uVar3 = 0x2c623da1;
              goto LAB_0c36f89c;
            }
LAB_0c36f8a2:
            if ((uVar7 & 0x3f) == 0) goto LAB_0c36f8aa;
            uStack00000008 = 1;
            iStack0000000c = 0;
            iStack00000000 = 0x2c73e916;
            func_0x0c35c634();
            if (0xfffffff4 < *(uint *)(unaff_r7 + 0x10)) {
              **(int **)(unaff_r7 + 0x1c) = **(int **)(unaff_r7 + 0x1c) + 1;
            }
            uStack00000008 = *(undefined4 *)(unaff_r7 + 0x1c);
            iStack0000000c = *(undefined4 *)(unaff_r7 + 0x10);
            iStack00000000 = 0x2c73f54e;
            func_0x0c469a90();
            uVar3 = 0;
          }
          *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
          uVar3 = func_0x0c14dd80();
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
          iStack0000000c = unaff_r7 + 0x38;
          uStack00000008 = 1;
          iStack00000000 = uVar3;
          func_0x0c15e46c();
          func_0x0c35baf8();
          if (extraout_r1 == 6) {
            func_0x0c35f0d4();
          }
          func_0x0c35baf8();
          *(undefined4 *)(unaff_r7 + 0x48) = 0;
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
        if (((iVar1 == 0) || (iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x2c) + 8))(), iVar1 != 0))
           || (*(int *)(unaff_r7 + 0x20) != 0)) {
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
        uVar7 = *unaff_r5;
        uVar4 = unaff_r5[1];
        *(uint *)(unaff_r7 + 0x48) = uVar7;
        *(uint *)(unaff_r7 + 0x4c) = uVar4;
        func_0x0c35ba78(*(int *)(unaff_r7 + 0x2c) + 0x74,unaff_r7 + 0x48);
      } while ((-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x1c) << 0x1e)) ||
              (uVar7 != 1 || uVar4 != 0));
      iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x24) + 0x3c))(*(undefined4 *)(unaff_r7 + 0x24));
      if (iVar1 == 0) {
        iStack00000000 = 0x2c73f48d;
        func_0x0c35e5e0(3,0x2c73f49d,0x2c73f48d,0x106);
LAB_0c36f20c:
        iStack00000000 = 0x2c73f2ca;
        func_0x0c35e5e0(2,0x2c73f516,0x2c73f2ca,0x159);
        goto LAB_0c36f86c;
      }
      uVar10 = func_0x0c14bbb4();
      iStack00000000 = 0x2c73f4ee;
      *(int *)(unaff_r7 + 0x14) = (int)uVar10;
      *(int *)(unaff_r7 + 0x20) = (int)((ulonglong)uVar10 >> 0x20);
      func_0x0c1520f8();
      func_0x0c35baf8();
      iVar1 = func_0x0c35c476();
      *(int *)(unaff_r7 + 0x20) = iVar1;
    } while (iVar1 == 0);
    uVar10 = func_0x0c14ea7a();
    iStack0000000c = unaff_r7 + 0x40;
    uStack00000008 = 1;
    *(undefined8 *)(unaff_r7 + 0x40) = uVar10;
    iStack00000000 = 0;
    uVar10 = func_0x0c15e46c();
    unaff_s18 = (undefined4)uVar10;
    *(int *)(unaff_r7 + 0x14) = (int)((ulonglong)uVar10 >> 0x20);
    func_0x0c35baf8();
    if (*(int *)(unaff_r7 + 0x14) == -1) {
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x24) + 0x80))
                        (*(undefined4 *)(unaff_r7 + 0x24),0x2c663a33,unaff_r7 + 0x34);
      if (((iVar1 == 0) && (*(int *)(unaff_r7 + 0x34) != 0)) &&
         (iVar1 = func_0x0c434888(), iVar1 != 0)) goto code_r0x0c36f7ca;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
  } while( true );
LAB_0c36f8fe:
  iVar5 = *piVar8;
  *(int *)(unaff_r7 + 8) = iVar1;
  piVar2 = (int *)(**(code **)(iVar5 + 0x24))(piVar8);
  if ((uint)(piVar2[1] - *piVar2 >> 2) <= *(uint *)(unaff_r7 + 8)) goto LAB_0c36f952;
  iVar1 = *piVar8;
  *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 8);
  piVar2 = (int *)(**(code **)(iVar1 + 0x24))(piVar8);
  if (piVar6 == *(int **)(*piVar2 + *(int *)(unaff_r7 + 8) * 4)) {
    if ((int)((uint)*(byte *)(piVar8 + 0x18) << 0x1f) < 0) {
      iStack00000000 = piVar8[0x1a];
    }
    else {
      iStack00000000 = (int)piVar8 + 0x61;
    }
    func_0x0c469a76();
    goto LAB_0c36f952;
  }
  iVar1 = *(int *)(unaff_r7 + 8) + 1;
  goto LAB_0c36f8fe;
code_r0x0c36f7ca:
  iStack00000000 = 0x2c65e94f;
  func_0x0c1520f8();
  iVar1 = func_0x0c35c476();
  if (iVar1 != 0) goto code_r0x0c36f7ea;
  goto LAB_0c36f842;
code_r0x0c36f7ea:
  uVar10 = func_0x0c14dd80();
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  *(int *)(unaff_r7 + 0x48) = (int)uVar10;
  *(int *)(unaff_r7 + 4) = (int)uVar10;
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar3;
  *(undefined4 *)(unaff_r7 + 8) = uVar3;
  _uStack00000008 = func_0x0c14ea7a();
  goto code_r0x0c36f800;
}


