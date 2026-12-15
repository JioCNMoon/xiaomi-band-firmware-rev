// FUN_0c1e82d0 @ 0xc1e82d0  (thumb)

void FUN_0c1e82d0(uint param_1)

{
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  uint uStack_4c;
  undefined1 uStack_3c;
  
  if ((param_1 < 0x1c) && ((int)((0x800084cU >> (param_1 & 0xff)) << 0x1f) < 0)) {
    func_0x0c596e18(auStack_70,0,0x58);
    auStack_70[0] = 3;
    uStack_68 = 0x73;
    uStack_60 = FUN_0ca4fa14(0);
    uStack_3c = 3;
    uStack_58 = 0;
    uStack_4c = param_1;
    FUN_0c1defb8(auStack_70,0x58);
    FUN_0ca4ef40(6,0,0x2cbd0f38,0x2cbcb8a4,0x2cbd0cec,0x2cd7a978,2,param_1);
    return;
  }
  return;
}


