// FUN_0c46628c @ 0xc46628c  (thumb)

void FUN_0c46628c(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined1 *)((int)param_1 + 0x6f);
  puVar2 = param_1;
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    puVar2[7] = 0;
    puVar2[0xe] = 0;
    puVar2[0x15] = 0;
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
    puVar2[0x1e] = 0;
    puVar2[0x25] = 0;
    puVar2[0x2c] = 0;
    puVar2 = puVar3;
  } while (puVar3 != param_1 + 7);
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  return;
}


