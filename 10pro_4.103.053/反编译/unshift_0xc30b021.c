// unshift @ 0xc30b021  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unshift(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = _DAT_0c30b050;
  puVar2 = (undefined4 *)param_1[0x6d];
  puVar2[4] = 0;
  puVar2[5] = 0;
  *puVar2 = uVar1;
  puVar2[6] = 1;
  (**(code **)(*param_1 + 0x10))();
  (**(code **)param_1[0x6e])(param_1);
  param_1[0x28] = 0;
  return;
}


