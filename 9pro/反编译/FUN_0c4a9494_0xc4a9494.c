// FUN_0c4a9494 @ 0xc4a9494  (thumb)

void FUN_0c4a9494(ushort param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  func_0x0c4349d0();
  if (param_2 == 0) {
    uVar2 = uRam200e9e2c & ~param_1;
    uVar1 = uVar2;
  }
  else {
    uVar1 = param_1 | uRam200e9e2c;
    uVar2 = uRam200e9e2c;
  }
  uRam200e9e2c = uVar1;
  func_0x0c4347c8();
  if (uVar2 == 0) {
    func_0x0c434750(0x1085,(int)&uStack_14 + 2);
    if (uRam200e9e2c == 0) {
      uVar2 = uStack_14._2_2_ & 0xfffc;
    }
    else {
      uVar2 = uStack_14._2_2_ | 3;
    }
    uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
    func_0x0c434ca0(0x1085);
  }
  return;
}


