// FUN_0c9d7adc @ 0xc9d7adc  (thumb)

void FUN_0c9d7adc(ushort param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  func_0x0cbbb2f8();
  if (param_2 == 0) {
    uVar2 = uRam201273aa & ~param_1;
    uVar1 = uVar2;
  }
  else {
    uVar1 = param_1 | uRam201273aa;
    uVar2 = uRam201273aa;
  }
  uRam201273aa = uVar1;
  func_0x0cbbae18();
  if (uVar2 == 0) {
    func_0x0cbbb058(0x1085,(int)&uStack_14 + 2);
    if (uRam201273aa == 0) {
      uVar2 = uStack_14._2_2_ & 0xfffc;
    }
    else {
      uVar2 = uStack_14._2_2_ | 3;
    }
    uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
    func_0x0cbbb098(0x1085);
  }
  return;
}


