// lua_Number @ 0xc0577cc  (thumb)

undefined4 lua_Number(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  byte abStack_68 [4];
  byte abStack_64 [4];
  byte abStack_60 [4];
  byte abStack_5c [4];
  undefined1 auStack_58 [4];
  byte abStack_54 [4];
  undefined4 uStack_50;
  short sStack_4c;
  undefined1 auStack_48 [2];
  undefined1 uStack_46;
  byte bStack_45;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    param_3 = param_1;
    piVar1 = (int *)FUN_0c064b8a(0x2c5dd0e4,0x10f5);
  }
  iVar7 = *piVar1;
  if (iVar7 != 1) {
    if (iVar7 != 3) {
      return 0xffffffea;
    }
    param_1 = piVar1 + -0x1a;
  }
  if (param_3 == (int *)0xa69) {
    uVar5 = file_upload_poll_cb(param_1);
    return uVar5;
  }
  if (param_3 != (int *)0xa6a) {
    return 0xffffffe7;
  }
  uStack_50 = 0;
  sStack_4c = 0;
  if (iVar7 == 1) {
    FUN_0c478dc6(param_1);
    FUN_0c06e82c(2000);
    add_valid_device_with_rssi(param_1,0x7d,abStack_60,1);
    abStack_60[0] = abStack_60[0] | 4;
    bluelet_register_hid_device(param_1,0x7d,abStack_60);
    lc_proto_send_thread_init(param_1,3);
    add_valid_device_with_rssi(param_1,0x6d,abStack_68,1);
    abStack_68[0] = abStack_68[0] | 8;
    bluelet_register_hid_device(param_1,0x6d,abStack_68);
    add_valid_device_with_rssi(param_1,0x40,abStack_54,1);
    abStack_54[0] = 0xac;
    bluelet_register_hid_device(param_1,0x40,abStack_54);
    FUN_0c06e82c(10000);
    add_valid_device_with_rssi(param_1,0x6d,abStack_68,1);
    abStack_68[0] = abStack_68[0] & 0xfa | 5;
    bluelet_register_hid_device(param_1,0x6d,abStack_68);
    FUN_0c06e82c(100000);
    add_valid_device_with_rssi(param_1,0xc,&uStack_50,6);
    iVar7 = (int)(short)uStack_50;
    iVar3 = (int)sStack_4c;
    fVar12 = (float)(longlong)((int)uStack_50._2_2_ << 4) * 3.0517578e-05;
    uVar13 = FUN_0c486028();
    FUN_0c06b0e8(6,0x2c5dd1a3,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar13 = FUN_0c486028(fVar12);
    fVar8 = (float)(longlong)(iVar3 << 4) * 3.0517578e-05;
    FUN_0c06b0e8(6,0x2c5dd1cc,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar13 = FUN_0c486028(fVar8);
    FUN_0c06b0e8(6,0x2c5dd1f5,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    add_valid_device_with_rssi(param_1,0x6d,abStack_68,1);
    abStack_68[0] = abStack_68[0] & 0xfa | 1;
    bluelet_register_hid_device(param_1,0x6d,abStack_68);
    FUN_0c06e82c(100000);
    add_valid_device_with_rssi(param_1,0xc,&uStack_50,6);
    iVar3 = (int)uStack_50._2_2_;
    fVar11 = (float)(longlong)((int)(short)uStack_50 << 4) * 3.0517578e-05;
    iVar4 = (int)sStack_4c;
    uVar13 = FUN_0c486028(fVar11);
    fVar10 = (float)(longlong)(iVar3 << 4) * 3.0517578e-05;
    FUN_0c06b0e8(6,0x2c5dd21e,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar13 = FUN_0c486028(fVar10);
    fVar9 = (float)(longlong)(iVar4 << 4) * 3.0517578e-05;
    FUN_0c06b0e8(6,0x2c5dd247,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar13 = FUN_0c486028(fVar9);
    FUN_0c06b0e8(6,0x2c5dd270,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    fVar11 = (float)(longlong)(iVar7 << 4) * 3.0517578e-05 - fVar11;
    if ((fVar11 == 16.0 || fVar11 < 16.0 != NAN(fVar11)) ||
       (-1 < (int)((uint)(fVar12 - fVar10 < -15.0) << 0x1f))) {
      iVar7 = -1;
    }
    else {
      fVar8 = fVar8 - fVar9;
      if (fVar8 == 10.0 || fVar8 < 10.0 != NAN(fVar8)) {
        iVar7 = -1;
      }
      else {
        iVar7 = 0;
      }
    }
    abStack_68[0] = abStack_68[0] & 0xfe;
    bluelet_register_hid_device(param_1,0x6d,abStack_68);
    abStack_60[0] = abStack_60[0] & 0xfb;
    bluelet_register_hid_device(param_1,0x7d,abStack_60);
    if (iVar7 != 0) {
LAB_0c057b40:
      uVar5 = 0xffffffff;
      uVar2 = 0x2c5e0665;
      goto LAB_0c057a66;
    }
  }
  else {
    if (iVar7 != 3) {
      return 0xffffffea;
    }
    add_valid_device_with_rssi(param_1,0x69,abStack_5c,1);
    abStack_5c[0] = abStack_5c[0] | 4;
    bluelet_register_hid_device(param_1,0x69,abStack_5c);
    add_valid_device_with_rssi(param_1,0x7d,abStack_60,1);
    abStack_60[0] = abStack_60[0] | 4;
    bluelet_register_hid_device(param_1,0x7d,abStack_60);
    FUN_0c06e82c(2000);
    bt_drv_rf_pa_sel(param_1,1,auStack_48);
    bStack_45 = bStack_45 & 0xfe;
    gui_test_file_exist(param_1,0x32,&uStack_46,2);
    add_valid_device_with_rssi(param_1,0x7e,auStack_58,1);
    auStack_58[0] = 2;
    cVar6 = '\x06';
    bluelet_register_hid_device(param_1,0x7e,auStack_58);
    while ((cVar6 = cVar6 + -1, cVar6 != '\0' &&
           (add_valid_device_with_rssi(param_1,0x69,abStack_54,1),
           (int)((uint)abStack_54[0] << 0x1d) < 0))) {
      FUN_0c06e82c(500000);
    }
    add_valid_device_with_rssi(param_1,0x6e,abStack_64,1);
    if ((abStack_64[0] & 0xf) != 0xf) goto LAB_0c057b40;
  }
  uVar5 = 0;
  uVar2 = 0x2c5dd19e;
LAB_0c057a66:
  FUN_0c06b0e8(6,0x2c5dd299,uVar2);
  return uVar5;
}


