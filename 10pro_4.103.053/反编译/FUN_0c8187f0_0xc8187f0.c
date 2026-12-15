// FUN_0c8187f0 @ 0xc8187f0  (thumb)

void FUN_0c8187f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c596998();
  uVar2 = func_0x0c5976f0(param_1);
  if (iVar1 == 0x21) {
    iVar1 = FUN_0c81e0f4();
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 != 0) {
      uVar2 = func_0x0c596728(uVar2,1);
                    /* WARNING: Could not recover jumptable at 0x0c818828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x50))(iVar1,uVar2);
      return;
    }
  }
  return;
}


