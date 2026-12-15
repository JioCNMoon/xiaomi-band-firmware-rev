// FUN_0c8630b0 @ 0xc8630b0  (thumb)

uint FUN_0c8630b0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  puVar3 = (undefined4 *)0x2cdf975c;
  do {
    iVar1 = func_0x0c597140(*puVar3,param_1);
    if (iVar1 == 0) {
      return uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 != 0x13);
  return 0x12;
}


