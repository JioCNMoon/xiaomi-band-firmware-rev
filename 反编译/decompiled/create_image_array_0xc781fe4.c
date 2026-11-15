/* create_image_array @ 0xc781fe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_image_array(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = uRam0c78201c;
  uVar3 = uRam0c782018;
  uVar2 = uRam0c782014;
  uVar1 = _DAT_0c78200c;
  param_1[0x21] = uRam0c782010;
  param_1[0x22] = uVar2;
  param_1[0x23] = uVar1;
  param_1[0x24] = uVar3;
  param_1[0x26] = uVar4;
  *param_1 = 1;
  return;
}

