// FUN_0c0ee568 @ 0xc0ee568  (thumb)

int FUN_0c0ee568(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_4 - 0xa1) = param_3;
  iVar1 = FUN_0c0e8f18(0xb,(param_4 >> 4) - 0x10);
  if (((iVar1 == 0) || (cRam200ba49d != '\x01')) ||
     (iVar1 = FUN_0c3451cc(param_3,0x200ba4a4), iVar1 == 0)) {
    iVar1 = 1;
  }
  else {
    sport_sort_init(&stack0x00000324);
  }
  return iVar1;
}


