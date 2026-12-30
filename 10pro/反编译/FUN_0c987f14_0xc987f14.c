// FUN_0c987f14 @ 0xc987f14  (thumb)

void FUN_0c987f14(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    FUN_0c130d20(3,0x2ccaacf8,0x2ccaace8,0x2cdb9d08);
  }
  uVar1 = func_0x0ca00308(param_1);
  func_0x0ca00c78(uVar1,0);
  func_0x0ca001f0(param_1,0xff,0);
  *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfe;
  func_0x0ca00c78(uVar1,1);
  FUN_0c99fb40(param_1,*(undefined1 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34));
  func_0x0ca00c78(uVar1,0);
  func_0x0ca001f0(param_1,0);
  *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfc | 3;
  func_0x0ca00c78(uVar1,1);
  *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfd;
  return;
}


