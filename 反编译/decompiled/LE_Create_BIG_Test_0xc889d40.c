/* LE_Create_BIG_Test @ 0xc889d40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Create_BIG_Test(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _DAT_0c889d60;
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar1;
    param_2[4] = uVar2;
    param_2[5] = uVar3;
  }
  return;
}

