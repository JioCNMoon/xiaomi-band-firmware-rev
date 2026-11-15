//  @ 0xc3bdaba  (thumb)

void FUN_0c3bdaba(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  func_0x0c1c2f3a(param_1,param_2,0);
  uVar1 = func_0x0c1c13a8();
  uVar4 = (param_2 << 0x10) >> 0x18;
  uVar3 = (param_2 << 8) >> 0x18;
  uVar2 = func_0x0c4747bc(param_2 & 0xff,uVar4,uVar3,uVar1 & 0xff,(uVar1 << 0x10) >> 0x18,
                          (uVar1 << 8) >> 0x18,0xb2);
  func_0x0c1c2f3a(param_1,uVar2,0x20);
  uVar1 = func_0x0c1c13a8();
  uVar2 = func_0x0c4747bc(param_2 & 0xff,uVar4,uVar3,uVar1 & 0xff,(uVar1 << 0x10) >> 0x18,
                          (uVar1 << 8) >> 0x18,0x66);
  func_0x0c1c2f3a(param_1,uVar2,0x80);
  return;
}


