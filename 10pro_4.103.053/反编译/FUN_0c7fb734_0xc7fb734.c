// FUN_0c7fb734 @ 0xc7fb734  (thumb)

void FUN_0c7fb734(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [4];
  undefined *puStack_34;
  undefined *puStack_24;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam20113eac != 0) {
      uVar2 = FUN_0c89e6c8(*(undefined4 *)(iRam20113eac + 8));
      uVar2 = FUN_0c5f91d0(uVar2,0);
      func_0x0c596e18(auStack_38,0,0x20);
      puStack_34 = &UNK_0c7fbb45;
      puStack_24 = &UNK_0c7fbb91;
      uVar3 = FUN_0ca41974(0x2cca8cd8);
      FUN_0c5f9294(uVar2,1,0x2cc49d10,uVar3,0,auStack_38,2);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea140);
  }
  return;
}


