// FUN_0c609614 @ 0xc609614  (thumb)

bool FUN_0c609614(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = param_4 + param_2 * 0x10;
  if (*(uint *)(param_1 + 0xc) <= uVar1) {
    uVar1 = *(int *)(param_1 + 0x10) + 0x38;
  }
  return *(char *)(uVar1 + 8) == 'G' || *(char *)(uVar1 + 8) == '\x02';
}


