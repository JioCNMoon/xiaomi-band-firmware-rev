// FUN_0c39c2cc @ 0xc39c2cc  (thumb)

void FUN_0c39c2cc(int param_1,undefined4 *param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined3 uStack_ff;
  undefined1 uStack_fc;
  undefined2 uStack_fb;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined2 uStack_df;
  undefined1 uStack_dd;
  undefined1 uStack_30;
  
  uVar8 = *param_2;
  uVar10 = param_2[1];
  cVar1 = *(char *)(param_2 + 2);
  uVar3 = *(undefined1 *)((int)param_2 + 0xd);
  bVar2 = *(byte *)((int)param_2 + 0xe);
  uVar12 = (uint)bVar2;
  uVar4 = *(undefined2 *)(param_2 + 4);
  uVar6 = param_2[1];
  uVar9 = param_2[2];
  uVar11 = param_2[3];
  uStack_fc = (undefined1)uVar11;
  uStack_fb = (undefined2)((uint)uVar11 >> 8);
  uVar5 = param_2[4];
  uVar7 = param_2[5];
  *(undefined4 *)(param_1 + 0x10) = *param_2;
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  *(undefined4 *)(param_1 + 0x18) = uVar9;
  *(undefined4 *)(param_1 + 0x1c) = uVar11;
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  *(undefined4 *)(param_1 + 0x24) = uVar7;
  FUN_0c130d20(6,0x2cb77ddc,0x2cb777d8);
  if (cVar1 == '\x01') {
    FUN_0c130d20(6,0x2cb77df0,0x2cb777d8);
    LE_Set_Scan_Enable(param_1);
    FUN_0c39b35c(param_1,0,(char)uVar4);
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_f0 = 0x49;
    FUN_0c130d20(6,0x2cb77e00,0x2cb777d8);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0xfc),&uStack_f0,uRam2cd46468);
    return;
  }
  if (*(int *)(param_1 + 0x150) == 5) {
    FUN_0c130d20(6,0x2cb77e10,0x2cb777d8);
    if ((uVar12 == 0) || (uVar12 - 0x1d < 2)) {
      FUN_0c130d20(6,0x2cb77e2c,0x2cb777d8);
      *(undefined1 *)((*(byte *)(param_1 + 0x154) - 1) * 9 + param_1 + 0x110) = uVar3;
      uVar5 = FUN_0c31afe0(0x2cb778ac,0);
      *(undefined4 *)(param_1 + 0x128) = uVar5;
      FUN_0c130d20(6,0x2cb778c8,0x2cb777d8);
      if (*(char *)(param_1 + 0x154) == '\x03') {
        FUN_0c39c194(param_1);
        *(undefined4 *)(param_1 + 0x120) = 0;
        *(undefined4 *)(param_1 + 0x10c) = 0;
        *(undefined4 *)(param_1 + 0x110) = 0;
        *(undefined4 *)(param_1 + 0x114) = 0;
        *(undefined4 *)(param_1 + 0x118) = 0;
        *(undefined4 *)(param_1 + 0x11c) = 0;
        *(undefined4 *)(param_1 + 0x123) = 0;
      }
    }
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_df = 0;
    uStack_dd = 0;
    uStack_e8 = 6;
    uStack_ec = 0;
    uStack_f0 = FUN_0c67e7f8(uVar8,uVar10,1000000,0);
    uStack_ff = (undefined3)((uint)uVar9 >> 8);
    uStack_e4 = CONCAT31(uStack_ff,(undefined1)uStack_e4);
    uStack_e0 = uStack_fc;
    uStack_e8._0_2_ = CONCAT11(bVar2,(undefined1)uStack_e8);
    uStack_df = uStack_fb;
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0xf8),&uStack_f0,uRam2cd46480);
  }
  else if (*(int *)(param_1 + 0x150) == 2) {
    if (uVar12 == 0x1d) {
      FUN_0c39aec4(param_1);
    }
    LE_Set_Scan_Enable(param_1);
    LE_Read_Local_Supported_Features(param_1);
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_f0 = 0x49;
    FUN_0c130d20(6,0x2cb77e00,0x2cb777d8);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0xfc),&uStack_f0,uRam2cd46468);
  }
  state_off(param_1,*(undefined4 *)(param_1 + 0x158));
  FUN_0c130d20(6,0x2cc099cc,0x2cb777d8,0x2cb77828);
  func_0x0c4c8980(&uStack_f0,0,200);
  uStack_30 = 0x1e;
  uStack_f0 = CONCAT31(uStack_f0._1_3_,0xb);
  uStack_e8 = CONCAT22(uStack_e8._2_2_,0x501);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0xf0),&uStack_f0,uRam2cd11308);
  *(undefined4 *)(param_1 + 0x150) = 0;
  return;
}


