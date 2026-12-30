// FUN_0c497020 @ 0xc497020  (thumb)

void FUN_0c497020(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8210();
  FUN_0c48c1a4(param_1);
  if (iVar1 == 7) {
    func_0x0c4c8960(uRam201124c0,1);
    func_0x0c4c91b0(uRam201124c4,1);
    if (cRam201123f0 == '\x01') {
      FUN_0c9b22f4(1);
      FUN_0c496e0c(cRam201123f0);
      FUN_0c981584(0x16000b,0,1);
      return;
    }
    if (cRam201123f0 == '\x02') {
      FUN_0c9b22f4(2);
      FUN_0c496e0c(cRam201123f0);
      FUN_0c981584(0x16000b,0,1);
      return;
    }
  }
  return;
}


