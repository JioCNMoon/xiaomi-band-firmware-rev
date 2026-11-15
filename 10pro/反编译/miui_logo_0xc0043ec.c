// miui_logo @ 0xc0043ec  (FUN_0c3a2658)

void miui_logo(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c004250();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x14) =
       *(uint *)(iVar1 + 0x14) & 0xffff0fff | ((uint)((ulonglong)uVar2 >> 0x20) & 0xf) << 0xc;
  return;
}


