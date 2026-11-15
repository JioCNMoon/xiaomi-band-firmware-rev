// miwear_sar_fsm_recv_start_cb @ 0xc4e0120  (thumb)

undefined4 miwear_sar_fsm_recv_start_cb(int param_1,uint *param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  byte abStack_a8 [24];
  undefined4 uStack_90;
  undefined1 auStack_8c [48];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  
  func_0x0c4e4484(0xc560829);
  if (param_1 == 0) {
    func_0x0c4e4dc0(0x2c7baf68,0x2c7baf60,0x2c7baf55,0x2c7bb2c4,0xd,0x2c7baf90);
    uVar3 = 0x13;
  }
  else if (param_2 == (uint *)0x0) {
    func_0x0c4e4dc0(0x2c7baf68,0x2c7baf60,0x2c7baf55,0x2c7bb2c4,0xe,0x2c7bafa4);
    uVar3 = 0x13;
  }
  else {
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_40 = 0x20;
    iVar1 = func_0x0c4e49b0(&uStack_3c,&uStack_40);
    if (iVar1 == 0) {
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_5c = 0x18;
      iVar1 = func_0x0c4e491c(&uStack_58,&uStack_5c);
      if (iVar1 == 0) {
        uStack_90 = 0;
        func_0x0c4349c0(auStack_8c,0,0x2e);
        puVar4 = &uStack_3c;
        func_0x0c068350(&uStack_90,0x32,0x2c7bb050,&uStack_58,puVar4);
        abStack_a8[0] = 0;
        abStack_a8[1] = 0;
        abStack_a8[2] = 0;
        abStack_a8[3] = 0;
        abStack_a8[4] = 0;
        abStack_a8[5] = 0;
        abStack_a8[6] = 0;
        abStack_a8[7] = 0;
        abStack_a8[8] = 0;
        abStack_a8[9] = 0;
        abStack_a8[10] = 0;
        abStack_a8[0xb] = 0;
        abStack_a8[0xc] = 0;
        abStack_a8[0xd] = 0;
        abStack_a8[0xe] = 0;
        abStack_a8[0xf] = 0;
        abStack_a8[0x10] = 0;
        abStack_a8[0x11] = 0;
        abStack_a8[0x12] = 0;
        abStack_a8[0x13] = 0;
        abStack_a8[0x14] = 0;
        abStack_a8[0x15] = 0;
        abStack_a8[0x16] = 0;
        abStack_a8[0x17] = 0;
        uStack_ac = 0x18;
        iVar1 = func_0x0c4e47ac(abStack_a8,&uStack_ac);
        if (iVar1 == 0) {
          uStack_c = 0;
          while( true ) {
            if (uStack_ac <= uStack_c) break;
            if ((0x60 < abStack_a8[uStack_c]) && (abStack_a8[uStack_c] < 0x7b)) {
              abStack_a8[uStack_c] = abStack_a8[uStack_c] - 0x20;
            }
            uStack_c = uStack_c + 1;
          }
          uStack_10 = func_0x0c4e4750();
          uStack_bc = 0;
          uStack_b8 = 0;
          uStack_b4 = 0;
          uStack_b0 = 0;
          func_0x0c068350(&uStack_bc,0x10,0x2c7bb090,uStack_10,puVar4);
          uStack_14 = FUN_0c4de5fc();
          uVar3 = FUN_0c4de5b4(abStack_a8);
          miwear_sar_fsm_recv_cb(uStack_14,0x2c7bb094,uVar3);
          uVar3 = FUN_0c4de5b4(&uStack_bc);
          miwear_sar_fsm_recv_cb(uStack_14,0x2c7bb098,uVar3);
          uVar3 = FUN_0c4de5b4(&uStack_90);
          miwear_sar_fsm_recv_cb(uStack_14,0x2c7bb0a0,uVar3);
          uVar3 = FUN_0c4de5b4(0x2c7bb0a8);
          miwear_sar_fsm_recv_cb(uStack_14,0x2c7bb0b0,uVar3);
          if (param_3 == '\0') {
            uVar3 = FUN_0c4de5b4(0x2c7bb0c0);
            miwear_sar_fsm_recv_cb(uStack_14,0x2c7bb0b8,uVar3);
          }
          else {
            uVar3 = FUN_0c4de5b4(0x2c7bb0b4);
            miwear_sar_fsm_recv_cb(uStack_14,0x2c7bb0b8,uVar3);
          }
          iStack_18 = 0;
          iStack_18 = FUN_0c4dd864(uStack_14);
          FUN_0c4dc774(uStack_14);
          if (iStack_18 == 0) {
            func_0x0c4e4dc0(0x2c7bb0c4,0x2c7baf60,0x2c7baf55,0x2c7bb2c4,0x3c);
            uVar3 = 0x1d;
          }
          else {
            iVar1 = func_0x0c434888(iStack_18);
            uStack_1c = iVar1 + 0xf;
            if (*param_2 < uStack_1c) {
              *param_2 = uStack_1c;
              func_0x0c4e4dc0(0x2c7bb100,0x2c7baf60,0x2c7baf55,0x2c7bb2c4,0x43,*param_2,uStack_1c);
              if (iStack_18 != 0) {
                FUN_0c4de648(iStack_18);
              }
              uVar3 = 0xf;
            }
            else {
              func_0x0c068350(param_1,*param_2,0x2c7bb148,0x2c7bb138,iStack_18);
              if (iStack_18 != 0) {
                FUN_0c4de648(iStack_18);
              }
              uVar2 = func_0x0c434888(param_1);
              *param_2 = uVar2;
              uVar3 = 0;
            }
          }
        }
        else {
          func_0x0c4e4dc0(0x2c7baf68,0x2c7baf60,0x2c7baf55,0x2c7bb2c4,0x1d,0x2c7bb058);
          uVar3 = 99;
        }
      }
      else {
        func_0x0c4e4dc0(0x2c7baf68,0x2c7baf60,0x2c7baf55,0x2c7bb2c4,0x16,0x2c7bb008);
        uVar3 = 99;
      }
    }
    else {
      func_0x0c4e4dc0(0x2c7baf68,0x2c7baf60,0x2c7baf55,0x2c7bb2c4,0x12,0x2c7bafbc);
      uVar3 = 99;
    }
  }
  return uVar3;
}


