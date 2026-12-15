// FUN_0caba768 @ 0xcaba768  (thumb)

void FUN_0caba768(undefined4 *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1[0xd] != 0) {
    FUN_0c1e7398();
    param_1[0xd] = 0;
  }
  uVar3 = param_1[0x1c];
  uVar1 = *(undefined1 *)(param_1 + 0x14);
  func_0x0cbbb510(param_1,0,0x74);
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[0x19] = param_1 + 0x19;
  param_1[0x1a] = param_1 + 0x19;
  param_1[0x1c] = uVar3;
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  uVar2 = FUN_0caaf2b4(0x2cd0bc7c);
  if (uVar2 < 4) {
    return;
  }
  FUN_0ca4ef74(6,0x2cd0bcc8);
  return;
}


