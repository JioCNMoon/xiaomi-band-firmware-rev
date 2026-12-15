// FUN_0c1b2744 @ 0xc1b2744  (thumb)

void FUN_0c1b2744(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  puVar1 = (undefined4 *)FUN_0c1b1e40(param_2);
  if (*(char *)(puVar1 + 2) == ' ') {
    uStack_28 = 3;
    uStack_30 = param_3;
    uStack_2c = param_4;
    puVar1 = (undefined4 *)FUN_0c1b204c(param_1,param_2,&uStack_30);
  }
  uVar2 = param_5[1];
  *puVar1 = *param_5;
  puVar1[1] = uVar2;
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param_5 + 2);
  return;
}


