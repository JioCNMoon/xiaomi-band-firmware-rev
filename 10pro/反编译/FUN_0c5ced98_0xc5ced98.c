// FUN_0c5ced98 @ 0xc5ced98  (thumb)

void FUN_0c5ced98(void)

{
  char *pcVar1;
  undefined4 *in_r3;
  ushort *puVar2;
  uint unaff_r8;
  int in_lr;
  
  puVar2 = (ushort *)*in_r3;
  if ((puVar2 != (ushort *)0x0) && (*puVar2 != 0)) {
    pcVar1 = (char *)((int)puVar2 + in_lr);
    while( true ) {
      if (((pcVar1[0x30] & 0x1cU) == 8) && (*pcVar1 == '\x02')) {
        FUN_0c130d20(6,0x2cbf4ac4,0x2cbb23e4,0x2cd416c4);
        FUN_0c5d2d98(0x430009,0);
        FUN_0c5ce540();
        return;
      }
      if (*puVar2 <= unaff_r8) break;
      pcVar1 = (char *)((int)puVar2 + in_lr) + unaff_r8 * 0x34;
      unaff_r8 = unaff_r8 + 1 & 0xff;
    }
  }
  FUN_0c5d2d98(0x430007,0);
  return;
}


