// FUN_0c78ec4e @ 0xc78ec4e  (thumb)

void FUN_0c78ec4e(void)

{
  undefined4 *puVar1;
  undefined4 *in_r12;
  
  puVar1 = (undefined4 *)0x2010fa48;
  if (in_r12 != (undefined4 *)0x0) {
    puVar1 = in_r12;
  }
  FUN_0ca4ef40(6,0,0x2cc95140,0x2cc946f0,0x2cde0adc);
  if (puVar1[4] != 0) {
    FUN_0ca57f88();
    puVar1[4] = 0;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  uRam2010fa5c = 0;
  return;
}


