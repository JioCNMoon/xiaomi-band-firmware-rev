/* GT25pct @ 0xc402314 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GT25pct(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(param_2 + 0x2c) = unaff_r4;
  *(undefined2 *)(param_4 + 0x2c) = unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x2c) = unaff_r4;
  if ((*(short *)(param_2 + 8) == 0x18) || (iVar1 = func_0x0c4c8d1c(_DAT_0c402364), iVar1 == 1)) {
    iVar1 = func_0x0c4c8264(param_2);
    iVar2 = func_0x0c4c7a34(param_2);
    if (iVar1 == 0x16) {
      puVar3 = (undefined4 *)func_0x0c4c8dfc(param_2);
      *puVar3 = *(undefined4 *)(iVar2 + 0x44);
      return;
    }
    if (iVar1 == 0x18) {
      func_0x0c401dbc(param_2);
      return;
    }
  }
  return;
}

