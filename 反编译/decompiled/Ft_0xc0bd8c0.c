/* Ft @ 0xc0bd8c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Ft(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar4 = _DAT_0c0bd900;
  uVar5 = 0;
  do {
    uVar3 = func_0x0c07c634(param_2);
    if (uVar3 <= uVar5) {
      return uRam0c0bd8fc;
    }
    uVar1 = func_0x0c07c59c(param_2,uVar5);
    iVar2 = func_0x0c0762c4(uVar1,uVar4);
    uVar5 = uVar5 + 1;
  } while (iVar2 == 0);
  uVar4 = func_0x0c0bb744(uVar1);
  return uVar4;
}

