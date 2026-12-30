// FUN_0c2b4a14 @ 0xc2b4a14  (thumb)

void FUN_0c2b4a14(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    uVar3 = (uint)bRam200cf644;
    if (uVar3 == 5) {
      FUN_0c06b0e8(4,0x2c6d5389,0x2c6d5373,0x2c6d731f);
    }
    else {
      iVar2 = iRam200cf374;
      if (iRam200cf374 != 0) {
        iVar2 = *(int *)(iRam200cf374 + 4);
      }
      bRam200cf644 = bRam200cf644 + 1;
      uStack_14 = param_2;
      uVar1 = FUN_0c435e6c(0x22,param_3,iVar2,param_1,&uStack_14);
      *(undefined4 *)(uVar3 * 4 + 0x200cf648) = uVar1;
    }
  }
  return;
}


