// FUN_0c6b22ac @ 0xc6b22ac  (thumb)

void FUN_0c6b22ac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = 0;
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


