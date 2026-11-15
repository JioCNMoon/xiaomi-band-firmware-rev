// tms_cityConfig_update @ 0xc064056  (thumb)

void tms_cityConfig_update(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined1 *)*param_1;
  do {
    puVar2 = puVar1;
    uVar3 = SeApi_WiredEnable_lower_layer(*puVar2,puVar2 + 1);
    puVar1 = (undefined1 *)((ulonglong)uVar3 >> 0x20);
  } while ((int)uVar3 != 0);
  *param_3 = puVar2;
  return;
}


