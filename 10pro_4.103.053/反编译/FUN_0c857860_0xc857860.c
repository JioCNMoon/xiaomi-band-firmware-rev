// FUN_0c857860 @ 0xc857860  (thumb)

void FUN_0c857860(void)

{
  int iVar1;
  
  if (iRam20116620 != 0) {
    iVar1 = FUN_0c8599d0();
    (**(code **)(iVar1 + 4))();
    iVar1 = FUN_0c85b15c();
    (**(code **)(iVar1 + 4))();
    FUN_0c8da010(&UNK_0c8578dd);
    FUN_0c390d98(0xc8576e1,0);
    FUN_0c8a9ea4(0x2ccbe0f8);
    (**(code **)(*(int *)(iRam20116620 + 4) + 0x10))();
    if (iRam20116620 != 0) {
      func_0x0c596b38();
    }
    iRam20116620 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf60d0,0x2ccbdbe4);
  return;
}


