// FUN_0c3bd4bc @ 0xc3bd4bc  (thumb)

void FUN_0c3bd4bc(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar1 = uRam00000134 | 2;
  if (((int)(uRam00000134 << 0x1d) < 0) ||
     (uVar2 = uRam00000134 & 3, uRam00000134 = uVar1, (uVar2 | 2) == 3)) {
    uRam00000134 = uVar1;
    FUN_0c3bcab8(0x10);
    if (1 < uRam00000134 - 1) {
      uRam00000134 = 0;
    }
    func_0x0c4c8980(0x48,0,0x40);
    uRam0000005d = 0xff;
    uRam00000061 = 0xff;
    uRam00000075 = 0xff;
  }
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  iVar4 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar1 = iStack_28 / 1000;
  iVar3 = uStack_30 * 1000000 + uVar1;
  FUN_0c130d20(6,0x2cb7ae68,0x2cb79628,iVar3,iVar3,
               iStack_2c +
               (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
               (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
               (uint)CARRY4(uStack_30 * 999999,uStack_30) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar1),0x8ff0e8bd,0x302f032);
  FUN_0c3bd26c(0x10);
  return;
}


