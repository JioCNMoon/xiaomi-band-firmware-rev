// FUN_0c4cad54 @ 0xc4cad54  (thumb)

void FUN_0c4cad54(void)

{
  uint uVar1;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  FUN_0c130d20(6,0x2cbb46fc,0x2cbb4648,0x2cd27ee4);
  if (cRam200d4980 == '\0') {
    if (cRam200d4982 == '\0') {
      FUN_0c223994(uRam20125700,0x200d49b0);
      cRam200d4982 = '\x01';
    }
    uRam200d4981 = 1;
    uRam200d4984 = 1;
    FUN_0c141fe0(1,&uStack_30);
    uVar1 = iStack_28 / 1000000;
    iRam200d49a0 = uStack_30 * 1000 + uVar1;
    iRam200d49a4 = ((iStack_2c +
                    ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                     (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1);
    FUN_0c223b84(0x200d49b0,&UNK_0c58abd9,0,0,0,0);
    FUN_0c130d20(6,0x2cbb4740,0x2cbb4648,0x2cd27ee4,((uint)bRam200d4985 * 60000) / uRam200d4988);
    cRam200d4980 = 1;
    return;
  }
  FUN_0c130d20(4,0x2cbb4718,0x2cbb4648,0x2cd27ee4);
  return;
}


