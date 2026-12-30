// FUN_0c43edc0 @ 0xc43edc0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43edc0(void)

{
  int *piVar1;
  
  piVar1 = _FUN_0c43ee24;
  FUN_0c130d20(4,0x2cb95bdc,0x2cb95b78,0x2cd1e968);
  if (*piVar1 != 0) {
    func_0x0c4c8c08();
    *piVar1 = 0;
  }
  uRam2010fc8c = 0;
  backOut(&UNK_0c4fecd1);
  FUN_0c440620();
  uRam2010fc9e = 0;
  uRam2010fc88 = 0;
  uRam2010fc90 = 0;
  if (cRam2010fc9c == '\0') {
    return;
  }
  cRam2010fc9c = 0;
  FUN_0c9b2494(uRam2010fc9d);
  FUN_0c130d20(4,0x2cb95bf4,0x2cb7416c,0x2cd1e968,uRam2010fc9d);
  return;
}


