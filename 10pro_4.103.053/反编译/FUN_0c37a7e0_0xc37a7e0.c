// FUN_0c37a7e0 @ 0xc37a7e0  (thumb)

undefined4 FUN_0c37a7e0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c379e00(*param_1);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 8) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c37a7fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar1 + 8))(param_2 + 8,*(undefined2 *)(param_2 + 4));
    return uVar2;
  }
  return 0;
}


