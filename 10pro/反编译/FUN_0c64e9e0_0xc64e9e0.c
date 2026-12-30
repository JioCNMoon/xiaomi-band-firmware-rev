// FUN_0c64e9e0 @ 0xc64e9e0  (thumb)

void FUN_0c64e9e0(int param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uStack_44;
  undefined4 uStack_42;
  uint uStack_3e;
  undefined4 uStack_3a;
  undefined4 uStack_36;
  undefined2 uStack_32;
  
  func_0x0c4c8980(&uStack_42,0,0x2a);
  uStack_44 = param_2;
  if (param_1 == 0) {
    uStack_42 = *param_3;
    uStack_3e = (uint)*(ushort *)(param_3 + 1);
    uStack_3a = CONCAT22(0xc80,(short)param_4);
    uStack_36 = 0xc80;
    uStack_32 = 0;
    FUN_0c130d20(6,0x2cc15418,0x2cc10980,0x2cd4b120,param_4);
  }
  else if (param_1 == 1) {
    uStack_42 = *param_3;
    uStack_3e._0_3_ = (uint3)*(ushort *)(param_3 + 1);
  }
  FUN_0c718084(param_1,&uStack_44);
  return;
}


