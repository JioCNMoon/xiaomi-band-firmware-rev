// FUN_0c4d5084 @ 0xc4d5084  (thumb)

void FUN_0c4d5084(undefined4 *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1[0xd] != 0) {
    FUN_0c0e9368();
    param_1[0xd] = 0;
  }
  uVar3 = param_1[0x1d];
  uVar1 = *(undefined1 *)(param_1 + 0x14);
  func_0x0c4349c0(param_1,0,0x78);
  param_1[0x1d] = uVar3;
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  param_1[1] = 0xffffffff;
  *param_1 = 0xffffffff;
  param_1[0x1a] = param_1 + 0x1a;
  param_1[0x1b] = param_1 + 0x1a;
  uVar2 = FUN_0c4ca1c8(0x2c7b62b0);
  if (uVar2 < 4) {
    return;
  }
  FUN_0c06aeb8(6,0x2c7b62fc);
  return;
}


