// FUN_0c1ee930 @ 0xc1ee930  (thumb)

void FUN_0c1ee930(int param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uStack_44;
  undefined4 uStack_42;
  uint uStack_3e;
  undefined4 uStack_3a;
  undefined4 uStack_36;
  undefined2 uStack_32;
  
  func_0x0c596e18(&uStack_42,0,0x2a);
  uStack_44 = param_2;
  if (param_1 == 0) {
    uStack_42 = *param_3;
    uStack_3e = (uint)*(ushort *)(param_3 + 1);
    uStack_3a = CONCAT22(0xc80,(short)param_4);
    uStack_36 = 0xc80;
    uStack_32 = 0;
    FUN_0ca4ef40(6,0,0x2cbd20e4,0x2cbcb8a4,0x2cbc4b70,0x2cd7b2a4,param_4);
  }
  else if (param_1 == 1) {
    uStack_42 = *param_3;
    uStack_3e._0_3_ = (uint3)*(ushort *)(param_3 + 1);
  }
  FUN_0cab2f1c(param_1,&uStack_44);
  return;
}


