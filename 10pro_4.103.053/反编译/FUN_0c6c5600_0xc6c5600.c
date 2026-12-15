// FUN_0c6c5600 @ 0xc6c5600  (thumb)

void FUN_0c6c5600(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = func_0x0c5971f8();
                    /* WARNING: Could not recover jumptable at 0x0c6c5618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x50))(iVar2,*(undefined4 *)(iVar1 + 0x18));
  return;
}


