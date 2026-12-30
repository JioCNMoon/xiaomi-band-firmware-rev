// FUN_0c4d4040 @ 0xc4d4040  (thumb)

undefined4 FUN_0c4d4040(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = FUN_0c4ca1c8(0x2c7b12f8);
  if (uVar1 < 4) {
    puVar4 = (ushort *)*param_2;
    if (puVar4[2] == 1) goto LAB_0c4d418e;
LAB_0c4d4062:
    puVar8 = puVar4 + 3;
    uVar1 = *puVar4 - 4 & 0xffff;
    uVar5 = param_1[0x11] + uVar1;
  }
  else {
    draw_alipay_select_list
              (0x2c7b5140,*(undefined2 *)(*param_2 + 4),*(undefined2 *)(*param_2 + 2),param_2);
    puVar4 = (ushort *)*param_2;
    if (puVar4[2] != 1) goto LAB_0c4d4062;
LAB_0c4d418e:
    uVar1 = FUN_0c4ca1c8(0x2c7b12f8);
    if (3 < uVar1) {
      draw_alipay_select_list(0x2c7b5184);
    }
    func_0x0c4349f0(param_1 + 2,*param_2 + 6,0x16);
    param_1[0x10] = 0xffffffff;
    uVar2 = notification_reply_sms_data_init();
    param_1[10] = uVar2;
    puVar8 = (ushort *)*param_2 + 0xe;
    uVar5 = *(ushort *)*param_2 - 0x1a & 0xffff;
    uVar1 = uVar5;
  }
  param_1[0x11] = uVar5;
  uVar5 = FUN_0c4ca1c8(0x2c7b12f8);
  if (3 < uVar5) {
    draw_alipay_select_list(0x2c7b51ac,uVar1);
  }
  puVar4 = (ushort *)*param_2;
  uVar6 = (uint)puVar4[2];
  uVar5 = (uint)puVar4[1];
  if ((uVar5 <= uVar6) && (uVar1 < 5)) {
    func_0x0c4349f0((int)param_1 + (0x74 - uVar1),puVar4 + 3,uVar1);
    uVar5 = param_1[0x10];
    uVar1 = FUN_0c4ca1c8(0x2c7b12f8);
    if (3 < uVar1) {
      draw_alipay_select_list(0x2c7b51d0,param_1[0x1c],~uVar5);
    }
    if (param_1[0x1c] != ~uVar5) {
      uVar2 = FUN_0c4d51e8(param_1);
      FUN_0c4d5744(param_1,uVar2,2);
      return 0xffffffff;
    }
    uVar2 = FUN_0c4d51e8(param_1);
    FUN_0c4d5744(param_1,uVar2,0);
    return 0;
  }
  if (uVar6 == uVar5 - 1) {
    uVar7 = param_1[0x13];
    if (uVar7 < (uint)param_1[0x11]) {
      uVar6 = param_1[0x11] & 0xffff;
      uVar5 = FUN_0c4ca1c8(0x2c7b12f8);
      uVar7 = uVar7 & 0xffff;
      uVar9 = uVar6 - uVar7 & 0xffff;
      if (2 < uVar5) {
        draw_alipay_select_list
                  (0x2c7b51f0,param_1[0x11],param_1[0x13],uVar9,uVar1,*(undefined2 *)(*param_2 + 4),
                   *(undefined2 *)(*param_2 + 2));
      }
      param_1[0x11] = param_1[0x11] - uVar9;
      uVar5 = FUN_0c4ca1c8(0x2c7b12f8);
      uVar7 = uVar7 - uVar6 & 0xffff;
      uVar1 = uVar1 + uVar7 & 0xffff;
      if (2 < uVar5) {
        draw_alipay_select_list(0x2c7b522c,uVar1,param_1[0x11]);
      }
      func_0x0c4349f0(param_1 + 0x1c,*param_2 + 6 + uVar1,uVar9);
      puVar4 = (ushort *)*param_2;
      uVar6 = (uint)puVar4[2];
      uVar5 = (uint)puVar4[1];
      uVar7 = uVar7 + *puVar4;
      goto LAB_0c4d409e;
    }
  }
  uVar7 = (uint)*puVar4;
LAB_0c4d409e:
  uVar7 = uVar7 - 4 & 0xffff;
  if (uVar5 <= uVar6) {
    uVar7 = uVar7 - 4 & 0xffff;
    uVar1 = uVar1 - 4 & 0xffff;
    param_1[0x11] = param_1[0x11] + -4;
  }
  param_1[0x12] = param_1[0x12] + uVar1;
  uVar5 = FUN_0c4ca1c8(0x2c7b12f8);
  if (3 < uVar5) {
    draw_alipay_select_list(0x2c7b5244,param_1[0x12],param_1[0x13]);
  }
  uVar2 = FUN_0c4c9888(puVar4 + 3,uVar7,param_1[0x10]);
  param_1[0x10] = uVar2;
  if (param_1[0x19] != 0) {
    FUN_0c0e8d90(param_1[0x19],puVar8,uVar1);
  }
  puVar4 = (ushort *)*param_2;
  if (puVar4[1] <= puVar4[2]) {
    uVar5 = param_1[0x10];
    uVar6 = *(uint *)((int)puVar4 + (*puVar4 - 2));
    if (uVar6 != ~uVar5) {
      iVar3 = FUN_0c4ca1c8(0x2c7b12f8);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      draw_alipay_select_list(0x2c7b5298,~uVar5,uVar6);
      return 0xffffffff;
    }
    uVar5 = FUN_0c4ca1c8(0x2c7b12f8);
    if (uVar5 < 3) {
      iVar3 = param_1[0x19];
    }
    else {
      draw_alipay_select_list(0x2c7b52f8);
      iVar3 = param_1[0x19];
    }
    if (iVar3 != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      subscribe_all_pressure_protobuf(iVar3,&uStack_30);
      iVar3 = FUN_0c06674e(&uStack_30,(int)param_1 + 0x51,0x10);
      if (iVar3 != 0) {
        iVar3 = FUN_0c4ca1c8(0x2c7b12f8);
        if (iVar3 != 0) {
          draw_alipay_select_list(0x2c7b5338);
        }
        return 0xfffffffe;
      }
      uVar5 = FUN_0c4ca1c8(0x2c7b12f8);
      if (2 < uVar5) {
        draw_alipay_select_list(0x2c7b5384);
      }
    }
  }
  FUN_0c4d5284(param_1,param_2);
  uVar5 = FUN_0c4ca1c8(0x2c7b12f8);
  if (3 < uVar5) {
    draw_alipay_select_list
              (0x2c7b53c4,*param_1,uVar1,param_1[0x11],*(undefined4 *)((int)param_1 + 0x1a),
               param_1[0x12],param_1[0x13]);
  }
  FUN_0c0eb704(*param_1,puVar8,uVar1,param_1[0x12],param_1[0x13],&UNK_0c554561);
  return 0;
}


