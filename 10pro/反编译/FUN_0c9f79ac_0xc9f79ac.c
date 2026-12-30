// FUN_0c9f79ac @ 0xc9f79ac  (thumb)

uint FUN_0c9f79ac(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  puVar3 = (undefined4 *)0x2cdc2f88;
  do {
    iVar1 = func_0x0ca00a48(*puVar3,param_1);
    if (iVar1 == 0) {
      return uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 != 0x13);
  return 0x12;
}


