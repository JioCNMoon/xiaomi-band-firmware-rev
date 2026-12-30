// FUN_0c81fefc @ 0xc81fefc  (thumb)

void FUN_0c81fefc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int *piVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int iStack_54;
  uint uStack_4c;
  undefined8 uStack_40;
  int iStack_38;
  
  if (*(char *)(param_1 + 0x48) == '\x06') {
    return;
  }
  uVar5 = func_0x0c4c85b0(param_2);
  if (uVar5 < 0xb) {
    uStack_40._0_4_ = CONCAT31(uStack_40._1_3_,(char)(uVar5 << 1));
    iVar7 = (int)&uStack_40 + 1;
    if (uVar5 != 0) goto LAB_0c820092;
  }
  else {
    uVar11 = uVar5 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c689664(uVar11);
    uStack_40._0_4_ = uVar11 | 1;
    uStack_40._4_4_ = uVar5;
    iStack_38 = iVar7;
LAB_0c820092:
    func_0x0c4c8db0(iVar7,param_2,uVar5);
  }
  uVar11 = (uint)uStack_40;
  *(undefined1 *)(iVar7 + uVar5) = 0;
  iVar7 = iStack_38;
  piVar1 = (int *)(param_1 + 0x28);
  if ((int *)*piVar1 != (int *)0x0) {
    uVar5 = (uint)uStack_40 & 1;
    uVar2 = (uint)uStack_40 & 1;
    uVar3 = (uint)uStack_40 & 1;
    bVar20 = ((uint)uStack_40 & 1) != 0;
    uStack_4c = uStack_40._4_4_;
    uVar13 = (uint)uStack_40 >> 1 & 0x7f;
    if (bVar20) {
      uVar13 = uStack_40._4_4_;
    }
    iVar8 = iStack_38;
    if (!bVar20) {
      iVar8 = (int)&uStack_40 + 1;
    }
    iStack_54 = iStack_38;
    piVar4 = (int *)*piVar1;
    piVar19 = piVar1;
    do {
      while( true ) {
        piVar10 = piVar4;
        if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
          uVar16 = piVar10[5];
          iVar6 = piVar10[6];
        }
        else {
          uVar16 = (uint)(*(byte *)(piVar10 + 4) >> 1);
          iVar6 = (int)piVar10 + 0x11;
        }
        uVar9 = uVar13;
        if (uVar16 <= uVar13) {
          uVar9 = uVar16;
        }
        iVar6 = FUN_0c130b48(iVar6,iVar8,uVar9);
        if (iVar6 != 0) break;
        if (uVar16 < uVar13) goto LAB_0c8200a2;
LAB_0c81ff9c:
        piVar4 = (int *)*piVar10;
        piVar19 = piVar10;
        if ((int *)*piVar10 == (int *)0x0) goto LAB_0c81ffa4;
      }
      if (-1 < iVar6) goto LAB_0c81ff9c;
LAB_0c8200a2:
      piVar4 = (int *)piVar10[1];
    } while ((int *)piVar10[1] != (int *)0x0);
LAB_0c81ffa4:
    if (piVar1 != piVar19) {
      if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
        uVar11 = piVar19[5];
        iVar8 = piVar19[6];
      }
      else {
        iVar8 = (int)piVar19 + 0x11;
        uVar11 = (uint)(*(byte *)(piVar19 + 4) >> 1);
      }
      iVar6 = iVar7;
      if (uVar5 == 0) {
        iVar6 = (int)&uStack_40 + 1;
        uStack_4c = uVar13;
      }
      uVar5 = uStack_4c;
      if (uVar11 <= uStack_4c) {
        uVar5 = uVar11;
      }
      iVar8 = FUN_0c130b48(iVar6,iVar8,uVar5);
      if (iVar8 == 0) {
        if (uVar11 <= uStack_4c) {
LAB_0c81ffe4:
          if (uVar2 != 0) {
            FUN_0c688864(iVar7,(uint)uStack_40 & 0xfffffffe);
          }
          puVar14 = (undefined4 *)piVar19[7];
          if (puVar14 == (undefined4 *)piVar19[8]) {
            return;
          }
          do {
            puVar15 = puVar14 + 2;
            uVar17 = *puVar14;
            uVar18 = puVar14[1];
            uVar12 = *(undefined4 *)(param_1 + 0x10);
            uVar21 = *(undefined8 *)(*(int *)(param_1 + 0x20) + 0x10);
            uVar22 = common_settings_ecb(uVar12,*(int *)(param_1 + 0x20),param_3,param_4);
            uStack_40 = uVar22;
            uVar22 = app_signal(uVar12,&uStack_40,uVar17,uVar18,uVar21,1,&uStack_40);
            uVar23 = FUN_0c7d6290();
            uVar17 = (undefined4)((ulonglong)uVar23 >> 0x20);
            uVar21 = uStack_40;
            if ((int)uVar23 != 0) {
              goto_sport_waiting_page(uVar12);
              uVar17 = extraout_r1_00;
              uVar21 = uStack_40;
            }
            uStack_40._4_4_ = (uint)((ulonglong)uVar21 >> 0x20);
            uStack_40._0_4_ = (uint)uVar21;
            FUN_0c7d63f8(uVar12,uVar17,(uint)uStack_40,uStack_40._4_4_);
            uStack_40 = uVar21;
            FUN_0c7d63f8(uVar12,extraout_r1,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
            puVar14 = puVar15;
          } while ((undefined4 *)piVar19[8] != puVar15);
          return;
        }
      }
      else if (-1 < iVar8) goto LAB_0c81ffe4;
      if (uVar3 == 0) {
        return;
      }
      goto LAB_0c820060;
    }
  }
  if ((uVar11 & 1) == 0) {
    return;
  }
  iStack_54 = iStack_38;
LAB_0c820060:
  FUN_0c688864(iStack_54,(uint)uStack_40 & 0xfffffffe);
  return;
}


