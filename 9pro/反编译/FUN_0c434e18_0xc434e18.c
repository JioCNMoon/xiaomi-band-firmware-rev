// FUN_0c434e18 @ 0xc434e18  (thumb)

void FUN_0c434e18(uint param_1,uint param_2,uint param_3,undefined1 *param_4,undefined1 *param_5,
                 undefined1 *param_6)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = (undefined1)param_3;
  if (param_2 == 0) {
    *param_6 = uVar1;
    *param_5 = uVar1;
    *param_4 = uVar1;
    return;
  }
  puVar4 = (undefined1 *)(param_1 << 0x16);
  puVar3 = puVar4;
  if ((int)puVar4 < 0) {
    puVar3 = param_4;
  }
  uVar6 = param_1 >> 8;
  puVar2 = param_6;
  if ((int)puVar4 < 0) {
    puVar2 = puVar3;
    param_4 = param_6;
  }
  puVar3 = puVar2;
  if ((uVar6 & 4) != 0) {
    puVar3 = param_5;
    param_5 = puVar2;
  }
  uVar5 = uVar6 & 1;
  puVar4 = param_4;
  if ((uVar6 & 6) == 0) {
    if (uVar5 == 0) {
LAB_0c434e52:
      puVar4 = param_5;
      param_5 = param_4;
    }
  }
  else if (uVar5 != 0) goto LAB_0c434e52;
  *param_5 = uVar1;
  *puVar3 = (char)((~param_2 & 0xff) * param_3 >> 8);
  param_1 = param_1 & 0xff;
  if (uVar5 == 0) {
    if (param_1 == 0) {
      param_1 = (param_2 & 0xffff) << 8;
      goto LAB_0c434e7c;
    }
    param_1 = -param_1 & 0xff;
  }
  param_1 = param_1 * (param_2 & 0xffff);
LAB_0c434e7c:
  *puVar4 = (char)((~(param_1 >> 8) & 0xff) * (param_3 & 0xffff) >> 8);
  return;
}


