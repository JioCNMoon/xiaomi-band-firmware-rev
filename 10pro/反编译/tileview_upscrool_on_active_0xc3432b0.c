// tileview_upscrool_on_active @ 0xc3432b0  (FUN_0c3a2658)

int tileview_upscrool_on_active
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 - 0x3c < 0x20) {
    iVar1 = func_0x0c343110(0x13,0x80,param_2 & 0xff);
    if (-1 < iVar1) {
      return 0;
    }
    func_0x0c130d20(3,0x2cb6a928,iVar1);
  }
  else {
    func_0x0c130d20(3,0x2cb6a9b4,param_2,param_2 - 0x3c,param_4);
    iVar1 = -0x16;
  }
  func_0x0c130d20(3,0x2cb6a9f0,iVar1);
  return iVar1;
}


