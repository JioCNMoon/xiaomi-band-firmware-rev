// FUN_0c6352b8 @ 0xc6352b8  (thumb)

void FUN_0c6352b8(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc87b0);
  FUN_0c634f00(1);
  iVar1 = FUN_0c633804();
  if (iVar1 != 0) {
    if ((*(code **)(iVar1 + 0x80) != (code *)0x0) &&
       (puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x80))(iVar1,0,0), puVar2 != (undefined4 *)0x0))
    {
      iVar3 = func_0x0c596428(*puVar2);
      if (iVar3 == 0) {
        func_0x0c596d30(puVar2);
      }
      else {
        func_0x0c596d30(puVar2);
        FUN_0c8fb754(0);
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0c63530e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x30))(iVar1,1);
    return;
  }
  return;
}


