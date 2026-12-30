// FUN_0c7b8154 @ 0xc7b8154  (thumb)

undefined1 * FUN_0c7b8154(uint param_1,undefined1 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int in_lr;
  int iVar3;
  
  uVar2 = (uint)((ulonglong)param_4 * (ulonglong)param_1 >> 0x25);
  iVar3 = param_1 - in_lr * uVar2;
  if (param_1 < 1000) {
    if (99 < param_1) goto LAB_0c7b827a;
    puVar1 = param_2;
    if (param_1 < 10) goto LAB_0c7b8176;
  }
  else {
    *param_2 = *(undefined1 *)(uVar2 * 2 + 0x2cda2f10);
    param_2 = param_2 + 1;
LAB_0c7b827a:
    *param_2 = *(undefined1 *)(uVar2 * 2 + 0x2cda2f11);
    puVar1 = param_2 + 1;
  }
  param_2 = puVar1 + 1;
  *puVar1 = *(undefined1 *)(iVar3 * 2 + 0x2cda2f10);
LAB_0c7b8176:
  *param_2 = *(undefined1 *)(iVar3 * 2 + 0x2cda2f11);
  return param_2 + 1;
}


