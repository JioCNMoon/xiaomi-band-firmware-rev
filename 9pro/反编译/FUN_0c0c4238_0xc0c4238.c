// FUN_0c0c4238 @ 0xc0c4238  (thumb)

int FUN_0c0c4238(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int unaff_r7;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  uVar6 = *(uint *)(unaff_r7 + 0x4c);
  uVar7 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f) & 0xffff;
  if ((int)uVar6 < 0) {
    uVar7 = uVar7 - 1;
  }
  if ((int)uVar7 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar1 = FUN_0c0b61a8(iVar9,*(undefined4 *)
                                (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar7 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar1;
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar9);
    *(int *)(unaff_r7 + 0x74) = iVar1;
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar8 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar1 = *(int *)(unaff_r7 + 0x4c);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    *(int *)(unaff_r7 + 0x38) = iVar1 >> 0x10;
    iVar1 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar9,unaff_r7 + 0xa0);
    if ((((iVar1 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar1 = FUN_0c0b631c(iVar9,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar10 = FUN_0c0b62d2(iVar9,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar12 = FUN_0c0b61cc(iVar9,2);
      *(int *)(unaff_r7 + 0x74) = iVar12;
      if ((iVar12 != 0) ||
         (uVar6 = FUN_0c0b62d2(iVar9,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar2 = FUN_0c0b62d2(iVar9,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar2;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar7 = FUN_0c0b62d2(iVar9,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar12 = FUN_0c0b62d2(iVar9,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if (((((iVar1 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar6 == 0)) ||
          (((0x3ffe < uVar6 || ((iVar12 != (uVar6 + 1) * 4 && (iVar12 != (uVar6 + 1) * 4 + 2)))) ||
           (0x7eff < uVar7)))) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar12 * uVar7 + uVar6 * 0x14 + iVar10)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar12 = 0;
      uVar6 = 0;
      iVar10 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar7 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar2 = 0;
    }
    else {
      iVar1 = uVar6 << 2;
      uVar2 = lv_chart_get_point_pos_by_id(uVar8,iVar1,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar2 = lv_chart_get_point_pos_by_id(uVar8,iVar1,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar10 = *(int *)(iVar9 + 8) + iVar10;
          *(int *)(unaff_r7 + 0x3c) = iVar10;
          iVar10 = iVar10 + -8;
          for (uVar11 = 0; uVar11 < uVar6; uVar11 = uVar11 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar10;
            uVar3 = FUN_0c0b61da(iVar9,iVar10,*(int *)(unaff_r7 + 0x48) + uVar11 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar3;
            iVar10 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar10 = uVar6 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar6 = 0; uVar6 < uVar7; uVar6 = uVar6 + 1) {
            uVar3 = FUN_0c0b61da(iVar9,iVar10,uVar2,iVar1);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar3;
            iVar4 = FUN_0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar2,iVar1);
            if (iVar4 == 0) goto LAB_0c0c4482;
            iVar10 = iVar10 + iVar12;
          }
          if (uVar7 == uVar6) {
            uVar7 = uVar7 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar2 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar8,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar8,uVar2);
    iVar1 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                      (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar9,0);
    if (((iVar1 != 0) &&
        (iVar1 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar9,0), iVar1 != 0)) &&
       (iVar1 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                          (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar9,0), iVar1 == 0)) {
      uVar7 = 0;
    }
    iVar1 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar7 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar1) goto LAB_0c0c44dc;
      uVar7 = 0;
    }
    iVar9 = *(int *)(unaff_r7 + 0x44);
    piVar5 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar9 + 0xc) = uVar7 << 0x10;
    iVar9 = *(int *)(iVar9 + 0x8c);
    piVar5[1] = iVar1;
    iVar1 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar9 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar5 = iVar9;
  }
  else {
    if ((int)uVar6 < 0) {
      uVar7 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar1 = 6;
  }
  return iVar1;
}


