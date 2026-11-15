//  @ 0xc347a54  (thumb)

undefined4 FUN_0c347a54(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar2;
  undefined4 in_stack_0000000c;
  
  if (in_ZR || in_NG != in_OV) {
    return 0xffffffff;
  }
  FUN_0c346b04(*param_3,&stack0x00000010);
  func_0x0c065b16(param_3[1]);
  if (unaff_r5 == 3) {
    func_0x0c065a9c(param_3[2],0,0x10);
  }
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c70262a,0x2c704e82,*param_3);
  }
  uVar2 = (**(code **)(iRam200d5624 + 0xc))();
  if ((int)uVar2 != 0) {
    iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    func_0x0c06b0e8(7,0x2c70265f);
  }
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c702690,in_stack_0000000c._2_2_);
  }
  return 0;
}


