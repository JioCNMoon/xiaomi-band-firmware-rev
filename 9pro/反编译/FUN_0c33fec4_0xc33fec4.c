// FUN_0c33fec4 @ 0xc33fec4  (thumb)

void FUN_0c33fec4(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    puVar1 = (undefined4 *)0x0;
    if (cRam200d54a8 != '\0') {
      FUN_0c06b56e(0x200d54c4);
      if ((cRam200d54a9 != '\x05') &&
         (puVar1 = (undefined4 *)FUN_0c071170(8), puVar1 != (undefined4 *)0x0)) {
        *puVar1 = 0;
        puVar1[1] = param_2;
        cRam200d54a9 = cRam200d54a9 + '\x01';
      }
      FUN_0c03cc28(0x200d54c4);
    }
    *param_1 = (int)puVar1;
    uRam200d55a0 = param_2;
  }
  return;
}


