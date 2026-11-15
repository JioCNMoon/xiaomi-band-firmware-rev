// FUN_0c16b688 @ 0xc16b688  (FUN_0c3a2658)

void FUN_0c16b688(ushort param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  func_0x0c4c8818();
  if (param_2 == 0) {
    uVar2 = uRam200fe444 & ~param_1;
    uVar1 = uVar2;
  }
  else {
    uVar1 = param_1 | uRam200fe444;
    uVar2 = uRam200fe444;
  }
  uRam200fe444 = uVar1;
  func_0x0c4c8bb0();
  if (uVar2 == 0) {
    func_0x0c4c9010(0x1080,(int)&uStack_14 + 2);
    if (uRam200fe444 == 0) {
      uVar2 = uStack_14._2_2_ & 0xdfff;
    }
    else {
      uVar2 = uStack_14._2_2_ | 0x2000;
    }
    uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
    func_0x0c4c8878(0x1080);
  }
  return;
}


