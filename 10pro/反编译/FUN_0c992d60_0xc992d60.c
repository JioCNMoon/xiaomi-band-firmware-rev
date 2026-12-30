// FUN_0c992d60 @ 0xc992d60  (thumb)

void FUN_0c992d60(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
                 int param_12,undefined1 param_13,undefined1 param_14)

{
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined1 auStack_dc [32];
  undefined1 uStack_bc;
  
  param_11 = param_11 / 2;
  iStack_fc = param_3 - param_11;
  iStack_f4 = param_5 + param_11;
  iStack_f8 = param_4 - param_11;
  iStack_f0 = param_6 + param_11;
  if ((iStack_fc != iStack_f4) && (iStack_f8 != iStack_f0)) {
    func_0x0ca01350(auStack_dc);
    func_0x0ca00798(param_1,0x20000,auStack_dc);
    uStack_bc = param_13;
    func_0x0ca008b8(param_2,auStack_dc,&iStack_fc);
  }
  param_12 = param_12 / 2;
  iStack_e8 = param_8 - param_12;
  iStack_ec = param_7 - param_12;
  iStack_e4 = param_9 + param_12;
  iStack_e0 = param_10 + param_12;
  if ((iStack_ec != iStack_e4) && (iStack_e8 != iStack_e0)) {
    func_0x0ca01350(auStack_dc);
    func_0x0ca00798(param_1,0x20000,auStack_dc);
    uStack_bc = param_14;
    func_0x0ca008b8(param_2,auStack_dc,&iStack_ec);
  }
  return;
}


