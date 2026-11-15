/* aod_select @ 0xc001a88 */

undefined4 aod_select(uint param_1,uint param_2)

{
  if ((param_1 & param_2) == 0) {
    uRam40000060 = 0x20000000;
  }
  else {
    uRam40000064 = 0x20000000;
  }
  return 0;
}

