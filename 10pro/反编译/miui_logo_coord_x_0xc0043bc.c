// miui_logo_coord_x @ 0xc0043bc  (FUN_0c3a2658)

void miui_logo_coord_x(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c004250();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x14) =
       *(uint *)(iVar1 + 0x14) & 0xff00ffff | ((uint)((ulonglong)uVar2 >> 0x20) & 0xff) << 0x10;
  return;
}


