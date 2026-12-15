// set_setting_quality @ 0xc3fcac5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_setting_quality(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c9c1e5c(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = _LAB_0c3fcadc;
    puVar1[1] = uVar2;
  }
  return;
}


