// FUN_0c6a3564 @ 0xc6a3564  (thumb)

void FUN_0c6a3564(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (iRam20108ba4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf764,0x2cc52434);
    return;
  }
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uVar1 = func_0x0c596428(*(undefined4 *)(iRam20108ba4 + 0x50));
  uVar2 = func_0x0c596428(*(undefined4 *)(iRam20108ba4 + 0x54));
  uVar3 = func_0x0c596428(*(undefined4 *)(iRam20108ba4 + 0x58));
  if (0 < (int)uVar1) {
    *param_1 = 1;
    uStack_24 = uVar1;
  }
  uVar1 = uStack_24;
  if (0 < (int)uVar2) {
    param_1[1] = 2;
    uStack_20 = uVar2;
  }
  if (0 < (int)uVar3) {
    param_1[2] = 3;
    uStack_1c = uVar3;
  }
  if (uStack_24 < uStack_20) {
    uVar4 = *param_1;
    uStack_24 = uStack_20;
    *param_1 = param_1[1];
    param_1[1] = uVar4;
    uStack_20 = uVar1;
  }
  if (uStack_20 < uStack_1c) {
    uVar4 = param_1[1];
    uVar5 = param_1[2];
    param_1[1] = uVar5;
    param_1[2] = uVar4;
    if (uStack_24 < uStack_1c) {
      uVar4 = *param_1;
      *param_1 = uVar5;
      param_1[1] = uVar4;
      return;
    }
  }
  return;
}


