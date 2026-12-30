// FUN_0c4a94f4 @ 0xc4a94f4  (thumb)

void FUN_0c4a94f4(ushort param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  func_0x0c4349d0();
  if (param_2 == 0) {
    uVar2 = uRam200e9e02 & ~param_1;
    uVar1 = uVar2;
  }
  else {
    uVar1 = param_1 | uRam200e9e02;
    uVar2 = uRam200e9e02;
  }
  uRam200e9e02 = uVar1;
  func_0x0c4347c8();
  if (uVar2 == 0) {
    func_0x0c434750(0x1080,(int)&uStack_14 + 2);
    if (uRam200e9e02 == 0) {
      uVar2 = uStack_14._2_2_ & 0xdfff;
    }
    else {
      uVar2 = uStack_14._2_2_ | 0x2000;
    }
    uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
    func_0x0c434ca0(0x1080);
  }
  return;
}


