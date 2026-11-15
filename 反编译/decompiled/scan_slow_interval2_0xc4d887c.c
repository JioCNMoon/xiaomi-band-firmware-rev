/* scan_slow_interval2 @ 0xc4d887c */

void scan_slow_interval2(void)

{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  int unaff_r7;
  
  uVar3 = uRam0c4d8a78;
  *(undefined4 *)(uRam0c4d8a78 + 0x20) = 0;
  piVar1 = piRam0c4d88f4;
  if (*piRam0c4d88f4 != 0) {
    func_0x0c4c8e3c(*piRam0c4d88f4,uVar3 >> 0x11,&stack0x00000090,uRam0c4d8aa0,uRam0c4d8aa0,
                    *(undefined2 *)(unaff_r7 + 0x10));
    *piVar1 = 0;
  }
  puVar2 = puRam0c4d88fc;
  *puRam0c4d88f8 = 0;
  *puVar2 = 0;
  func_0x0c4bbbb4();
  return;
}

