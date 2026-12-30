// FUN_0c1b34f8 @ 0xc1b34f8  (thumb)

void FUN_0c1b34f8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,code *param_5
                 )

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_3 + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    if (0xfffffffd < (uint)puVar1[1]) {
      (*param_5)(param_1,*puVar1);
    }
    if (0xfffffffd < (uint)puVar1[3]) {
      (*param_5)(param_1,puVar1[2]);
    }
  }
  return;
}


