// FUN_0c9d8058 @ 0xc9d8058  (thumb)

void FUN_0c9d8058(byte param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  func_0x0cbbb2f8();
  if (param_2 == 0) {
    bVar3 = bRam201273a8 & ~param_1;
    bVar1 = bVar3;
  }
  else {
    bVar1 = param_1 | bRam201273a8;
    bVar3 = bRam201273a8;
  }
  bRam201273a8 = bVar1;
  func_0x0cbbae18();
  if (bVar3 == 0) {
    if (param_2 == 0) {
      func_0x0cbbb058(0x1084,(int)&uStack_14 + 2);
      uVar2 = uStack_14._2_2_ & 0xfeff;
    }
    else {
      func_0x0cbbb058(0x1084,(int)&uStack_14 + 2);
      uVar2 = uStack_14._2_2_ | 0x100;
    }
    uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
    func_0x0cbbb098(0x1084);
  }
  return;
}


