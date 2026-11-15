// FUN_0c16bba4 @ 0xc16bba4  (FUN_0c3a2658)

void FUN_0c16bba4(byte param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  func_0x0c4c8818();
  if (param_2 == 0) {
    bVar3 = bRam200fe440 & ~param_1;
    bVar1 = bVar3;
  }
  else {
    bVar1 = param_1 | bRam200fe440;
    bVar3 = bRam200fe440;
  }
  bRam200fe440 = bVar1;
  func_0x0c4c8bb0();
  if (bVar3 == 0) {
    if (param_2 == 0) {
      func_0x0c4c9010(0x1084,(int)&uStack_14 + 2);
      uVar2 = uStack_14._2_2_ & 0xfeff;
    }
    else {
      func_0x0c4c9010(0x1084,(int)&uStack_14 + 2);
      uVar2 = uStack_14._2_2_ | 0x100;
    }
    uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
    func_0x0c4c8878(0x1084);
  }
  return;
}


