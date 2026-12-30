// pass_delay_cb @ 0xc2fd142  (thumb)

undefined4 pass_delay_cb(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c75ba4c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb55b40,0x2ccff9dc,iVar1,in_r3);
  }
  return 1;
}


