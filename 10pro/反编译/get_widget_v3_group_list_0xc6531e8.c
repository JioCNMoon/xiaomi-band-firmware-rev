// get_widget_v3_group_list @ 0xc6531e8  (thumb)

int get_widget_v3_group_list(void)

{
  int iVar1;
  
  if (iRam20126ebc == 0) {
    iVar1 = -1;
  }
  else {
    FUN_0c130d20(6,0x2cb890b8,0x2cb9da58,0x2cd4bbcc,0x2cd4bbac);
    iVar1 = FUN_0c2f0884(iRam20126ebc);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cc16c5c,0x2cc10980,0x2cd4bbcc,iVar1);
      return iVar1;
    }
    iVar1 = 0;
    iRam20126ebc = 0;
  }
  return iVar1;
}


