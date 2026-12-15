// FUN_0c6e47d6 @ 0xc6e47d6  (thumb)

uint FUN_0c6e47d6(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint3 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0;
  iVar2 = FUN_0c6e4698(param_1,auStack_18 + param_3);
  if (0 < iVar2) {
    uVar3 = uStack_14 & 0xff;
    if (iVar2 != 1) {
      uVar3 = (uint)CONCAT11((undefined1)uStack_14,uStack_14._1_1_);
      if (iVar2 != 2) {
        uVar1 = CONCAT21(CONCAT11((undefined1)uStack_14,uStack_14._1_1_),uStack_14._2_1_);
        uVar3 = (uint)uVar1;
        if (iVar2 != 3) {
          uVar3 = CONCAT31(uVar1,uStack_14._3_1_);
        }
      }
    }
    return uVar3;
  }
  return 0;
}


