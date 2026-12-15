// FUN_0c175258 @ 0xc175258  (thumb)

undefined4 FUN_0c175258(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    *param_2 = 0;
    return 0xb;
  }
  if (*(code **)(iVar2 + 0x20) == (code *)0x0) {
    uVar1 = 9;
    *param_2 = 0;
  }
  else {
    if (*(int *)(iVar2 + 4) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c175284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(iVar2 + 0x20))(iVar2,*param_1,param_2);
      return uVar1;
    }
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1[2] + 8);
  }
  return uVar1;
}


