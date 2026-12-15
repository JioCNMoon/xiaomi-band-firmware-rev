// FUN_0c5fa7a4 @ 0xc5fa7a4  (thumb)

void FUN_0c5fa7a4(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = uRam20105041;
  uVar3 = uRam2010503d;
  uVar2 = uRam20105039;
  uVar1 = uRam20105038;
  uVar5 = uRam20105039 >> 0x10;
  uVar6 = uRam20105039 & 0xffff;
  uVar7 = uRam2010503d >> 0x10;
  uVar8 = uRam2010503d & 0xffff;
  *(undefined1 *)(param_1 + 0x36) = uRam20105041;
  *(uint *)(param_1 + 0x38) = uVar3;
  *(undefined1 *)(param_1 + 0x30) = uVar1;
  *(uint *)(param_1 + 0x32) = uVar2;
  FUN_0ca4ef40(6,0,0x2cc4557c,0x2cc454b0,0x2cdc48e4,uVar4,uVar8,uVar7,uVar1,uVar6,uVar5);
  return;
}


