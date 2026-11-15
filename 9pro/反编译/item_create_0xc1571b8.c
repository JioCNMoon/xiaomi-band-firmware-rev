// item_create @ 0xc1571b8  (thumb)

void item_create(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r1_01;
  undefined4 *puVar2;
  
  FUN_0c14b15c(param_1,param_2,param_2[6],param_2[7],param_3);
  FUN_0c14b15c(param_1,extraout_r1,*param_2,param_2[1],param_3);
  if (param_2[0xf] != 0) {
    uVar1 = extraout_r1_00;
    for (puVar2 = (undefined4 *)param_2[8]; puVar2 < (undefined4 *)param_2[0xf]; puVar2 = puVar2 + 2
        ) {
      FUN_0c14b15c(param_1,uVar1,*puVar2,puVar2[1],param_3);
      uVar1 = extraout_r1_01;
    }
  }
  return;
}


