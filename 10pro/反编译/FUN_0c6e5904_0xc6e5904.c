// FUN_0c6e5904 @ 0xc6e5904  (thumb)

void FUN_0c6e5904(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  *(undefined1 *)(param_3 + 0x26) = 1;
  puVar1 = (undefined4 *)FUN_0c6e61a8(param_1,param_2,param_4);
  *(undefined4 *)(param_3 + 0x14) = puVar1[2];
  *(undefined4 *)(param_3 + 0x18) = puVar1[1];
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x20) = *puVar1;
  return;
}


