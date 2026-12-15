// FUN_0c6e1018 @ 0xc6e1018  (thumb)

uint FUN_0c6e1018(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack_20 = 0x2cdd3a98;
  iStack_1c = param_1;
  FUN_0ca4ef40(6,0,0x2cc732cc,0x2cc6f468);
  uVar1 = func_0x0c596e18(0x2010971a,0,0x104);
  if (cRam20109710 == '\0') {
    uRam20109711 = uRam20109711 & 0xff;
    if (param_1 != 0) {
      uRam20109716 = 0;
      uRam20109718 = 0;
      return uVar1;
    }
  }
  else {
    if (iRam20109888 != 0) {
      uVar1 = FUN_0c6e00c8();
      if (uVar1 != 0) {
        FUN_0c9860f0(uVar1,iRam20109888);
        uVar1 = FUN_0c986ae0(uVar1,0,0);
      }
      iRam20109888 = 0;
    }
    if (param_1 != 0) {
      uRam20109711 = uRam20109711 & 0xff;
      uRam20109716 = 0;
      uRam20109718 = 0;
      return uVar1;
    }
    cRam20109710 = '\0';
    FUN_0ca46318(0x20109870);
    FUN_0ca46318(0x20109860);
    FUN_0ca66058(uRam20109880,0);
    FUN_0ca46224(0x20109870);
    FUN_0ca46224(0x20109860);
    uRam20109711 = 0;
  }
  uRam20109718 = 0;
  uRam20109716 = 0;
  FUN_0c54c618(0x2cc713fc,0);
  FUN_0c54c84c(0x2cc714d4,0);
  FUN_0c54bedc(0x2cc732f4);
  FUN_0c54bedc(0x2cc73318);
  FUN_0c54bedc(0x2cc73334);
  FUN_0c54bedc(0x2cc73354);
  iVar2 = FUN_0c6e00c8();
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 != 0) {
    func_0x0c596e18(auStack_d8,0,0xc0);
    uStack_c0 = 0xff;
    uStack_c8 = 0x35;
    auStack_d8[0] = 0x1b;
    iVar2 = FUN_0c9875a0(iVar2,auStack_d8,&UNK_0c9858f1,0,0);
    return (uint)(iVar2 < 1);
  }
  return 6;
}


