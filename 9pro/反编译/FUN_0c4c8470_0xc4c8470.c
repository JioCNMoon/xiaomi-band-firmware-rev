// FUN_0c4c8470 @ 0xc4c8470  (thumb)

void FUN_0c4c8470(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uStack_34;
  int iStack_30;
  short sStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;
  
  uVar4 = FUN_0c4ca1c8(0x2c7affb0);
  if (3 < uVar4) {
    draw_alipay_select_list(0x2c7b01a4,param_1);
  }
  iVar5 = FUN_0c4c80b4(param_1);
  if (iVar5 == 0) {
    iVar5 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar5 == 0) {
      return;
    }
    uVar2 = 0x2c7b01d0;
    goto code_r0x0c0ec318;
  }
  piVar13 = *(int **)(iVar5 + 8);
  if (piVar13 == (int *)0x0) {
    iVar5 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar5 == 0) {
      return;
    }
    uVar2 = 0x2c7b01f4;
    goto code_r0x0c0ec318;
  }
  if ((int)param_2 < 0) {
    iVar9 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar9 != 0) {
      draw_alipay_select_list(0x2c7b0218,param_2);
    }
FUN_0c4c8320:
    unlock_timeout_handler(iVar5,0xffffffff);
    *(undefined1 *)(piVar13 + 2) = 0;
    if (piVar13 != (int *)0x0) {
      FUN_0c0ec354(piVar13[1]);
      piVar11 = (int *)((int *)piVar13[3])[1];
      if ((int *)piVar13[3] != piVar11) {
        iVar5 = *piVar11;
        *(int *)piVar11[1] = iVar5;
        *(int *)(iVar5 + 4) = piVar11[1];
        *piVar11 = 0;
        piVar11[1] = 0;
        activity_widget_create(piVar13[1]);
        uVar4 = (uint)*(byte *)(piVar11 + 2);
        if ((uVar4 < 2) || (uVar4 == 4)) {
          uVar8 = 0xffc;
        }
        else {
          uVar8 = 0xffa;
          if (1 < uVar4 - 2) {
            uVar8 = 0x1000;
          }
        }
        uVar4 = piVar11[7] + piVar11[4] + 4 + piVar11[6];
        uVar12 = uVar4 / uVar8;
        if (uVar4 != uVar8 * uVar12) {
          uVar12 = uVar12 + 1;
        }
        puVar1 = (undefined4 *)FUN_0c0e0aaa(1,0x24);
        if (puVar1 == (undefined4 *)0x0) {
          return;
        }
        puVar3 = puVar1;
        if (puVar1 == puRam200ee41c) {
          puVar3 = (undefined4 *)FUN_0c0e0aaa(1,0x24);
          FUN_0c0e0aa0(puVar1);
        }
        *(undefined2 *)((int)puVar3 + 0xe) = 1;
        puVar3[5] = 0xffffffff;
        *(undefined2 *)(puVar3 + 4) = 1;
        puVar3[2] = piVar13;
        puVar3[7] = piVar11;
        *(short *)(puVar3 + 3) = (short)uVar12;
        puRam200ee41c = puVar3;
        uVar2 = notification_reply_sms_data_init();
        puVar3[6] = uVar2;
        uVar4 = FUN_0c4ca1c8(0x2c7affb0);
        if (3 < uVar4) {
          puStack_20 = puVar3;
          draw_alipay_select_list(0x2c7b0164,0x2c7b092c,piVar11[7],uVar12);
        }
        if (puVar3[7] != 0) {
          FUN_0c4c80f4();
        }
        uVar2 = FUN_0c4c7f58();
        *puVar3 = 0xffffffff;
        puVar3[1] = uVar2;
        FUN_0c4c7f7c(puVar3);
        piVar13[4] = (int)puVar3;
        *(undefined1 *)(piVar13 + 2) = 1;
        puStack_20 = (undefined4 *)&UNK_0c548a79;
        FUN_0c0ec588((char)piVar11[2],piVar11[3],piVar11[4],puVar3[1]);
        return;
      }
      activity_widget_create(piVar13[1]);
      FUN_0c4ce900(*(undefined2 *)(*piVar13 + 0xe),0x2c7b0120);
    }
    uVar4 = FUN_0c4ca1c8(0x2c7affb0);
    if (uVar4 < 4) {
      return;
    }
    uVar2 = 0x2c7b0130;
code_r0x0c0ec318:
    puStack_1c = &stack0xfffffff4;
    FUN_0c06aeb8(6,uVar2);
    return;
  }
  if (param_2 == 0) {
    uVar4 = FUN_0c4ca1c8(0x2c7affb0);
    if (2 < uVar4) {
      draw_alipay_select_list(0x2c7b0238);
    }
    iVar9 = *(int *)(iVar5 + 0x20);
    if (iVar9 == 0) goto LAB_0c4c85bc;
    param_2 = 0;
    iVar7 = *(int *)(iVar5 + 0x1c);
    iVar9 = iVar9 + 0xc + *(int *)(iVar9 + 4);
    uVar4 = *(uint *)(iVar7 + 0x20);
  }
  else {
    iVar9 = *(int *)(iVar5 + 0x20);
    if (iVar9 == 0) {
LAB_0c4c85bc:
      iVar9 = FUN_0c4ca1c8(0x2c7affb0);
      if (iVar9 != 0) {
        draw_alipay_select_list(0x2c7b0288);
      }
      goto FUN_0c4c8320;
    }
    *(uint *)(iVar9 + 8) = *(int *)(iVar9 + 8) + param_2;
    iVar7 = *(int *)(iVar5 + 0x1c);
    iVar9 = iVar9 + 0xc + *(int *)(iVar9 + 4);
    uVar4 = *(uint *)(iVar7 + 0x20);
    if (uVar4 < param_2) {
      iVar10 = 0;
      goto LAB_0c4c84be;
    }
  }
  iVar10 = uVar4 - param_2;
LAB_0c4c84be:
  *(int *)(iVar7 + 0x20) = iVar10;
  uStack_34 = FUN_0c4c9888(iVar9,*(undefined4 *)(*(int *)(iVar5 + 0x20) + 8),
                           *(undefined4 *)(iVar5 + 0x14));
  *(uint *)(iVar5 + 0x14) = uStack_34;
  if (*(short *)(iVar5 + 0xe) == *(short *)(iVar5 + 0xc)) {
    uStack_34 = ~uStack_34;
    func_0x0c4349f0(*(int *)(*(int *)(iVar5 + 0x20) + 8) + iVar9,&uStack_34,4);
    *(int *)(*(int *)(iVar5 + 0x20) + 8) = *(int *)(*(int *)(iVar5 + 0x20) + 8) + 4;
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uVar4 = (uint)*(byte *)(*(int *)(iVar5 + 0x1c) + 8);
  if (uVar4 < 5) {
    uVar6 = *(undefined1 *)(uVar4 + 0x2c7b08f4);
  }
  else {
    uVar6 = 2;
  }
  uStack_34 = (uint)CONCAT11(2,uVar6);
  iVar9 = *(int *)(iVar5 + 0x20);
  iStack_30 = iVar9 + 0xc;
  puStack_20 = (undefined4 *)&UNK_0c548949;
  sStack_2c = (short)*(undefined4 *)(iVar9 + 4) + (short)*(undefined4 *)(iVar9 + 8);
  puStack_1c = (undefined1 *)iVar5;
  FUN_0c4cc844(*piVar13);
  return;
}


