// FUN_0c500380 @ 0xc500380  (thumb)

void FUN_0c500380(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 == 0x19) {
    backOut(&UNK_0c5c0319);
    FUN_0c4cae70();
    uVar1 = 0xc;
  }
  else {
    if (param_4 != 0x1a) {
      if (param_4 != 0x15) {
        return;
      }
      FUN_0c4ffbd0(0xb,param_1,0);
      return;
    }
    backOut(&UNK_0c5c0319);
    FUN_0c4cae70();
    uVar1 = 0xb;
  }
  uRam20117291 = 0;
  FUN_0c4ffbd0(uVar1,param_1,0);
  if (((iRam20117298 != 0) && (iVar2 = func_0x0c4c86e0(iRam20117298,0), iVar2 != 0)) &&
     (iVar3 = func_0x0c4c86d8(iVar2,0x2cce6880), iVar3 != 0)) {
    uVar1 = FUN_0c125c38(0x2cbbf530);
    func_0x0c4c9490(iVar2,uVar1);
    iVar2 = iRam20117298;
    uVar1 = FUN_0c125c38(0x2cbbf530);
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
    return;
  }
  return;
}


