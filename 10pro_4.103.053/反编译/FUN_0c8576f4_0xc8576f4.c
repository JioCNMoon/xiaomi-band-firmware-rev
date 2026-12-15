// FUN_0c8576f4 @ 0xc8576f4  (thumb)

void FUN_0c8576f4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char acStack_20 [8];
  
  puVar1 = puRam20116620;
  if (puRam20116620 != (undefined4 *)0x0) {
LAB_0c857704:
    *puVar1 = param_2;
    FUN_0c8d9fe4(&UNK_0c8578dd);
    FUN_0c8a9e2c(0x2ccbe0f8,0);
    (**(code **)(puRam20116620[1] + 4))(acStack_20,puRam20116620[1],0);
    FUN_0ca4ef40(6,0,0x2ccbdbf0,0x2ccbe0f8,0x2cdf609c,acStack_20[0]);
    if (acStack_20[0] == '\x05') {
      puVar1 = (undefined4 *)FUN_0c85b15c();
    }
    else {
      puVar1 = (undefined4 *)FUN_0c8599d0();
    }
                    /* WARNING: Could not recover jumptable at 0x0c857758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)(param_2,puRam20116620[1],0,&UNK_0c85796d);
    return;
  }
  puVar2 = (undefined4 *)func_0x0c596910(8);
  puRam20116620 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbcb630,0x2ccbe0f8,0x2cdf609c);
  }
  else {
    uVar3 = FUN_0c85700c(0,0);
    puVar1 = puRam20116620;
    puVar2[1] = uVar3;
    if (puVar1[1] != 0) goto LAB_0c857704;
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2ccbe0f8,0x2cdf609c);
    if (puRam20116620 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam20116620 = (undefined4 *)0x0;
  }
  return;
}


