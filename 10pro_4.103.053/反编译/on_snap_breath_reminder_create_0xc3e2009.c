// on_snap_breath_reminder_create @ 0xc3e2009  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_snap_breath_reminder_create(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c3a0924(param_2);
  iVar1 = func_0x0c3a094c();
  if (*(int *)(iVar1 + 0x90) == 0) {
    uVar2 = func_0x0c3a09f4(param_2);
    *(undefined4 *)(iVar1 + 0x90) = uVar2;
  }
  func_0x0c3e0640(1,_DAT_0c3e2050,_DAT_0c3e2048,0x16a,_DAT_0c3e204c,_DAT_0c3e2048);
  return;
}


