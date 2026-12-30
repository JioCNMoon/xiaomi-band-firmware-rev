// FUN_0c30735e @ 0xc30735e  (thumb)

undefined4 FUN_0c30735e(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  
  iVar1 = m1_sector_gather();
  if (iVar1 == 0) {
    FUN_0c12a810(0x2cb5a308,0x2cd003ec,*unaff_r5);
    uVar2 = 0;
  }
  else {
    FUN_0c12a810(0x2cb5a2e4);
    uVar2 = 0xfffffff7;
  }
  return uVar2;
}


