// dump_info @ 0xc3b7cb0  (thumb)

char dump_info(char *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 auStack_118 [260];
  
  cVar2 = cRam200c9ab4;
  if (cRam200c9ab4 != '\0') {
    if (*param_1 == '\0') {
      cVar2 = '\0';
    }
    else {
      iVar1 = btmsg_client_start();
      if (iVar1 < 1) {
        iVar1 = func_0x0c41d7c0(0x2c6ae445,auStack_118,0);
        if ((iVar1 < 1) || (iVar1 = func_0x0c434c78(auStack_118,param_1), iVar1 != 0)) {
          iRam200c9ad8 = iRam200c9ad8 + 1;
          uRam200c9adc = systemStatusScreenLock();
          uRam200c9ae0 = 0;
          func_0x0c417d64(0x2c6eb0e3,iRam200c9ad8);
          func_0x0c417d64(0x2c6eb108,uRam200c9ae0);
          func_0x0c41d788();
          iVar1 = bg_img_tiled();
          if (iVar1 != 0) {
            func_0x0c46e6d4(0x2c74b7e4);
            l_message();
          }
          func_0x0c06b0e8(6,0x2c74b802,0x2c6c299a,0x2c74c5f7,iRam200c9ad8);
          cVar2 = '\0';
        }
        else {
          func_0x0c06b0e8(6,0x2c74b7c6,0x2c6c299a,0x2c74c5f7);
          systemSensorFusionAltitude();
        }
        bg_img_opa(0x10,0);
      }
      else {
        func_0x0c06b0e8(6,0x2c74b796,0x2c6c299a,0x2c74c5f7,iVar1);
        cVar2 = '\0';
      }
    }
  }
  return cVar2;
}


