// FUN_0c8c07d0 @ 0xc8c07d0  (thumb)

undefined4 FUN_0c8c07d0(byte param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  char in_CY;
  
  uVar2 = param_3;
  if (in_CY == '\0') {
    uVar2 = in_r12;
  }
  if (in_r12 <= param_3) {
    param_3 = in_r12;
  }
  uVar3 = (uint)param_1;
  if (uVar3 <= param_3) {
    param_3 = uVar3;
  }
  if (uVar3 < uVar2) {
    uVar3 = uVar2;
  }
  param_3 = param_3 + uVar3;
  uVar2 = param_3;
  if (param_3 < 0x133) {
    uVar2 = 0;
  }
  uVar1 = (undefined1)uVar2;
  if (0x132 < param_3) {
    uVar1 = 1;
  }
  *param_2 = uVar1;
  return 1;
}


