// FUN_0c09b950 @ 0xc09b950  (thumb)

uint FUN_0c09b950(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  
  for (uVar1 = 0;
      (((uVar1 != param_2 && (uVar1 < param_4 - 1U)) && (*(char *)(param_1 + uVar1) != ',')) &&
      (*(char *)(param_1 + uVar1) != ' ')); uVar1 = uVar1 + 1) {
    FUN_0c068350((undefined1 *)(param_3 + uVar1),2,0x2c688777);
  }
  *(undefined1 *)(param_3 + uVar1) = 0;
  return uVar1;
}


