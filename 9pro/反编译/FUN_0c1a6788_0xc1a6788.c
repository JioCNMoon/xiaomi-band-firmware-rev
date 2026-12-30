// FUN_0c1a6788 @ 0xc1a6788  (thumb)

undefined4 FUN_0c1a6788(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  iVar1 = FUN_0c084b9c(0x2c5ebb84);
  if (-1 < iVar1) {
    iVar2 = FUN_0c2fe1b4(iVar1,0xa1b,&uStack_14);
    load_pointer_slot_from_file(iVar1);
    if (iVar2 == 0) {
      return uStack_14;
    }
  }
  return 0;
}


