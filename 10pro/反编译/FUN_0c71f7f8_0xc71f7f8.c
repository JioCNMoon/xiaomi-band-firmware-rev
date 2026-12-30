// FUN_0c71f7f8 @ 0xc71f7f8  (thumb)

void FUN_0c71f7f8(undefined4 *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1[0xd] != 0) {
    FUN_0c641dcc();
    param_1[0xd] = 0;
  }
  uVar3 = param_1[0x1d];
  uVar1 = *(undefined1 *)(param_1 + 0x14);
  func_0x0c4c8980(param_1,0,0x78);
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[0x1a] = param_1 + 0x1a;
  param_1[0x1b] = param_1 + 0x1a;
  param_1[0x1d] = uVar3;
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  uVar2 = FUN_0c714708(0x2cc26c9c);
  if (uVar2 < 4) {
    return;
  }
  FUN_0c130cf8(6,0x2cc26ce8);
  return;
}


