// FUN_0c247578 @ 0xc247578  (thumb)

void FUN_0c247578(void)

{
  int iVar1;
  
  if (cRam200cb4c4 == '\x02') {
    iVar1 = 1;
  }
  else {
    iVar1 = (uint)(cRam200cb4c4 == '\x01') * 2;
  }
  FUN_0c3be240(*(undefined4 *)(*(int *)(iRam200cc860 + (iVar1 + 2) * 4) + 0x60));
  return;
}


