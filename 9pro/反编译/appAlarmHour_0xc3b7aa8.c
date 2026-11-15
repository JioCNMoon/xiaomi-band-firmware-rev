// appAlarmHour @ 0xc3b7aa8  (thumb)

char appAlarmHour(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  cVar3 = cRam200c9ab4;
  if (cRam200c9ab4 == '\0') {
    cVar3 = '\x01';
  }
  else {
    iVar1 = func_0x0c417d3a(0x2c6ae445,0x2c62996e);
    func_0x0c41d788();
    if (iVar1 == 0) {
      cRam200c9ab4 = '\0';
      if (cRam200c9ab5 != '\0') {
        cRam200c9ab5 = '\0';
        bg_img_opa(0x11,0x200c9ab5,0);
        if (cRam200c9ab5 == '\0') {
          uVar2 = 0x2c6c2bd8;
        }
        else {
          uVar2 = 0x2c6c2bb5;
        }
        func_0x0c06b0e8(6,uVar2,0x2c6c299a,0x2c74c5a4,0x2c74b745);
      }
      systemSensorFusionAltitude();
      bg_img_opa(0x10,0);
    }
    else {
      cVar3 = '\0';
    }
  }
  return cVar3;
}


