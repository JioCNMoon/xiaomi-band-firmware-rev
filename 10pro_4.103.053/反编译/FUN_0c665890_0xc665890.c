// FUN_0c665890 @ 0xc665890  (thumb)

void FUN_0c665890(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  if (iRam20106eb4 != 0) {
    iVar2 = *(int *)(param_1 + 0x114);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc5321c,0x2cc57734,0x2cdcbf84);
    }
    else {
      uVar1 = (uint)*(byte *)(iVar2 + 8);
      if (uVar1 == 0) {
        uStack_1c = 0xb03;
        uStack_24 = uVar1;
        uStack_20 = uVar1;
        uStack_18 = uVar1;
        uStack_14 = uVar1;
        FUN_0c6663a8(0,&uStack_24);
        uVar1 = (uint)*(byte *)(iVar2 + 8);
      }
      FUN_0ca4ef40(6,0,0x2cc5a110,0x2cc57734,0x2cdcbf84,uVar1);
    }
    return;
  }
  return;
}


