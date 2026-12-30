// FUN_0c65adf4 @ 0xc65adf4  (thumb)

undefined4 FUN_0c65adf4(undefined4 *param_1)

{
  if (cRam20127720 == '\x01') {
    return 0;
  }
  cRam20127720 = 0;
  if (param_1 != (undefined4 *)0x0) {
    cRam20127720 = 1;
    uRam20127724 = *param_1;
    uRam20127730 = param_1[3];
    uRam20127728 = param_1[1];
    uRam2012772c = param_1[2];
    uRam20127734 = param_1[4];
    uRam20127738 = param_1[5];
    return 0;
  }
  return 3;
}


