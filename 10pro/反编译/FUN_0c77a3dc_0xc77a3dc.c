// FUN_0c77a3dc @ 0xc77a3dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c77a3dc(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)ctrl_data_init(8);
    *puVar1 = *puVar3;
    puVar1[1] = puVar3;
    CHARSET_REGISTRY(puVar3[2],*param_1);
    uVar2 = uRam2013c488;
    puVar3[2] = 0;
    uVar2 = FUN_0c72b270(uVar2,3000,0x2a,_FUN_0c77a42c,puVar1,0x2cc82f80,0);
    *(undefined4 *)(param_1 + 6) = uVar2;
  }
  return;
}


