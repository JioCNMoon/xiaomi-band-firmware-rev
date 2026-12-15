// FUN_0c8619e8 @ 0xc8619e8  (thumb)

undefined4 * FUN_0c8619e8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x48);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbfa08,0x2cc56d34,0x2cdf8db4);
  }
  else {
    if (((*(char *)(iRam201166a8 + 0x44) == '\0') || (iRam200eadd0 != 0x200eadd0)) ||
       (iVar2 = FUN_0c85f5ec(), iVar2 != 0)) {
      FUN_0ca4ecfc(puVar1 + 2,param_1,0x40);
      *puVar1 = 0x200eadd0;
      puVar1[1] = puRam200eadd4;
      *puRam200eadd4 = puVar1;
      puRam200eadd4 = puVar1;
      return puVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccbfa24,0x2cc56d34,0x2cdf8db4);
    FUN_0ca57f88(puVar1);
  }
  return (undefined4 *)0x0;
}


