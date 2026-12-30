// FUN_0c4bf174 @ 0xc4bf174  (thumb)

undefined8 FUN_0c4bf174(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_0c4bf0bc();
  if (*(code **)(iVar1 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4bf182. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar1 + 0x10))();
    return uVar2;
  }
  return 0;
}


