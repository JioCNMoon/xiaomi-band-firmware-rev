// FUN_0c6d3e70 @ 0xc6d3e70  (thumb)

void FUN_0c6d3e70(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0c597408();
  if (puVar1[0x31] == 0) {
    uVar2 = func_0x0c596ed8(0xc6d3e2d,500,puVar1);
    puVar1[0x31] = uVar2;
    iVar3 = func_0x0c5976f0(param_1);
    if (*(code **)(iVar3 + 0x18) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6d3eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x18))(*puVar1);
      return;
    }
  }
  return;
}


