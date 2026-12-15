// FUN_0c7ee940 @ 0xc7ee940  (thumb)

void FUN_0c7ee940(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *param_2 = *param_3;
  param_2[1] = uVar3;
  param_2[2] = uVar4;
  param_2[3] = uVar5;
  iVar1 = FUN_0c2002ec(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0c1ff808(param_1,0x2cca563c);
    iVar2 = FUN_0c200298();
    if (iVar2 != 0) {
      uVar3 = FUN_0ca9d9fc(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
      *param_2 = uVar3;
    }
    iVar1 = FUN_0c1ff808(param_1,0x2cca5644);
    iVar2 = FUN_0c200298();
    if (iVar2 != 0) {
      uVar3 = FUN_0ca9d9fc(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
      param_2[1] = uVar3;
    }
    iVar1 = FUN_0c1ff808(param_1,0x2cca564c);
    iVar2 = FUN_0c200298();
    if (iVar2 != 0) {
      uVar3 = FUN_0ca9d9fc(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
      param_2[2] = uVar3;
    }
    iVar1 = FUN_0c1ff808(param_1,0x2cbe2bd8);
    iVar2 = FUN_0c200298();
    if (iVar2 != 0) {
      uVar3 = FUN_0ca9d9fc(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
      param_2[3] = uVar3;
      return;
    }
  }
  return;
}


