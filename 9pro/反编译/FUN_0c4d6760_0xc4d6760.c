// FUN_0c4d6760 @ 0xc4d6760  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4d6566) */

int FUN_0c4d6760(undefined4 param_1,undefined4 param_2,int param_3,int param_4,short param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint3 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  if (param_3 == 0xe) {
    if (param_5 != 0x12) {
      iVar15 = FUN_0c4ca1c8(0x2c7b1318);
      if (iVar15 != 0) {
        draw_alipay_select_list(0x2c7b6ab8,0x2c7b6b4c,0x12,param_5);
      }
      return 0xff;
    }
    uStack_14 = (uint)*(byte *)(param_4 + 0x11);
    uStack_18 = (uint)*(byte *)(param_4 + 0x10);
    iVar15 = FUN_0c4d634c();
    return iVar15;
  }
  if (param_3 != 0xf) {
    iVar15 = FUN_0c4ca1c8(0x2c7b1318);
    if (iVar15 == 0) {
      return 0xff;
    }
    draw_alipay_select_list(0x2c7b6b20,0x2c7b6b4c,param_3);
    return 0xff;
  }
  if (param_5 != 0x10) {
    iVar15 = FUN_0c4ca1c8(0x2c7b1318);
    if (iVar15 == 0) {
      return 0xff;
    }
    draw_alipay_select_list(0x2c7b6aec,0x2c7b6b4c,0x10,param_5);
    return 0xff;
  }
  iVar15 = FUN_0c4cd4ac();
  if (iVar15 != 0) {
    *(short *)(iVar15 + 0x80c) = (short)param_1;
    if ((*(char *)(iVar15 + 0x7db) == '\0') ||
       (iVar14 = FUN_0c06674e(iVar15 + 0x7d5,param_2,6), iVar14 != 0)) {
      if ((*(char *)(iVar15 + 0x7f3) == '\0') ||
         (iVar14 = FUN_0c06674e(iVar15 + 0x7ed,param_2,6), iVar14 != 0)) {
        iVar15 = FUN_0c4ca1c8(0x2c7b1318);
        if (iVar15 != 0) {
          draw_alipay_select_list(0x2c7b6a14);
          return 2;
        }
        return 2;
      }
      iVar14 = 1;
    }
    iVar15 = iVar15 + iVar14 * 0x18;
    uStack_30 = *(undefined4 *)(iVar15 + 0x7c4);
    uStack_2c = *(undefined4 *)(iVar15 + 0x7c8);
    uStack_28 = *(undefined4 *)(iVar15 + 0x7cc);
    uStack_24 = *(undefined4 *)(iVar15 + 2000);
    uStack_20 = *(undefined4 *)(iVar15 + 0x7d4);
    uVar16 = *(undefined4 *)(iVar15 + 0x7d8);
    uStack_1c._3_1_ = (char)((uint)uVar16 >> 0x18);
    uStack_1c = uVar16;
    if (uStack_1c._3_1_ == '\0') {
      iVar15 = FUN_0c4ca1c8(0x2c7b1318);
      if (iVar15 == 0) {
        iVar15 = 7;
      }
      else {
        draw_alipay_select_list(0x2c7b6a3c);
        iVar15 = 7;
      }
    }
    else {
      uVar13 = FUN_0c4ca1c8(0x2c7b1318);
      if (4 < uVar13) {
        nfc_bridge_app_msgq_init(0x2c7b6a6c,(int)&uStack_30 + 1,0x10);
      }
      uVar13 = FUN_0c4ca1c8(0x2c7b1318);
      if (4 < uVar13) {
        nfc_bridge_app_msgq_init(0x2c7b6a78,param_4,0x10);
      }
      func_0x0c4349f0(&uStack_50,param_4,0x10);
      uVar12 = uStack_24;
      uVar11 = uStack_28;
      uVar10 = uStack_2c;
      uVar16 = uStack_30;
      uVar9 = uStack_30._1_3_;
      uStack_30._1_3_ =
           (uint3)(((uStack_24._1_3_ & 0xff00) >> 8) << 0x10) | (uStack_24._1_3_ >> 0x10) << 8 |
           (uint3)uStack_20 & 0xff;
      uStack_30._0_1_ = (undefined1)uVar16;
      uVar8 = (uint)uStack_24 >> 8;
      uStack_2c._0_1_ = (undefined1)uVar8;
      uStack_24._1_3_ =
           (uint3)(((uVar9 & 0xff00) >> 8) << 0x10) | (uVar9 >> 0x10) << 8 | (uint3)uVar10 & 0xff;
      uVar13 = uStack_44 >> 8;
      uVar2 = uStack_44 >> 0x10;
      uVar4 = uStack_44 >> 0x18;
      uVar6 = uStack_44 << 0x18;
      uStack_20._0_1_ = (undefined1)((uint)uVar16 >> 8);
      uVar9 = uStack_28._1_3_;
      uStack_28._1_3_ =
           (uint3)(((uStack_2c._1_3_ & 0xff00) >> 8) << 0x10) | (uStack_2c._1_3_ >> 0x10) << 8 |
           (uint3)uStack_28 & 0xff;
      uStack_24._0_1_ = (undefined1)((uint)uVar10 >> 8);
      uStack_44 = uStack_50 << 0x18 | (uStack_50 >> 8 & 0xff) << 0x10 |
                  (uStack_50 >> 0x10 & 0xff) << 8 | uStack_50 >> 0x18;
      uStack_2c._1_3_ =
           (uint3)(((uVar9 & 0xff00) >> 8) << 0x10) | (uVar9 >> 0x10) << 8 | (uint3)uVar12 & 0xff;
      uVar1 = uStack_48 >> 8;
      uVar3 = uStack_48 >> 0x10;
      uVar5 = uStack_48 >> 0x18;
      uVar7 = uStack_48 << 0x18;
      uStack_48 = uStack_4c << 0x18 | (uStack_4c >> 8 & 0xff) << 0x10 |
                  (uStack_4c >> 0x10 & 0xff) << 8 | uStack_4c >> 0x18;
      uStack_28._0_1_ = (undefined1)((uint)uVar11 >> 8);
      uStack_50 = uVar6 | (uVar13 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar4;
      uStack_4c = uVar7 | (uVar1 & 0xff) << 0x10 | (uVar3 & 0xff) << 8 | uVar5;
      iVar15 = FUN_0c0e9778((int)&uStack_30 + 1,&uStack_50,0x10,&uStack_40);
      if (iVar15 == 0) {
        uVar13 = FUN_0c4ca1c8(0x2c7b1318);
        if (4 < uVar13) {
          nfc_bridge_app_msgq_init(0x2c7b6ab0,&uStack_40);
        }
        uVar13 = uStack_40 >> 8;
        uVar2 = uStack_40 >> 0x10;
        uVar4 = uStack_40 >> 0x18;
        uVar6 = uStack_40 << 0x18;
        uStack_40 = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 |
                    (uStack_34 >> 0x10 & 0xff) << 8 | uStack_34 >> 0x18;
        uVar1 = uStack_38 >> 8;
        uVar3 = uStack_38 >> 0x10;
        uVar5 = uStack_38 >> 0x18;
        uVar7 = uStack_38 << 0x18;
        uStack_38 = uStack_3c << 0x18 | (uStack_3c >> 8 & 0xff) << 0x10 |
                    (uStack_3c >> 0x10 & 0xff) << 8 | uStack_3c >> 0x18;
        uStack_3c = uVar7 | (uVar1 & 0xff) << 0x10 | (uVar3 & 0xff) << 8 | uVar5;
        uStack_34 = uVar6 | (uVar13 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar4;
        uVar13 = FUN_0c4ca1c8(0x2c7b1318);
        if (4 < uVar13) {
          draw_alipay_select_list(0x2c7b67ec,0x2c7b6c00,0xf,0x10);
        }
        iVar14 = FUN_0c4cd4ac(param_1);
        if (iVar14 != 0) {
          FUN_0c4cd728(iVar14,0xf,&uStack_40);
          return 0;
        }
        iVar14 = FUN_0c4ca1c8(0x2c7b1318);
        if (iVar14 == 0) {
          iVar15 = 0;
        }
        else {
          draw_alipay_select_list(0x2c7b6824,0x2c7b6c00,param_1);
        }
      }
      else {
        iVar14 = FUN_0c4ca1c8(0x2c7b1318);
        if (iVar14 != 0) {
          draw_alipay_select_list(0x2c7b6a80,iVar15);
        }
      }
    }
    return iVar15;
  }
  iVar15 = FUN_0c4ca1c8(0x2c7b1318);
  if (iVar15 != 0) {
    draw_alipay_select_list(0x2c7b6824,0x2c7b6b64,param_1);
  }
  return 2;
}


