/* LE_Rand @ 0xc39c930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * LE_Rand(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  
  uVar2 = _DAT_0c39c980;
  uVar1 = _DAT_0c39c974;
  param_1[1] = unaff_r5;
  param_1[2] = uVar2;
  param_1[4] = 0xffffffff;
  param_1[5] = unaff_r5;
  *(char *)(param_1 + 3) = (char)unaff_r5;
  *param_1 = uVar1;
  *(char *)(param_1 + 6) = (char)unaff_r5;
  func_0x0c366dd8(param_1 + 7,0x10,uRam0c39c978);
  uVar1 = uRam0c39c97c;
  param_1[0xd] = unaff_r5;
  param_1[0xe] = unaff_r5;
  param_1[7] = uVar1;
  param_1[0x10] = unaff_r5;
  func_0x0c4c89d4(param_1 + 0x11);
  *(short *)(param_1 + 0x31) = (short)unaff_r5;
  return param_1;
}

