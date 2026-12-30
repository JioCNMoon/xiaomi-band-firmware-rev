// FUN_0c36f724 @ 0xc36f724  (thumb)

void FUN_0c36f724(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int extraout_r1_00;
  uint uVar4;
  int iVar5;
  uint *unaff_r5;
  int *piVar6;
  int unaff_r7;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  
  do {
    uVar10 = FUN_0c14ea7a();
    *(undefined8 *)(unaff_r7 + 0x40) = uVar10;
    sport_set_algo_stop_args();
    *(undefined4 *)(unaff_r7 + 0x14) = extraout_r1;
    FUN_0c35baf8();
    if (*(int *)(unaff_r7 + 0x14) == -1) {
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x24) + 0x80))
                        (*(undefined4 *)(unaff_r7 + 0x24),0x2c663a33,unaff_r7 + 0x34);
      if (((iVar1 != 0) || (*(int *)(unaff_r7 + 0x34) == 0)) ||
         (iVar1 = func_0x0c434888(), iVar1 == 0)) goto LAB_0c36f77e;
      FUN_0c1520f8();
      iVar1 = FUN_0c35c476();
      if (iVar1 != 0) {
        uVar10 = FUN_0c14dd80();
        uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
        *(int *)(unaff_r7 + 0x48) = (int)uVar10;
        *(int *)(unaff_r7 + 4) = (int)uVar10;
        *(undefined4 *)(unaff_r7 + 0x4c) = uVar3;
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        FUN_0c14ea7a();
        FUN_0c469a90();
        sport_set_algo_stop_args();
        FUN_0c35baf8();
        FUN_0c35baf8();
      }
      FUN_0c35baf8();
    }
    else {
LAB_0c36f77e:
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
    }
    FUN_0c35baf8();
    do {
      FUN_0c35baf8();
      if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c36f20c;
miwear_start_rtc_alarm:
      do {
        iVar1 = FUN_0c35c476();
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
            iVar1 = FUN_0c4593c0(iVar1 + 0x48,uVar3);
            if (iVar1 != 0) goto LAB_0c36f8a2;
LAB_0c36f8aa:
            if (0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) {
              **(int **)(unaff_r7 + 0x18) = **(int **)(unaff_r7 + 0x18) + 1;
            }
            FUN_0c469a90();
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
            FUN_0c35c634();
            if (0xfffffff4 < *(uint *)(unaff_r7 + 0x10)) {
              **(int **)(unaff_r7 + 0x1c) = **(int **)(unaff_r7 + 0x1c) + 1;
            }
            FUN_0c469a90();
            uVar3 = 0;
          }
          *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
          FUN_0c14dd80();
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
          sport_set_algo_stop_args();
          FUN_0c35baf8();
          if (extraout_r1_00 == 6) {
            FUN_0c35f0d4();
          }
          FUN_0c35baf8();
          *(undefined4 *)(unaff_r7 + 0x48) = 0;
          iVar1 = FUN_0c35ced8();
          if (iVar1 == 0) {
            *(undefined4 *)(unaff_r7 + 0x48) = 1;
          }
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          if (*(int *)(unaff_r7 + 0x48) != 0) {
            uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
          }
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
        }
        iVar1 = lvx_tileview_add_indicator(*(undefined4 *)(unaff_r7 + 0x2c));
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
          FUN_0c475008(*(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0xc0));
          iVar1 = *(int *)(unaff_r7 + 0x28);
          *(int **)(iVar1 + 0xbc) = piVar6;
          *(undefined4 *)(iVar1 + 0xc0) = 0;
          *(undefined4 *)(iVar1 + 0xc4) = 0;
          FUN_0c35baf8();
          FUN_0c35baf8();
          FUN_0c35baf8();
          return;
        }
        uVar7 = *unaff_r5;
        uVar4 = unaff_r5[1];
        *(uint *)(unaff_r7 + 0x48) = uVar7;
        *(uint *)(unaff_r7 + 0x4c) = uVar4;
        FUN_0c35ba78(*(int *)(unaff_r7 + 0x2c) + 0x74,unaff_r7 + 0x48);
      } while ((-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x1c) << 0x1e)) ||
              (uVar7 != 1 || uVar4 != 0));
      iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x24) + 0x3c))(*(undefined4 *)(unaff_r7 + 0x24));
      if (iVar1 == 0) {
        FUN_0c35e5e0(3,0x2c73f49d,0x2c73f48d,0x106);
LAB_0c36f20c:
        FUN_0c35e5e0(2,0x2c73f516,0x2c73f2ca,0x159);
        goto miwear_start_rtc_alarm;
      }
      uVar10 = FUN_0c14bbb4();
      *(int *)(unaff_r7 + 0x14) = (int)uVar10;
      *(int *)(unaff_r7 + 0x20) = (int)((ulonglong)uVar10 >> 0x20);
      FUN_0c1520f8();
      FUN_0c35baf8();
      iVar1 = FUN_0c35c476();
      *(int *)(unaff_r7 + 0x20) = iVar1;
    } while (iVar1 == 0);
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
    FUN_0c469a76();
    goto LAB_0c36f952;
  }
  iVar1 = *(int *)(unaff_r7 + 8) + 1;
  goto LAB_0c36f8fe;
}


