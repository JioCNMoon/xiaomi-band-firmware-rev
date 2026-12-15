// FUN_0c27ae4c @ 0xc27ae4c  (thumb)

undefined4 FUN_0c27ae4c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c27ae52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam200d2d80)();
    return uVar1;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  uVar1 = *puVar2;
  (*pcRam200d2d88)(param_1);
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = uVar1;
  return 0;
}


