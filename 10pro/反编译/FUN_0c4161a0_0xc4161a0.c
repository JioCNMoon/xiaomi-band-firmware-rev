// FUN_0c4161a0 @ 0xc4161a0  (thumb)

int FUN_0c4161a0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = report_screen_on_count_power_event();
  iVar2 = iVar1;
  FUN_0c130d20(4,0x2cb8ef00,0x2cb8ec20,0x2cd1c470,iVar1);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cb8ef1c,0x2cb8ec20,0x2cd1c470,iVar2);
  }
  return iVar1;
}


