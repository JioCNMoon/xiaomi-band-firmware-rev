// FUN_0c9b02b4 @ 0xc9b02b4  (thumb)

void FUN_0c9b02b4(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return;
  }
  if (cRam2013fbd0 == '\0') {
    FUN_0c9e4b10(0x2ccad5cc,0);
    cRam2013fbd0 = 1;
    uRam2013fbd1 = (undefined1)param_1;
    bRam2013fbd2 = (char)param_2;
    uRam2013fbd3 = (char)param_3;
    FUN_0c2215a4(0x2013fbd8);
    FUN_0c9e4b1c(0x2ccad5cc,0);
    return;
  }
  uRam2013fbd4 = 1;
  uRam2013fbd5 = (char)param_2;
  uRam2013fbd6 = (char)param_3;
  FUN_0c130d20(6,0x2ccad570,0x2ccad3b4,0x2cdbbdc0,
               *(undefined4 *)((uint)bRam2013fbd2 * 4 + 0x2cdbbf70),
               *(undefined4 *)(param_2 * 4 + 0x2cdbbf70),*(undefined4 *)(param_3 * 4 + 0x2cdbbf28));
  return;
}


