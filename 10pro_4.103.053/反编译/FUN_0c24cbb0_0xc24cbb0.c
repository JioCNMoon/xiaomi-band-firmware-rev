// FUN_0c24cbb0 @ 0xc24cbb0  (thumb)

void FUN_0c24cbb0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *puStack_5c;
  ulonglong uStack_58;
  int *piStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_58 = FUN_0c22f3c8();
  if (param_2[8] == 0) {
    iVar4 = param_2[0x19];
    piStack_50 = *(int **)(iVar4 + -8);
    uStack_4c = *(uint *)(iVar4 + -4);
    *(undefined4 *)(iVar4 + -8) = 0;
    *(undefined4 *)(iVar4 + -4) = 3;
    if ((0xfffffff4ffffffff < uStack_58) &&
       (iVar4 = *(int *)uStack_58 + -1, *(int *)uStack_58 = iVar4, iVar4 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    uVar11 = FUN_0c24c51c(param_1,1,*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),
                          1,&piStack_50,0);
    iVar4 = (int)(uVar11 >> 0x20);
    piVar9 = (int *)uVar11;
    if ((0xfffffff4 < uStack_4c) && (iVar7 = *piStack_50, *piStack_50 = iVar7 + -1, iVar7 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
    if (iVar4 != 6) {
      uVar10 = FUN_0c23c92c(param_1,0x2e,*(undefined4 *)(param_1 + 0x30),
                            *(undefined4 *)(param_1 + 0x34),0x2e);
      iVar7 = (int)(uVar10 >> 0x20);
      piVar1 = (int *)uVar10;
      uStack_48._4_4_ = iVar7;
      if (iVar7 != 6) {
        *param_2 = *param_2 + 1;
        piVar1[8] = (int)param_2;
        uStack_48 = uVar10;
        uVar12 = FUN_0c23c92c(param_1,iVar7,*(undefined4 *)(param_1 + 0x30),
                              *(undefined4 *)(param_1 + 0x34),0x2f);
        iVar5 = (int)(uVar12 >> 0x20);
        piVar2 = (int *)uVar12;
        uStack_40 = uVar12;
        if (iVar5 != 6) {
          *param_2 = *param_2 + 1;
          piVar2[8] = (int)param_2;
          uStack_38 = 0x300000000;
          uStack_30 = 0x300000000;
          iVar3 = FUN_0c238988(param_1,iVar5,piVar9,iVar4,&uStack_48,&uStack_38);
          if ((0xfffffff4ffffffff < uVar11) &&
             (iVar6 = *piVar9, *piVar9 = iVar6 + -1, iVar6 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar9,iVar4);
          }
          if ((0xfffffff4ffffffff < uVar10) &&
             (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar1,iVar7);
          }
          if ((0xfffffff4ffffffff < uVar12) &&
             (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar2,iVar5);
          }
          if (iVar3 == 0) {
            return;
          }
          goto LAB_0c24cd28;
        }
        FUN_0c214a60(param_1,6,piVar1,iVar7);
        uVar10 = CONCAT44(extraout_r1_00,(undefined4)uStack_48);
      }
      uStack_48._0_4_ = (undefined4)uVar10;
      uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
      if ((0xfffffff4ffffffff < uVar11) &&
         (iVar7 = *piVar9, *piVar9 = iVar7 + -1,
         uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48), iVar7 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar10 >> 0x20),piVar9,iVar4);
        uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
      }
    }
LAB_0c24cd28:
    puStack_5c = &uStack_38;
    iVar4 = *(int *)(param_1 + 0x10);
    uStack_38 = *(undefined8 *)(iVar4 + 0x80);
    *(undefined4 *)(iVar4 + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 2;
    uVar10 = FUN_0c21b9d8(param_1,2,param_2[0xc],param_2[0xd],0,3,0,3,1,puStack_5c,2);
    uVar8 = (uint)(uVar10 >> 0x20);
    uVar11 = uVar10;
    if (0xfffffff4 < uStack_38._4_4_) {
      iVar4 = *(int *)uStack_38 + -1;
      uVar11 = CONCAT44(iVar4,(int)uVar10);
      *(int *)uStack_38 = iVar4;
      if (iVar4 < 1) goto LAB_0c24cdb4;
    }
  }
  else {
    uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
    if ((int)(uStack_58 >> 0x20) == 6) goto LAB_0c24cd28;
    uVar10 = FUN_0c21b9d8(param_1,1,param_2[10],param_2[0xb],0,3,0,3,1,&uStack_58,2);
    uVar8 = (uint)(uVar10 >> 0x20);
    uVar11 = uVar10;
    uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
    uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
    if (0xfffffff4ffffffff < uStack_58) {
      iVar4 = *(int *)uStack_58 + -1;
      *(int *)uStack_58 = iVar4;
      uVar11 = CONCAT44(iVar4,(int)uVar10);
      uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
      if (0 < iVar4) goto LAB_0c24cc10;
LAB_0c24cdb4:
      uVar8 = (uint)(uVar10 >> 0x20);
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      uVar11 = CONCAT44(extraout_r1,(int)uVar10);
      if (uVar10 < 0xfffffff500000000) {
        return;
      }
      goto LAB_0c24cc16;
    }
  }
LAB_0c24cc10:
  if (uVar8 < 0xfffffff5) {
    return;
  }
LAB_0c24cc16:
  piVar9 = (int *)uVar11;
  iVar4 = *piVar9;
  *piVar9 = iVar4 + -1;
  if (0 < iVar4 + -1) {
    return;
  }
  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar11 >> 0x20),piVar9,uVar8);
  return;
}


