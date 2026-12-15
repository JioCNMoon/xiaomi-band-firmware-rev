// FUN_0c8f2890 @ 0xc8f2890  (thumb)

void FUN_0c8f2890(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  if (cRam20118711 == '\0') {
    cVar3 = '\0';
    if (param_1 == 1) goto LAB_0c8f292e;
    cVar3 = '\0';
    if (param_1 != 2) goto LAB_0c8f28ae;
LAB_0c8f28ee:
    FUN_0ca4ef40(6,0,0x2ccd2e20,0x2ccd25dc,0x2ce03718,param_2);
    uVar1 = 0x2cbc35a4;
    if (param_2 != 0) {
      uVar1 = 0x2cc80ae0;
    }
    cRam20118712 = (char)param_2;
    FUN_0ca4ef40(6,0,0x2ccd2e50,0x2ccd25dc,0x2ce036c0,uVar1);
  }
  else {
    cVar3 = cRam20118712;
    if (param_1 != 1) {
      if (param_1 != 2) {
        if (cRam20118712 == '\0') goto LAB_0c8f28ae;
        goto LAB_0c8f28c2;
      }
      goto LAB_0c8f28ee;
    }
LAB_0c8f292e:
    FUN_0ca4ef40(6,0,0x2ccd2dc4,0x2ccd25dc,0x2ce03718,param_2);
    uVar4 = 0x11U - param_2 & 0xff;
    cRam20118711 = (char)param_2;
    iStack_28 = FUN_0c544348(uVar4,0x2ccd2dec,0xe,0,0x2cbc8b1c);
    FUN_0ca4ef40(6,0,0x2ccd2dfc,0x2ccd25dc,0x2ce03718,uVar4);
  }
  if ((cRam20118711 != '\0') && (cRam20118712 != '\0')) {
LAB_0c8f28c2:
    if (cVar3 != '\0') {
      return;
    }
    if (uRam20118718._4_4_ != 0 || uRam20118718._4_4_ < (5 < (uint)uRam20118718)) {
      FUN_0c8edbd8();
      uRam20118718._0_4_ = 0;
      uRam20118718._4_4_ = 0;
    }
    iStack_24 = iRam201188cc;
    iVar2 = iRam201188c8;
    if (iRam201188cc < (int)(uint)(iRam201188c8 == 0)) {
      iVar2 = 0xa8c0;
      iStack_24 = 0;
    }
    uStack_20 = 0;
    iStack_28 = iVar2;
    uRam20118718 = FUN_0c8ed49c(&iStack_28);
    uVar4 = (uint)((ulonglong)uRam20118718 >> 0x20);
    if (uVar4 == 0 && (5 < (uint)uRam20118718) <= uVar4) {
      FUN_0ca4ef40(3,0,0x2ccd2c08,0x2ccd25dc,0x2ce038e0);
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccd2c34,0x2ccd25dc,0x2ce038e0,iVar2);
    return;
  }
LAB_0c8f28ae:
  if (uRam20118718._4_4_ != 0 || uRam20118718._4_4_ < (5 < (uint)uRam20118718)) {
    FUN_0c8edbd8();
    uRam20118718._0_4_ = 0;
    uRam20118718._4_4_ = 0;
    return;
  }
  return;
}


