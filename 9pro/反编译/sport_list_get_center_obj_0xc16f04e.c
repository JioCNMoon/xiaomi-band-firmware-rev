// sport_list_get_center_obj @ 0xc16f04e  (thumb)

undefined8 sport_list_get_center_obj(void)

{
  int *piVar1;
  int unaff_r7;
  uint unaff_r9;
  int unaff_r10;
  int iVar2;
  
  while( true ) {
    unaff_r9 = unaff_r9 + 1;
    iVar2 = unaff_r10 + 0x18;
    if (*(uint *)(unaff_r7 + 0x10) <= unaff_r9) break;
    FUN_0c14c0d0();
    piVar1 = (int *)(unaff_r10 + 0x20);
    unaff_r10 = iVar2;
    if (*piVar1 != 0) {
      FUN_0c14c0d0();
    }
  }
  FUN_0c14ad84();
  FUN_0c14c0d0();
  return 0x600000000;
}


