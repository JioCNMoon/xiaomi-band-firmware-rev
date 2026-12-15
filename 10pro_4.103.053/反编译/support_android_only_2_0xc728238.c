// support_android_only_2 @ 0xc728238  (thumb)

void support_android_only_2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc81a4c,0x2cc805e4,0x2cdd7cc0);
  iVar2 = *(int *)(param_1 + 0xc);
  func_0x0c595ea0(*(undefined4 *)(iVar2 + 0x2c));
  uVar1 = func_0x0c5965e8(0,0xd0);
  *(undefined4 *)(iVar2 + 0x20) = uVar1;
  uVar1 = func_0x0c5965e8(0,0x160);
  *(undefined4 *)(iVar2 + 0x24) = uVar1;
  func_0x0c595e38(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20));
  func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x1c),1);
  FUN_0ca4ef40(6,0,0x2cc81a60,0x2cc805e4,0x2cdd7cc0,*(undefined4 *)(iVar2 + 0x20),
               *(undefined4 *)(iVar2 + 0x24));
  return;
}


