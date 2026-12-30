// calendar_destroy @ 0xc0fa54e  (thumb)

void calendar_destroy(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  
  puVar1 = (undefined4 *)FUN_0c0f7ba8(param_2);
  if (*(char *)(puVar1 + 2) == ' ') {
    uStack_20 = 3;
    uStack_28 = param_3;
    uStack_24 = param_4;
    puVar1 = (undefined4 *)on_create(param_1,param_2,&uStack_28);
  }
  uVar2 = param_5[1];
  *puVar1 = *param_5;
  puVar1[1] = uVar2;
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param_5 + 2);
  return;
}


