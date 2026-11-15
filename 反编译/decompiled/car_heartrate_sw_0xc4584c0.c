/* car_heartrate_sw @ 0xc4584c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void car_heartrate_sw(void)

{
  char cVar1;
  int *in_r3;
  char *unaff_r4;
  
  if (((*in_r3 == 0) && (*piRam0c458510 != 0)) && (*unaff_r4 == '\x03')) {
    func_0x0c4c9204(*piRam0c458510,1);
  }
  cVar1 = *_DAT_0c45850c;
  *_DAT_0c45850c = '\x02';
  *unaff_r4 = cVar1;
  return;
}

