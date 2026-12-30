// FUN_0c1c3df4 @ 0xc1c3df4  (thumb)

void FUN_0c1c3df4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  FUN_0c066740(param_1,0x18,param_3,param_4,param_4);
  uVar2 = 0xff;
  uVar1 = FUN_0c1c13a8();
  *(undefined1 *)(param_1 + 0xd) = uVar2;
  *(undefined2 *)(param_1 + 2) = 0x100;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
  return;
}


