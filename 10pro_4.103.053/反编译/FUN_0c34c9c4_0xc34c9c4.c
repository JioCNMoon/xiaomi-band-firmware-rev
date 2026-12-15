// FUN_0c34c9c4 @ 0xc34c9c4  (thumb)

void FUN_0c34c9c4(undefined4 param_1,undefined4 *param_2,uint param_3,uint param_4,byte param_5,
                 byte param_6)

{
  undefined1 auStack_2fc [60];
  undefined4 uStack_2c0;
  undefined2 uStack_2bc;
  uint uStack_2ba;
  
  func_0x0c596e18(auStack_2fc,0,0x2dc);
  uStack_2c0 = *param_2;
  uStack_2bc = *(undefined2 *)(param_2 + 1);
  uStack_2ba = param_3 & 0xff | (param_4 & 0xff) << 8 | (uint)param_5 << 0x10 |
               (uint)param_6 << 0x18;
  FUN_0c34c0e0(param_1,auStack_2fc,0x119);
  return;
}


