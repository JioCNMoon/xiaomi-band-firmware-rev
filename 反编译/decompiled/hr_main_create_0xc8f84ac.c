/* hr_main_create @ 0xc8f84ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hr_main_create(void)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c12bd0c();
  puVar1 = (undefined4 *)uVar2;
  *puVar1 = _DAT_0c8f84c4;
  puVar1[1] = (int)((ulonglong)uVar2 >> 0x20);
  puVar1[2] = 0;
  return;
}

