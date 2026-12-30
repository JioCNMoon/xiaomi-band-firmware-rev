// FUN_0c4039b8 @ 0xc4039b8  (FUN_0c3a2658)

void FUN_0c4039b8(int *param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_68 [4];
  undefined *puStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  iVar2 = *param_1;
  func_0x0c2239dc();
  iVar1 = func_0x0c9b2f3c();
  if (iVar1 == 2) {
    func_0x0c4c8930(aiStack_68);
    uStack_44 = 0;
    uStack_48 = 0x1c05a16d;
    aiStack_68[1] = 0xc4c36b1;
    uStack_40 = 0x80000000;
    uStack_3c = 0xffffff9c;
    uStack_38 = 200;
    puStack_58 = &UNK_0c4c3a61;
    aiStack_68[0] = iVar2;
    func_0x0c4c7ce0(aiStack_68);
    func_0x0c9b39e0(0x2cb88b0c);
    return;
  }
  uRam200cec70 = 0xffffff9c;
  if (*(code **)(iVar2 + 0x68) != (code *)0x0) {
    (**(code **)(iVar2 + 0x68))(iVar2,1);
  }
  uRam2010d39c = 0;
  func_0x0c4c8de8(iVar2);
  if (iVar2 != iRam2010d42c) {
    return;
  }
  iRam2010d42c = 0;
  func_0x0c2239dc(0x2010d3a0);
  return;
}


