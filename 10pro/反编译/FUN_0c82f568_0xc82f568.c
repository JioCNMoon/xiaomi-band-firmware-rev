// FUN_0c82f568 @ 0xc82f568  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c82f568(int param_1,uint *param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int *piStack_30;
  uint *puStack_2c;
  uint *puVar8;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    FUN_0c85475c(3,0x2cca0930,0x2cca091c,0x3e5);
    return;
  }
  uVar13 = *param_3;
  if (uVar13 == 0) {
    puVar12 = (undefined1 *)((int)&uStack_40 + 1);
    uStack_40 = 0;
  }
  else {
    uVar2 = func_0x0c4c85b0(uVar13);
    if (uVar2 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar2 << 1));
      puVar12 = (undefined1 *)((int)&uStack_40 + uVar2 + 1);
      if (uVar2 == 0) goto LAB_0c82f5d0;
      uVar6 = (int)&uStack_40 + 1;
    }
    else {
      uVar10 = uVar2 + 0x10 & 0xfffffff0;
      uVar6 = FUN_0c689664(uVar10);
      uStack_40 = uVar10 | 1;
      puVar12 = (undefined1 *)(uVar6 + uVar2);
      uStack_3c = uVar2;
      uStack_38 = uVar6;
    }
    func_0x0c4c7d80(uVar6,uVar13,uVar2);
  }
LAB_0c82f5d0:
  *puVar12 = 0;
  FUN_0c85a7d4(0,param_2,&uStack_40,param_4);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
  }
  fusion_center_page_control_next(param_1 + 0xf4);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar13 = param_2[1];
    uVar2 = param_2[2];
    if (uVar13 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar13 << 1));
      uVar6 = (int)&uStack_40 + 1;
    }
    else {
      if (0xffffffef < uVar13) goto LAB_0c82f8d6;
      uVar10 = uVar13 + 0x10 & 0xfffffff0;
      uVar6 = FUN_0c689664(uVar10);
      uStack_40 = uVar10 | 1;
      uStack_3c = uVar13;
      uStack_38 = uVar6;
    }
    func_0x0c4c7d80(uVar6,uVar2,uVar13 + 1);
  }
  else {
    uStack_40 = *param_2;
    uStack_3c = param_2[1];
    uStack_38 = param_2[2];
  }
  uStack_34 = *param_3;
  piStack_30 = (int *)param_3[1];
  if (piStack_30 != (int *)0x0) {
    piVar4 = piStack_30 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  param_2 = *(uint **)(param_1 + 0xec);
  puStack_2c = param_4;
  if (param_2 < *(uint **)(param_1 + 0xf0)) {
    if (param_2 == (uint *)0x0) {
      *(undefined4 *)(param_1 + 0xec) = 0x18;
      goto LAB_0c82f79c;
    }
    *param_2 = uStack_40;
    param_2[1] = uStack_3c;
    param_2[2] = uStack_38;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    param_2[3] = uStack_34;
    param_2[4] = (uint)piStack_30;
    param_2[5] = (uint)param_4;
    *(uint **)(param_1 + 0xec) = param_2 + 6;
    goto joined_r0x0c82f65e;
  }
  param_3 = *(uint **)(param_1 + 0xe8);
  iVar3 = (int)param_2 - (int)param_3;
  uVar13 = (iVar3 >> 3) * -0x55555555 + 1;
  if (0xaaaaaaa < uVar13) {
LAB_0c82f8d6:
    heapcheck();
    *(uint *)(((uint)param_2 >> 5) + 0xc) = (uint)param_2 >> 7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = (int)*(uint **)(param_1 + 0xf0) - (int)param_3;
  iVar11 = (int)uVar2 >> 3;
  if (uVar2 < 0x7fffffe1) {
    if ((uint)(iVar11 * 0x55555556) < uVar13) {
      iVar11 = iVar3 + 0x18;
    }
    else {
      if (iVar11 * 0x55555556 == 0) {
        iVar5 = 0;
        uVar13 = 0;
        goto LAB_0c82f6c4;
      }
      iVar11 = iVar11 << 4;
    }
  }
  else {
    iVar11 = -0x10;
  }
  iVar5 = FUN_0c689664(iVar11);
  param_3 = *(uint **)(param_1 + 0xe8);
  param_2 = *(uint **)(param_1 + 0xec);
  uVar13 = iVar11 + iVar5;
LAB_0c82f6c4:
  uVar2 = uStack_34;
  puVar14 = (uint *)(iVar5 + iVar3);
  if (puVar14 != (uint *)0x0) {
    puVar14[4] = (uint)piStack_30;
    uStack_34 = 0;
    piStack_30 = (int *)0x0;
    puVar14[3] = uVar2;
    puVar14[5] = (uint)puStack_2c;
    *puVar14 = uStack_40;
    puVar14[1] = uStack_3c;
    puVar14[2] = uStack_38;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
  }
  param_4 = puVar14 + 6;
  puVar7 = param_2;
  puVar9 = puVar14;
  if (param_2 == param_3) goto LAB_0c82f8b6;
  do {
    puVar8 = puVar7 + -6;
    uVar2 = puVar7[-5];
    uVar6 = puVar7[-4];
    puVar9[-6] = *puVar8;
    puVar9[-5] = uVar2;
    puVar9[-4] = uVar6;
    *puVar8 = 0;
    puVar7[-5] = 0;
    uVar2 = puVar7[-2];
    puVar7[-4] = 0;
    puVar9[-3] = puVar7[-3];
    puVar9[-2] = uVar2;
    puVar7[-3] = 0;
    puVar7[-2] = 0;
    puVar9[-1] = puVar7[-1];
    puVar7 = puVar8;
    puVar9 = puVar9 + -6;
  } while (puVar8 != param_3);
  iVar3 = -0x18 - (int)param_3;
  param_3 = *(uint **)(param_1 + 0xe8);
  puVar9 = *(uint **)(param_1 + 0xec);
  iVar11 = *(int *)(param_1 + 0xf0);
  *(uint **)(param_1 + 0xe8) =
       puVar14 + ((((uint)((int)param_2 + iVar3) >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * -6;
  *(uint *)(param_1 + 0xf0) = uVar13;
  *(uint **)(param_1 + 0xec) = param_4;
  if (param_3 == puVar9) goto LAB_0c82f8c2;
  do {
    while( true ) {
      piVar4 = (int *)puVar9[-2];
      puVar14 = puVar9 + -6;
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar4 + 8))();
        FUN_0c15ca60(piVar4);
      }
      if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) break;
      puVar9 = puVar14;
      if (puVar14 == param_3) goto LAB_0c82f790;
    }
    FUN_0c688864(puVar9[-4],*puVar14 & 0xfffffffe);
    puVar9 = puVar14;
  } while (puVar14 != param_3);
LAB_0c82f790:
  do {
    FUN_0c688864(param_3,iVar11 - (int)param_3);
LAB_0c82f79c:
    do {
      piVar4 = piStack_30;
      if ((piStack_30 != (int *)0x0) &&
         (iVar3 = piStack_30[1], piStack_30[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piStack_30 + 8))(piStack_30);
        FUN_0c15ca60(piVar4);
      }
joined_r0x0c82f65e:
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
      }
      FUN_0c21cdc4(param_1 + 0xf4);
      iVar3 = FUN_0c2215a4(param_1 + 0x78);
      if (iVar3 == 0) {
        return;
      }
      FUN_0c85475c(3,0x2cc960e0,0x2cca091c,0x3ef,0x2cca09e8,0x2cca096c,0x2cb343d8,0x2cca0960);
      puVar14 = (uint *)0xc82f8b7;
      FUN_0c124180(0x2cca0438,0x3ef,0);
LAB_0c82f8b6:
      iVar11 = *(int *)(param_1 + 0xf0);
      *(uint **)(param_1 + 0xec) = param_4;
      *(uint *)(param_1 + 0xf0) = uVar13;
      *(uint **)(param_1 + 0xe8) = puVar14;
LAB_0c82f8c2:
    } while (param_3 == (uint *)0x0);
  } while( true );
}


