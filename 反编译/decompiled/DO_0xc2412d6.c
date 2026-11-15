/* DO @ 0xc2412d6 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int DO(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uVar1 = _DAT_0c241324;
  uVar4 = 0;
  do {
    puVar3 = *(undefined4 **)(*param_1 + uVar4 * 4);
    uStack00000004 = puVar3[1];
    uStack00000000 = puVar3[3];
    iVar2 = func_0x0c240e90(param_2,uVar1,puVar3[2],*puVar3);
    uVar4 = uVar4 + 1;
    if (iVar2 != 0) {
      return iVar2;
    }
  } while (uVar4 < (uint)param_1[1]);
  return 0;
}

