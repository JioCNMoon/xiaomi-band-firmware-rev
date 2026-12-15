// FUN_0c85a208 @ 0xc85a208  (thumb)

void FUN_0c85a208(void)

{
  int iVar1;
  undefined1 auStack_18 [8];
  
  if (iRam20116644 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6548,0x2ccbe24c);
    return;
  }
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    (**(code **)(*(int *)(iRam20116644 + 0xc) + 8))(auStack_18,*(int *)(iRam20116644 + 0xc),5,0);
    if (*(code **)(iRam20116644 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c85a244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam20116644 + 0x10))(0,1);
      return;
    }
  }
  return;
}


