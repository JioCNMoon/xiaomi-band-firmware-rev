// dnd_mode_insert_notification @ 0xc3958f1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_mode_insert_notification(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar1 = _LAB_0c395914;
  param_2 = (undefined4 *)*param_2;
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  uVar2 = _LAB_0c395914[1];
  uVar3 = _LAB_0c395914[2];
  uVar4 = _LAB_0c395914[3];
  puVar5 = _LAB_0c395914 + 4;
  *param_2 = *_LAB_0c395914;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  uVar2 = puVar1[5];
  uVar3 = puVar1[6];
  param_2[4] = *puVar5;
  param_2[5] = uVar2;
  param_2[6] = uVar3;
  return;
}


