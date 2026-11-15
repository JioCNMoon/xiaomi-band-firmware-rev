/* is_integer @ 0xc4d04b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void is_integer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  char in_CY;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  *param_4 = in_d4;
  param_4[1] = in_d5;
  param_4[2] = in_d6;
  param_4[3] = in_d7;
  if ((in_CY == '\0') &&
     (iVar1 = func_0x0c1316b8(0,param_2,param_3,(int)param_4 + unaff_r4),
     uRam0c4d04fc < (uint)(iVar1 - unaff_r4))) {
    uVar2 = *puRam0c4d0500;
    *_DAT_0c4d04f8 = 0;
    func_0x0c4cfd20(uVar2);
    return;
  }
  *_DAT_0c4d04f8 = 1;
  return;
}

