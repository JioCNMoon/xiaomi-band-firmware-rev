// FUN_0c173016 @ 0xc173016  (thumb)

void FUN_0c173016(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 extraout_r1;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_3 + 0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c14b15c(param_1,param_2,*puVar1,puVar1[1],param_5);
    FUN_0c14b15c(param_1,extraout_r1,puVar1[2],puVar1[3],param_5);
  }
  return;
}


