/* UploadExpireYear @ 0xc8a8fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UploadExpireYear(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  *param_4 = _DAT_0c8a8fb8;
  uVar1 = *(undefined4 *)(param_1 + 8);
  param_4[1] = *(undefined4 *)(param_1 + 4);
  param_4[2] = uVar1;
  return;
}

