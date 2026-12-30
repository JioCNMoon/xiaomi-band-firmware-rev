// VelaDFX @ 0xc4a1d24  (thumb)

void VelaDFX(void)

{
  if (iRam20112d60 != 0) {
    if (iRam20112d5c == 0) {
      iRam20112d5c = sleep_rhythm_health_reminder(iRam20112d60,0x200d3358);
      if (iRam20112d5c == 0) {
        FUN_0c130d20(3,0x2cbac79c,0x2cba5818,0x2cd25318);
        return;
      }
    }
    if (iRam20112d58 == 0) {
      iRam20112d58 = INSERT(iRam20112d60,0x200d3328);
      if (iRam20112d58 == 0) {
        FUN_0c130d20(3,0x2cbac7bc,0x2cba5818,0x2cd25318);
        return;
      }
    }
  }
  return;
}


