// uv_brightness @ 0xc757574  (thumb)

void uv_brightness(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 auStack_36 [2];
  undefined4 uStack_34;
  
  if (param_3 != 0) {
    func_0x0c596e18(auStack_36,0,0x1e);
    uStack_44 = 0x2cc89584;
    uStack_40 = 0x2cc88768;
    uStack_3c = 0x2e0001;
    uStack_38 = 0x28;
    uStack_34 = 0xffffffff;
    if (iRam2010d594 != 0) {
      FUN_0c87eda8();
      iRam2010d594 = 0;
    }
    iRam2010d594 = FUN_0c87e950(param_1);
    FUN_0c87e98c(iRam2010d594,&uStack_44,1);
    func_0x0c597290(iRam2010d594,2,0,0x28);
    func_0x0c596248(iRam2010d594,0x1d0,0x126);
    FUN_0c87eca4(iRam2010d594);
    if (iRam2010d598 != 0) {
      func_0x0c596cf0(iRam2010d598,1);
    }
    return;
  }
  if (iRam2010d598 != 0) {
    (*(code *)0x1c029345)(iRam2010d598,1);
    return;
  }
  return;
}


