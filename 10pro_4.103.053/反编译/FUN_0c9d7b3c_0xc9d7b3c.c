// FUN_0c9d7b3c @ 0xc9d7b3c  (thumb)

void FUN_0c9d7b3c(ushort param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  func_0x0cbbb2f8();
  if (param_2 == 0) {
    uVar2 = uRam201273ac & ~param_1;
    uVar1 = uVar2;
  }
  else {
    uVar1 = param_1 | uRam201273ac;
    uVar2 = uRam201273ac;
  }
  uRam201273ac = uVar1;
  func_0x0cbbae18();
  if (uVar2 == 0) {
    func_0x0cbbb058(0x1080,(int)&uStack_14 + 2);
    if (uRam201273ac == 0) {
      uVar2 = uStack_14._2_2_ & 0xdfff;
    }
    else {
      uVar2 = uStack_14._2_2_ | 0x2000;
    }
    uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
    func_0x0cbbb098(0x1080);
  }
  return;
}


