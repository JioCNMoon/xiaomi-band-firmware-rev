// FUN_0ca35c04 @ 0xca35c04  (thumb)

void FUN_0ca35c04(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  uVar1 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_2 + 0x1d8) = uVar2;
  *(undefined4 *)(param_2 + 0x1dc) = uVar1;
  *(undefined4 *)(param_2 + 0x118) = uVar2;
  return;
}


