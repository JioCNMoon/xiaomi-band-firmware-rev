// __createDynamicComponent @ 0xc51f958  (thumb)

void __createDynamicComponent(int param_1)

{
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  
  FUN_0c130d20(6,0x2cbc63c4,0x2cbc5fe8,0x2cd2da48,param_1);
  if (iRam200d881c != param_1) {
    func_0x0c4c8980(auStack_d8,0,0xc0);
    auStack_d8[0] = 2;
    uStack_d0 = 2;
    uStack_cf = (undefined1)param_1;
    PcCmd(auStack_d8);
    iRam200d881c = param_1;
    return;
  }
  FUN_0c130d20(6,0x2cbc63f0,0x2cbc5fe8,0x2cd2da48,iRam200d881c);
  return;
}


