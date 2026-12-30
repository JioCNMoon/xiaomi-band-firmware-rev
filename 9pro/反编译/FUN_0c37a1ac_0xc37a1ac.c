// FUN_0c37a1ac @ 0xc37a1ac  (thumb)

int FUN_0c37a1ac(void)

{
  int iVar1;
  
  iVar1 = FUN_0c4916d8();
  if (iVar1 + 0x10 != 0) {
    FUN_0c07813e(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  trial_restore_last_wf();
  return iVar1 + 0x1c;
}


