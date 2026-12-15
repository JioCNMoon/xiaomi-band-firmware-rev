// FUN_0c911e44 @ 0xc911e44  (thumb)

void FUN_0c911e44(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  iVar6 = func_0x0c597308();
  uVar9 = uRam200eb738;
  uVar10 = uRam200eb758;
  uVar1 = uRam200eb778;
  uVar2 = uRam200eb798;
  uVar3 = uRam200eb7b8;
  uVar4 = uRam200eb7d8;
  uVar5 = uRam200eb7f8;
  if (iVar6 != 0) {
    if (param_2 != 0) {
      iVar8 = *(int *)(iVar6 + 4);
      if (iVar8 == iRam200eb704) goto LAB_0c911f64;
      do {
        if (iVar8 == iRam200eb724) {
          uVar9 = FUN_0ca4fa14(0);
        }
        else if (iVar8 == iRam200eb744) {
          uVar10 = FUN_0ca4fa14(0);
          uVar9 = uRam200eb738;
          uRam200eb758 = uVar10;
        }
        else if (iVar8 == iRam200eb764) {
          uVar10 = FUN_0ca4fa14(0);
          uVar9 = uRam200eb738;
          uRam200eb778 = uVar10;
        }
        else if (iVar8 == iRam200eb784) {
          uVar10 = FUN_0ca4fa14(0);
          uVar9 = uRam200eb738;
          uRam200eb798 = uVar10;
        }
        else if (iVar8 == iRam200eb7a4) {
          uVar10 = FUN_0ca4fa14(0);
          uVar9 = uRam200eb738;
          uRam200eb7b8 = uVar10;
        }
        else if (iVar8 == iRam200eb7c4) {
          uVar10 = FUN_0ca4fa14(0);
          uVar9 = uRam200eb738;
          uRam200eb7d8 = uVar10;
        }
        else if (iVar8 == iRam200eb7e4) {
          uVar10 = FUN_0ca4fa14(0);
          uVar9 = uRam200eb738;
          uRam200eb7f8 = uVar10;
        }
        else {
          if (iVar8 == iRam200eb804) {
            iVar8 = 8;
            goto LAB_0c911f66;
          }
          uVar9 = uRam200eb738;
          if (iVar8 == iRam200eb824) {
            iVar8 = 9;
            goto LAB_0c911f66;
          }
        }
        while( true ) {
          uRam200eb738 = uVar9;
          iVar6 = func_0x0c597628(param_1,iVar6);
          uVar9 = uRam200eb738;
          uVar10 = uRam200eb758;
          uVar1 = uRam200eb778;
          uVar2 = uRam200eb798;
          uVar3 = uRam200eb7b8;
          uVar4 = uRam200eb7d8;
          uVar5 = uRam200eb7f8;
          if (iVar6 == 0) goto LAB_0c911eba;
          iVar8 = *(int *)(iVar6 + 4);
          if (iVar8 != iRam200eb704) break;
LAB_0c911f64:
          iVar8 = 0;
LAB_0c911f66:
          uVar9 = FUN_0ca4fa14(0);
          *(undefined8 *)(iVar8 * 0x20 + 0x200eb718) = uVar9;
          uVar9 = uRam200eb738;
        }
      } while( true );
    }
    do {
      iVar8 = *(int *)(iVar6 + 4);
      if (iRam200eb704 == iVar8) {
        iVar8 = 0;
LAB_0c911ec0:
        iVar8 = iVar8 * 0x20;
        if (*(int *)(iVar8 + 0x200eb718) == 0 && *(int *)(iVar8 + 0x200eb71c) == 0) {
          if (*(int *)(iVar8 + 0x200eb710) == 0 && *(int *)(iVar8 + 0x200eb714) == 0) {
            *(undefined4 *)(iVar8 + 0x200eb708) = 0;
          }
          else {
            iVar7 = FUN_0ca4fa14(0);
            *(int *)(iVar8 + 0x200eb708) =
                 *(int *)(iVar8 + 0x200eb708) + (iVar7 - *(int *)(iVar8 + 0x200eb710));
          }
        }
        else {
          iVar7 = FUN_0ca4fa14(0);
          *(int *)(iVar8 + 0x200eb708) =
               *(int *)(iVar8 + 0x200eb708) + (iVar7 - *(int *)(iVar8 + 0x200eb718));
        }
      }
      else {
        if (iVar8 == iRam200eb724) {
          iVar8 = 1;
          goto LAB_0c911ec0;
        }
        if (iVar8 == iRam200eb744) {
          iVar8 = 2;
          goto LAB_0c911ec0;
        }
        if (iVar8 == iRam200eb764) {
          iVar8 = 3;
          goto LAB_0c911ec0;
        }
        if (iVar8 == iRam200eb784) {
          iVar8 = 4;
          goto LAB_0c911ec0;
        }
        if (iVar8 == iRam200eb7a4) {
          iVar8 = 5;
          goto LAB_0c911ec0;
        }
        if (iVar8 == iRam200eb7c4) {
          iVar8 = 6;
          goto LAB_0c911ec0;
        }
        if (iVar8 == iRam200eb7e4) {
          iVar8 = 7;
          goto LAB_0c911ec0;
        }
        if (iVar8 == iRam200eb804) {
          iVar8 = 8;
          goto LAB_0c911ec0;
        }
        if (iVar8 == iRam200eb824) {
          iVar8 = 9;
          goto LAB_0c911ec0;
        }
      }
      iVar6 = func_0x0c597628(param_1,iVar6);
      uVar9 = CONCAT44(uRam200eb738._4_4_,(undefined4)uRam200eb738);
      uVar10 = CONCAT44(uRam200eb758._4_4_,(undefined4)uRam200eb758);
      uVar1 = CONCAT44(uRam200eb778._4_4_,(undefined4)uRam200eb778);
      uVar2 = CONCAT44(uRam200eb798._4_4_,(undefined4)uRam200eb798);
      uVar3 = CONCAT44(uRam200eb7b8._4_4_,(undefined4)uRam200eb7b8);
      uVar4 = CONCAT44(uRam200eb7d8._4_4_,(undefined4)uRam200eb7d8);
      uVar5 = CONCAT44(uRam200eb7f8._4_4_,(undefined4)uRam200eb7f8);
    } while (iVar6 != 0);
  }
LAB_0c911eba:
  uRam200eb7f8._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
  uRam200eb7f8._0_4_ = (undefined4)uVar5;
  uRam200eb7d8._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uRam200eb7d8._0_4_ = (undefined4)uVar4;
  uRam200eb7b8._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam200eb7b8._0_4_ = (undefined4)uVar3;
  uRam200eb798._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam200eb798._0_4_ = (undefined4)uVar2;
  uRam200eb778._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200eb778._0_4_ = (undefined4)uVar1;
  uRam200eb758._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
  uRam200eb758._0_4_ = (undefined4)uVar10;
  uRam200eb738._4_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
  uRam200eb738._0_4_ = (undefined4)uVar9;
  return;
}


