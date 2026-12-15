// access_card_04 @ 0xc6f445d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int access_card_04(void)

{
  int iVar1;
  
  if ((undefined4 *)*_LAB_0c6f4474 == (undefined4 *)0x0) {
    return 1;
  }
  iVar1 = (**(code **)*_LAB_0c6f4474)();
  return iVar1 + 1;
}


