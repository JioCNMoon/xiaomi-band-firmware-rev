// FUN_0c9d7ff8 @ 0xc9d7ff8  (thumb)

void FUN_0c9d7ff8(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  FUN_0c130d20(6,0x2ccb53b8,0x2cb96930,0x2cdbf770,uVar1);
  FUN_0c9e1fcc(9,(*param_1 << 8) >> 0x18,*param_1 & 0xffff);
  if ((code *)param_1[0xd] == (code *)0x0) {
    FUN_0c130d20(6,0x2ccb5330,0x2cb96930,0x2cdbf75c,uVar1);
  }
  else {
    (*(code *)param_1[0xd])(param_1,param_1[1],param_1[2]);
    uVar1 = *param_1;
    FUN_0c130d20(6,0x2ccb5348,0x2cb96930,0x2cdbf75c,uVar1);
  }
  FUN_0c9e1fcc(10,(*param_1 << 8) >> 0x18,*param_1 & 0xffff);
  if ((code *)param_1[0xb] == (code *)0x0) {
    FUN_0c130d20(6,0x2ccb536c,0x2cb96930,0x2cdbf744,uVar1);
  }
  else {
    (*(code *)param_1[0xb])(param_1,param_1[1],param_1[2]);
    FUN_0c130d20(6,0x2ccb5388,0x2cb96930,0x2cdbf744,*param_1,(short)param_1[0x2a]);
    FUN_0c9b701c();
  }
  func_0x0ca01010(0x200eb8f4,0x200eb8e8,param_1,1);
  if (*param_1 == uRam20140138) {
    func_0x0ca00c40(0x20140138,0,0x30);
    if (iRam20140134 != 0) {
      FUN_0c98151c();
    }
    iRam20140134 = 0;
  }
  if (param_1[0x29] != 0 || param_1[0x29] < (uint)(5 < param_1[0x28])) {
    FUN_0c130d20(6,0x2ccb4e0c,0x2cb96930,0x2cdbf724);
    generate_other_slots_config(param_1[0x28],param_1[0x29]);
    param_1[0x28] = 5;
    param_1[0x29] = 0;
  }
  if (param_1[1] != 0) {
    func_0x0ca008e8();
    param_1[1] = 0;
  }
  func_0x0ca00648(0x200eb8e8,param_1);
  if (param_1[4] != 0) {
    func_0x0ca008d0();
    param_1[4] = 0;
  }
  if (param_1[5] != 0) {
    func_0x0ca008d0();
    param_1[5] = 0;
  }
  func_0x0ca008d0(param_1);
  FUN_0c9d7770();
  return;
}


