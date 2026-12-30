// FUN_0c2e85b0 @ 0xc2e85b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2e85b0(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  undefined4 *puVar3;
  
  if (!SBORROW4(unaff_r4,0x6e)) {
    param_1 = 0xd;
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffec;
  }
  iVar2 = 0;
  puVar3 = (undefined4 *)0x2c6ed128;
  do {
    iVar1 = func_0x0c434c78(param_1,*puVar3);
    if (iVar1 == 0) {
      *(undefined4 *)((int)register0x00000054 + -0xc) = param_1;
      FUN_0c06b0e8(6,0x2c6e973a,_FUN_0c2e8610,0x2c6eba0b);
      return *(undefined4 *)(iVar2 * 4 + 0x2c6ed268);
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != 8);
  FUN_0c06b0e8(6,_FUN_0c2e861c,_FUN_0c2e8610,0x2c6eba0b);
  return 0;
}


