// FUN_0c8799ec @ 0xc8799ec  (thumb)

void FUN_0c8799ec(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r10;
  
  piVar1 = (int *)func_0x0c596908();
  iVar2 = func_0x0c596890();
  *piVar1 = (int)(iVar2 * (uint)*(ushort *)(unaff_r10 + 0xb4)) >> 8;
  iVar2 = func_0x0c5976c0();
  piVar1[1] = (int)(iVar2 * (uint)*(ushort *)(unaff_r10 + 0xb6)) >> 8;
  return;
}


