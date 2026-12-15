// FUN_0c8736ac @ 0xc8736ac  (thumb)

void FUN_0c8736ac(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c596908();
  iVar2 = *piVar1;
  if (iVar2 < 0x150) {
    iVar2 = 0x150;
  }
  *piVar1 = iVar2;
  return;
}


