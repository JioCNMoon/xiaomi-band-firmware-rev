// FUN_0c6b22ae @ 0xc6b22ae  (thumb)

void FUN_0c6b22ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_1c = param_4;
  uStack_18 = param_4;
  uStack_14 = param_4;
  iVar1 = func_0x0c597788();
  if (iVar1 != 0) {
    uVar2 = func_0x0c597788(param_1);
    func_0x0c596000(uVar2,&uStack_1c);
  }
  FUN_0ca4ef40(6,0,0x2cc691f0,0x2cc68e54,0x2cdd0730,uStack_18 & 0xffff,uStack_18 >> 0x10,0xe6,0x148)
  ;
  if (uStack_18 >> 0x10 != 0) {
    func_0x0c597708(param_1,0x14800 / (uStack_18 >> 0x10) & 0xffff);
  }
  func_0x0c596248(param_1,0xe6,0x148);
  return;
}


