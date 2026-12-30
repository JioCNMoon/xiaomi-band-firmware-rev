// phone_pair @ 0xc344084  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void phone_pair(void)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cb6b450);
  FUN_0c130d20(6,0x2cb6b480);
  iVar1 = FUN_0c343e44(1,0xf7,8);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb6b4a0);
  }
  FUN_0c343e44(5,0x9f,0);
  iVar1 = FUN_0c343e44(6,0xdf,0x20);
  if (-1 < iVar1) {
    FUN_0c130d20(6,_pair_ctrl);
    return;
  }
  FUN_0c130d20(3,0x2cb6b4ec);
  return;
}


