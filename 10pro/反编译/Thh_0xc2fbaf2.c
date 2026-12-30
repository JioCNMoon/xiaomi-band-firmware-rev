// Thh @ 0xc2fbaf2  (thumb)

undefined4 Thh(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = bt_e_scocurrentrxptr_pack();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb55518,0x2ccff3d4,iVar1,in_r3);
  }
  return 1;
}


