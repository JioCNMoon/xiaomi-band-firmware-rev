// FUN_0c3a46a0 @ 0xc3a46a0  (thumb)

uint FUN_0c3a46a0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  puVar3 = (undefined4 *)0x2cda46d8;
  do {
    iVar1 = func_0x0c597140(*puVar3,param_1);
    if (iVar1 == 0) {
      return uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 != 5);
  return 5;
}


