// FUN_0c26279c @ 0xc26279c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c26279c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c071170(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = param_3[1];
    *puVar1 = *param_3;
    puVar1[1] = uVar2;
    uVar2 = FUN_0c26113c(uVar2);
    puVar1[1] = uVar2;
    *(undefined4 **)(param_1 + 0x38) = puVar1;
    FUN_0c26270c(param_2,puVar1);
    uRam200cd80c = bg_grad_stop(0xf0006,_FUN_0c2627e4,param_1,0x200a6d60);
  }
  return;
}


