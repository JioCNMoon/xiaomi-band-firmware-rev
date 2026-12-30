// FUN_0c58d7c0 @ 0xc58d7c0  (thumb)

void FUN_0c58d7c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  if (*(short *)(param_1 + 8) != 7) {
    return;
  }
  puVar1 = (undefined1 *)FUN_0c5880f4();
  *puVar1 = 1;
  FUN_0c5881ac(puVar1,0);
  isArray(*(undefined4 *)(iRam2011e720 + 0x14),1,param_3,iRam2011e720,param_4);
  func_0x0c4c91b0(*(undefined4 *)(iRam2011e720 + 0x18),1);
  func_0x0c4c8ce8(param_1);
  func_0x0c4c9578();
  func_0x0c4c8de8();
  return;
}


