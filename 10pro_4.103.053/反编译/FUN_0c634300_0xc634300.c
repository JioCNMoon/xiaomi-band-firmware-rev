// FUN_0c634300 @ 0xc634300  (thumb)

void FUN_0c634300(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8560);
  iVar1 = FUN_0c633804();
  if (param_1 == 0) {
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    if (iVar1 == 0) {
      return;
    }
    if ((*(code **)(iVar1 + 0x9c) != (code *)0x0) &&
       (puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x9c))(iVar1,0,0), puVar2 != (undefined4 *)0x0))
    {
      iVar3 = func_0x0c596428(*puVar2);
      if (iVar3 != 0) {
        func_0x0c596d30(puVar2);
        goto LAB_0c63434e;
      }
      func_0x0c596d30(puVar2);
    }
    (**(code **)(iVar1 + 0x44))(iVar1,1);
    FUN_0c634108();
  }
LAB_0c63434e:
                    /* WARNING: Could not recover jumptable at 0x0c63435c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x38))(iVar1,param_1);
  return;
}


