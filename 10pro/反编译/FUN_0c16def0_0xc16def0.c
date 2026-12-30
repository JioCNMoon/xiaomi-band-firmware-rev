// FUN_0c16def0 @ 0xc16def0  (thumb)

uint FUN_0c16def0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 1 << (param_2 & 0xff) & *(uint *)(*(int *)(param_1 * 4 + 0x2ccda91c) + 0x1c) & 0xff;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


