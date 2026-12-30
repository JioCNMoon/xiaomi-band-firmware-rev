// FUN_0c46f590 @ 0xc46f590  (thumb)

void FUN_0c46f590(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  undefined1 uStack_2a;
  undefined1 auStack_29 [5];
  
  if (unaff_r4 != 0x79) {
    uStack_2a = *(undefined1 *)(iRam200b9684 + 8);
    auStack_29[0] = *(undefined1 *)(iRam200b9684 + 9);
    uVar1 = FUN_0c43c584(0x2c68ad87,&uStack_2a,1);
    uVar2 = FUN_0c43c584(0x2c68ad92,auStack_29,1);
    FUN_0c06b0e8(6,0x2c68adba,0x2c6cd062,0x2c79b607,uVar2 | uVar1);
    return;
  }
  FUN_0c06b0e8();
  return;
}


