// FUN_0c3182c4 @ 0xc3182c4  (thumb)

void FUN_0c3182c4(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(param_3 + param_4 * 4);
  puVar2 = (undefined4 *)(param_1 + param_2 * 4);
  if (0 < param_5) {
    do {
      func_0x0c595e30(*puVar1,*puVar2,param_6);
      param_5 = param_5 + -1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (param_5 != 0);
  }
  return;
}


