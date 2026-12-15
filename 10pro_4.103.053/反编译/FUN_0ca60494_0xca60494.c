// FUN_0ca60494 @ 0xca60494  (thumb)

undefined4 FUN_0ca60494(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar4;
  undefined4 *puVar3;
  
  FUN_0ca42594(0x200ee8fc);
  puVar2 = (undefined4 *)0x20134888;
  do {
    puVar3 = puVar2 + 1;
    uVar4 = *puVar2;
    iVar1 = FUN_0ca5eb2c(param_1,param_2,uVar4);
    if (iVar1 != 0) {
      FUN_0ca42720(0x200ee8fc);
      return uVar4;
    }
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x201348d8);
  FUN_0ca42720(0x200ee8fc);
  return 0;
}


