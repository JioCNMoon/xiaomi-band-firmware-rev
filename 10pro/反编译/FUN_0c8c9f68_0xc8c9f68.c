// FUN_0c8c9f68 @ 0xc8c9f68  (thumb)

void FUN_0c8c9f68(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  uint uStack_d8;
  undefined1 *puStack_d4;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  int iStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x40);
  uVar1 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),uStack_2c,0);
  FUN_0c9717e0(&uStack_bc,uVar1);
  uStack_2c = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x41);
  uVar1 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),uStack_2c,0);
  FUN_0c9717e0(&uStack_b0,uVar1);
  uStack_2c = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x3c);
  uVar1 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),uStack_2c,0);
  FUN_0c9717e0(&uStack_a4,uVar1);
  uStack_2c = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x42);
  uVar1 = FUN_0c8ac910(*(undefined4 *)(param_1 + 4),uStack_2c,0);
  FUN_0c9717e0(&uStack_98,uVar1);
  uStack_2c = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x3d);
  uStack_c4 = CONCAT22(CONCAT11(uStack_c4._3_1_,(char)((uint)uStack_2c >> 0x10)),(short)uStack_2c);
  uStack_c0 = FUN_0c9718a4(uStack_c4);
  uStack_2c = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x3e);
  uStack_c0 = CONCAT13((char)uStack_2c,(undefined3)uStack_c0);
  FUN_0c971258(&uStack_8c,uStack_c0);
  if ((uStack_bc & 1) == 0) {
    uVar6 = uStack_bc >> 1 & 0x7f;
    uVar11 = uVar6 + 1;
joined_r0x0c8ca24c:
    if (uVar11 < 0xb) {
      uStack_7c = 0;
      iStack_78 = 0;
      uStack_80 = (uVar11 & 0x7f) << 1;
      uVar9 = uStack_bc;
    }
    else {
      uVar10 = uVar6 + 0x11 & 0xfffffff0;
      iStack_78 = FUN_0c689664(uVar10);
      uVar9 = uStack_bc & 0xff;
      uStack_80 = uVar10 | 1;
      uStack_7c = uVar11;
    }
    iVar4 = iStack_78;
    if (-1 < (int)(uStack_80 << 0x1f)) {
      iVar4 = (int)&uStack_80 + 1;
    }
    iVar7 = iStack_b4;
    if ((uVar9 & 1) == 0) {
      iVar7 = (int)&uStack_bc + 1;
    }
    if (uVar6 != 0) {
      iVar4 = func_0x0ca00680(iVar4,iVar7,uVar6);
    }
    *(undefined1 *)(iVar4 + uVar6) = 0x20;
    *(undefined1 *)(iVar4 + uVar11) = 0;
    iVar4 = iStack_a8;
    if (-1 < (int)(uStack_b0 << 0x1f)) {
      uStack_ac = uStack_b0 >> 1 & 0x7f;
      iVar4 = (int)&uStack_b0 + 1;
    }
    puVar2 = (uint *)FUN_0c15d1c0(&uStack_80,iVar4,uStack_ac);
    uStack_74 = *puVar2;
    uStack_70 = puVar2[1];
    uStack_6c = puVar2[2];
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    puVar2 = (uint *)FUN_0c15dc40(&uStack_74,0x2cc124d0);
    uStack_68 = *puVar2;
    uStack_64 = puVar2[1];
    uStack_60 = puVar2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    iVar4 = iStack_9c;
    if (-1 < (int)(uStack_a4 << 0x1f)) {
      uStack_a0 = uStack_a4 >> 1 & 0x7f;
      iVar4 = (int)&uStack_a4 + 1;
    }
    puVar2 = (uint *)FUN_0c15d1c0(&uStack_68,iVar4,uStack_a0);
    uStack_5c = *puVar2;
    uStack_58 = puVar2[1];
    uStack_54 = puVar2[2];
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    puVar2 = (uint *)FUN_0c15dc40(&uStack_5c,0x2cc124d0);
    uStack_50 = *puVar2;
    uStack_4c = puVar2[1];
    uStack_48 = puVar2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    iVar4 = iStack_90;
    if (-1 < (int)(uStack_98 << 0x1f)) {
      uStack_94 = uStack_98 >> 1 & 0x7f;
      iVar4 = (int)&uStack_98 + 1;
    }
    puVar2 = (uint *)FUN_0c15d1c0(&uStack_50,iVar4,uStack_94);
    uStack_44 = *puVar2;
    uStack_40 = puVar2[1];
    uStack_3c = puVar2[2];
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    puVar2 = (uint *)FUN_0c15dc40(&uStack_44,0x2cc124d0);
    uStack_38 = *puVar2;
    uStack_34 = puVar2[1];
    uStack_30 = puVar2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    iVar4 = iStack_84;
    if (-1 < (int)(uStack_8c << 0x1f)) {
      uStack_88 = uStack_8c >> 1 & 0x7f;
      iVar4 = (int)&uStack_8c + 1;
    }
    puVar3 = (undefined4 *)FUN_0c15d1c0(&uStack_38,iVar4,uStack_88);
    uStack_2c = *puVar3;
    uStack_28 = puVar3[1];
    uStack_24 = puVar3[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
    }
    *(undefined4 *)(param_1 + 0xd0) = uStack_2c;
    *(undefined4 *)(param_1 + 0xd4) = uStack_28;
    *(undefined4 *)(param_1 + 0xd8) = uStack_24;
    if ((int)(uStack_38 << 0x1f) < 0) {
      FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
    }
    if ((int)(uStack_44 << 0x1f) < 0) {
      FUN_0c688864(uStack_3c,uStack_44 & 0xfffffffe);
    }
    if ((int)(uStack_50 << 0x1f) < 0) {
      FUN_0c688864(uStack_48,uStack_50 & 0xfffffffe);
    }
    if ((int)(uStack_5c << 0x1f) < 0) {
      FUN_0c688864(uStack_54,uStack_5c & 0xfffffffe);
    }
    if ((int)(uStack_68 << 0x1f) < 0) {
      FUN_0c688864(uStack_60,uStack_68 & 0xfffffffe);
    }
    if ((int)(uStack_74 << 0x1f) < 0) {
      FUN_0c688864(uStack_6c,uStack_74 & 0xfffffffe);
    }
    if ((int)(uStack_80 << 0x1f) < 0) {
      FUN_0c688864(iStack_78,uStack_80 & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
      param_1 = *(int *)(param_1 + 0xd8);
    }
    else {
      param_1 = param_1 + 0xd1;
    }
    *param_2 = param_1;
    if ((int)(uStack_8c << 0x1f) < 0) {
      FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
    }
    if ((int)(uStack_98 << 0x1f) < 0) {
      FUN_0c688864(iStack_90,uStack_98 & 0xfffffffe);
    }
    if ((int)(uStack_a4 << 0x1f) < 0) {
      FUN_0c688864(iStack_9c,uStack_a4 & 0xfffffffe);
    }
    if ((int)(uStack_b0 << 0x1f) < 0) {
      FUN_0c688864(iStack_a8,uStack_b0 & 0xfffffffe);
    }
    if (-1 < (int)(uStack_bc << 0x1f)) {
      return;
    }
    FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
    return;
  }
  uVar11 = uStack_b8 + 1;
  uVar6 = uStack_b8;
  if (uVar11 < 0xfffffff0) goto joined_r0x0c8ca24c;
  uVar12 = heapcheck();
  uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
  piVar5 = (int *)uVar12;
  uStack_d8 = uStack_b8;
  uStack_e0 = 0xd0;
  piStack_dc = param_2;
  puStack_d4 = auStack_c8;
  uVar6 = func_0x0ca00c88(uVar1);
  if (uVar6 < 0xb) {
    uStack_ec = CONCAT31(uStack_ec._1_3_,(char)(uVar6 << 1));
    iVar4 = (int)&uStack_ec + 1;
    if (uVar6 != 0) goto LAB_0c8ca412;
  }
  else {
    uVar11 = uVar6 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar11);
    uStack_ec = uVar11 | 1;
    uStack_e8 = uVar6;
    iStack_e4 = iVar4;
LAB_0c8ca412:
    iVar4 = func_0x0ca01220(iVar4,uVar1,uVar6);
  }
  *(undefined1 *)(iVar4 + uVar6) = 0;
  uVar6 = uStack_e8;
  if (-1 < (int)(uStack_ec << 0x1f)) {
    uVar6 = uStack_ec >> 1 & 0x7f;
  }
  if (uVar6 == 5) {
    iVar4 = FUN_0c15da8c(&uStack_ec,0,0xffffffff,0x2cb40904,5);
    if (iVar4 == 0) {
      iVar4 = 1;
      goto LAB_0c8ca388;
    }
    uVar6 = uStack_e8;
    if (-1 < (int)(uStack_ec << 0x1f)) {
      uVar6 = uStack_ec >> 1 & 0x7f;
    }
  }
  if (uVar6 == 6) {
    iVar4 = FUN_0c15da8c(&uStack_ec,0,0xffffffff,0x2cc853e0,6);
    if (iVar4 == 0) {
      iVar4 = 2;
      goto LAB_0c8ca388;
    }
    uVar6 = uStack_e8;
    if (-1 < (int)((uStack_ec & 0xff) << 0x1f)) {
      uVar6 = (uStack_ec & 0xff) >> 1;
    }
  }
  if (uVar6 == 3) {
    iVar7 = FUN_0c15da8c(&uStack_ec,0,0xffffffff,0x2cb436e4,3);
    iVar4 = 3;
    if (iVar7 == 0) goto LAB_0c8ca388;
  }
  iVar4 = 0;
LAB_0c8ca388:
  piVar5[0x33] = iVar4;
  if (*(code **)(*piVar5 + 0x30) == (code *)&UNK_0c9841d5) {
    iVar4 = piVar5[0xd];
  }
  else {
    iVar4 = (**(code **)(*piVar5 + 0x30))(piVar5);
  }
  if ((iVar4 != 0) && (*(int **)(*(int *)(iVar4 + 0x3c) + 8) == piVar5)) {
    if (piVar5[0x33] - 1U < 3) {
      uVar8 = *(undefined1 *)(piVar5[0x33] + 0x2cdb372f);
    }
    else {
      uVar8 = 0;
    }
    if (*(char *)(iVar4 + 0xc4) == 'x') {
      func_0x0ca00ee0(*(undefined4 *)(iVar4 + 0x14),uVar8);
    }
    else if (*(char *)(iVar4 + 0xc4) == 'y') {
      func_0x0ca005a0(*(undefined4 *)(iVar4 + 0x14));
    }
  }
  if (-1 < (int)(uStack_ec << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
  return;
}


