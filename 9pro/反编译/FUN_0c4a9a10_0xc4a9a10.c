// FUN_0c4a9a10 @ 0xc4a9a10  (thumb)

void FUN_0c4a9a10(byte param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  func_0x0c4349d0();
  if (param_2 == 0) {
    bVar3 = bRam200e9e30 & ~param_1;
    bVar1 = bVar3;
  }
  else {
    bVar1 = param_1 | bRam200e9e30;
    bVar3 = bRam200e9e30;
  }
  bRam200e9e30 = bVar1;
  func_0x0c4347c8();
  if (bVar3 == 0) {
    if (param_2 == 0) {
      func_0x0c434750(0x1084,(int)&uStack_14 + 2);
      uVar2 = uStack_14._2_2_ & 0xfeff;
    }
    else {
      func_0x0c434750(0x1084,(int)&uStack_14 + 2);
      uVar2 = uStack_14._2_2_ | 0x100;
    }
    uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
    func_0x0c434ca0(0x1084);
  }
  return;
}


