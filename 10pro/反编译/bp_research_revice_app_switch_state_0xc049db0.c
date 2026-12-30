// bp_research_revice_app_switch_state @ 0xc049db0  (thumb)

int bp_research_revice_app_switch_state
              (int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  ushort *unaff_r4;
  undefined8 unaff_d15;
  undefined8 in_d19;
  
  if (param_1 == 0) {
    uVar2 = param_2 ^ 0x2c000000;
  }
  else {
    if (param_1 != 1) {
      FUN_0c026cd0(0x12,0x200c328b,0x200c327c,param_1);
      func_0x0c04ced4(0x200c327c,0xbb,0x200c3264);
      goto code_r0x0c02714c;
    }
    uVar2 = param_2 ^ 0x34000000;
  }
  if (0xffffff < uVar2) {
    return param_1;
  }
code_r0x0c02714c:
  FUN_0c02714c(0,param_2,param_3);
  iVar1 = 1;
  VectorSub(unaff_d15,in_d19,2);
  if (param_4 << 0x1d < 0) {
    FUN_0c023edc(0x312d,(int)&param_6 + 2);
    param_6._2_2_ = param_6._2_2_ | 8;
    iVar1 = FUN_0c023f8c(0x312d);
  }
  if ((int)((uint)*unaff_r4 << 0x1c) < 0) {
    FUN_0c023edc(0x3135,(int)&param_6 + 2);
    param_6._2_2_ = param_6._2_2_ | 8;
    iVar1 = FUN_0c023f8c(0x3135);
  }
  return iVar1;
}


