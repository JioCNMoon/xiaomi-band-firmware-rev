// FUN_0c6b37e8 @ 0xc6b37e8  (thumb)

void FUN_0c6b37e8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596998();
  if ((iVar1 == 7) || (iVar1 == 4)) {
    iVar1 = func_0x0c5976f0(param_1);
    iVar1 = *(int *)(iVar1 + 0x18);
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2cc6978c,0x2cc68e54,0x2cdd0870,*(undefined4 *)(iVar1 + 4));
      iVar2 = func_0x0c597408(param_1);
      if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b3836. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iVar2 + 0x10) + 0x30))(*(int *)(iVar2 + 0x10),iVar1);
        return;
      }
    }
  }
  return;
}


