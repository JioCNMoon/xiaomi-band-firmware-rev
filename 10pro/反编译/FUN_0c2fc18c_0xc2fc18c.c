// FUN_0c2fc18c @ 0xc2fc18c  (thumb)

undefined4 FUN_0c2fc18c(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r6;
  
  if (*(char *)(unaff_r4 + unaff_r6) == '\0') {
    return 7;
  }
  iVar1 = bt_e_scocurrentrxptr_pack();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb557c4,0x2ccff1dc,iVar1,in_r3);
  }
  return 1;
}


