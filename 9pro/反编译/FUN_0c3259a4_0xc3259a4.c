// FUN_0c3259a4 @ 0xc3259a4  (thumb)

void FUN_0c3259a4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    puVar1 = puRam200d5328;
    if (*(int *)(param_3 + 8) != 0) {
      puVar1 = (undefined4 *)FUN_0c325850(*(int *)(param_3 + 8),1);
    }
    if (puVar1 != (undefined4 *)0x0) {
      if ((*(int *)(param_3 + 0xc) != 0) && (*(short *)(param_3 + 6) != 0)) {
        FUN_0c335478(*puVar1,1,param_2,*(int *)(param_3 + 0xc),*(short *)(param_3 + 6),0);
      }
    }
  }
  FUN_0c070790(*(undefined4 *)(param_3 + 0xc));
  FUN_0c070790(param_3);
  return;
}


