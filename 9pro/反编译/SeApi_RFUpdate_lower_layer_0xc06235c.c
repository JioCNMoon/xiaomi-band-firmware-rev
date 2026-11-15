// SeApi_RFUpdate_lower_layer @ 0xc06235c  (thumb)

int SeApi_RFUpdate_lower_layer(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uStack_14;
  
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5e24e4,0x761,0);
  }
  func_0x0c06b0e8(6,0x2c5e24fd);
  iVar1 = nfc_smart_switch_init(param_1);
  if (-1 < iVar1) {
    iVar1 = 0x711;
    if (0x707 < uRam20097bfc) {
      iVar1 = 0x7c6;
    }
    uVar2 = (uint)(iRam20097c00 * iVar1) / 61000;
    cRam20097c05 = (char)uVar2;
    func_0x0c06b0e8(6,0x2c5e251c,uVar2 & 0xff);
    if (cRam20097c05 < '\0') {
      cRam20097c05 = '\x7f';
      func_0x0c06b0e8(3,0x2c5e253b,0x7f);
    }
    iVar1 = FUN_0c05f3ca(param_1,0x49,0xbf,0x40);
    if ((((((-1 < iVar1) && (iVar1 = FUN_0c05f3ca(param_1,0x49,0xf8,uRam20097c0c), -1 < iVar1)) &&
          (iVar1 = FUN_0c05f3ca(param_1,0x2d,0xef,0x10), -1 < iVar1)) &&
         ((iVar1 = FUN_0c05f3ca(param_1,0x2d,0xdf,0x20), -1 < iVar1 &&
          (iVar1 = FUN_0c05f3ca(param_1,8,0xfb,uRam20097bf4), -1 < iVar1)))) &&
        ((iVar1 = FUN_0c05f3ca(param_1,0x3a,0xe7,0x10), -1 < iVar1 &&
         ((iVar1 = FUN_0c05f3ca(param_1,0x77,0x3f,0xc0), -1 < iVar1 &&
          (iVar1 = SeApi_WiredEnable(param_1,0x21,uRam20097c08), -1 < iVar1)))))) &&
       ((iVar1 = FUN_0c05f3ca(param_1,0x1c,0xf0,uRam20097c0b), -1 < iVar1 &&
        (((iVar1 = FUN_0c05f3ca(param_1,0x43,0x7f,0x80), -1 < iVar1 &&
          (iVar1 = FUN_0c05f3ca(param_1,0x44,0xfc,2), -1 < iVar1)) &&
         (iVar1 = FUN_0c05f3ca(param_1,0x16,0x9f,0x40), -1 < iVar1)))))) {
      uStack_14 = (ushort)uStack_14._1_1_ << 8;
      iVar1 = FUN_0c05f414(param_1);
      if ((-1 < iVar1) && (iVar1 = FUN_0c05f3ca(param_1,0x52,0xfe,1), -1 < iVar1)) {
        iVar3 = 2000;
        while (iVar1 = FUN_0c05f33c(param_1,0x52,&uStack_14), -1 < iVar1) {
          if ((-1 < (int)((uint)(byte)uStack_14 << 0x1f)) || (iVar3 == 0)) {
            iVar1 = FUN_0c05f3ca(param_1,0x43,0xf7,0);
            if (iVar1 < 0) {
              return iVar1;
            }
            if (iVar3 == 0) {
              func_0x0c06b0e8(3,0x2c5e257e);
              return -0x16;
            }
            iVar1 = nfc_smart_switch_init(param_1);
            if (iVar1 < 0) {
              return iVar1;
            }
            iVar1 = FUN_0c05f414(param_1);
            if (iVar1 < 0) {
              return iVar1;
            }
            iVar1 = FUN_0c05f3ca(param_1,0x2d,0xf0,0);
            if (iVar1 < 0) {
              return iVar1;
            }
            iVar1 = SeApi_WiredEnable(param_1,0x2e,0);
            if (iVar1 < 0) {
              return iVar1;
            }
            uStack_14 = 0;
            iVar1 = FUN_0c05f348(param_1,0x40,&uStack_14,2);
            if (iVar1 < 0) {
              return iVar1;
            }
            iVar1 = FUN_0c05f348(param_1,0x42,0x2c5e3474,0x898);
            if (iVar1 < 0) {
              return iVar1;
            }
            iVar1 = FUN_0c05f3ca(param_1,0x43,0xf7,0);
            return iVar1;
          }
          iVar3 = iVar3 + -1;
        }
      }
    }
  }
  return iVar1;
}


