// app_watchface_pause @ 0xc004764  (FUN_0c3a2658)

void app_watchface_pause(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c004250();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x204) =
       *(uint *)(iVar1 + 0x204) & 0xffffffe1 | ((uint)((ulonglong)uVar2 >> 0x20) & 0xf) << 1;
  return;
}


