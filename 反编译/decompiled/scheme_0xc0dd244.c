/* scheme @ 0xc0dd244 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scheme(undefined1 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = _DAT_0c0dd27c;
  *_DAT_0c0dd27c = (int)param_1;
  uVar2 = func_0x0c15f2a4();
  *(undefined4 *)(*piVar1 + 4) = uVar2;
  func_0x0c15f2e4(uVar2,1,uRam0c0dd280);
  uVar2 = *(undefined4 *)(*piVar1 + 4);
  param_1[1] = 0;
  *param_1 = (char)uVar2;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0x10] = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

