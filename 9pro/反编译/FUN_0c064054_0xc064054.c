// FUN_0c064054 @ 0xc064054  (thumb)

void FUN_0c064054(undefined4 *param_1)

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
  *param_1 = puVar2;
  return;
}


