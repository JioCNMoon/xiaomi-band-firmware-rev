// FUN_0c407af0 @ 0xc407af0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c407af0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,param_2,0x38);
  if (iVar1 != 0) {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47bc4(uVar2,0x2cc1bfe0);
    return;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x10))();
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    return;
  }
  FUN_0ca3dfe4(0x2cc1bffc,0x8f,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


