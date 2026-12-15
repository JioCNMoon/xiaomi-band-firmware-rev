// FUN_0ca35bec @ 0xca35bec  (thumb)

void FUN_0ca35bec(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x60);
  uVar1 = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_2 + 0x1e0) = uVar2;
  *(undefined4 *)(param_2 + 0x1e4) = uVar1;
  *(undefined4 *)(param_2 + 0x11c) = uVar2;
  return;
}


