// FUN_0c3b34b0 @ 0xc3b34b0  (thumb)

void FUN_0c3b34b0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  if ((puVar1 != (undefined4 *)0x0) && ((*(byte *)(param_2 + 0x14) & 0x1f) == 0x1b)) {
    FUN_0c1e8abc(*puVar1);
    *puVar1 = 0;
    FUN_0c1e8abc(*(undefined4 *)(param_2 + 0x18));
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return;
}


