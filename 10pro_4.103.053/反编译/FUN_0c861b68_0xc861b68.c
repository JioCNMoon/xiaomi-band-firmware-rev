// FUN_0c861b68 @ 0xc861b68  (thumb)

undefined4 * FUN_0c861b68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x50);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbfa5c,0x2cc56d34,0x2cdf8d74);
  }
  else {
    FUN_0ca4ecfc(puVar2 + 3,param_1,0x40);
    iVar1 = iRam201166a8;
    puVar2[1] = 0x200eada0;
    puVar2[2] = puRam200eada4;
    puVar3 = puVar2 + 1;
    *puVar2 = param_3;
    puVar2[0x13] = param_2;
    *puRam200eada4 = puVar3;
    puRam200eada4 = puVar3;
    if (*(char *)(iVar1 + 0x44) != '\0') {
      FUN_0c85f75c(2,0);
    }
  }
  return puVar2;
}


