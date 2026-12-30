// FUN_0c03b20c @ 0xc03b20c  (thumb)

void FUN_0c03b20c(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  
  if ((param_1 == 0) || (unaff_r4 = *(undefined4 **)(param_1 + 8), unaff_r4 == (undefined4 *)0x0)) {
    FUN_0c064b8a(0x2c5d8c6c,0xf0,0);
  }
  unaff_r4[0x1b] = 0;
  unaff_r4[0x1c] = 0;
  FUN_0c481b70(unaff_r4 + 0x1d);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)unaff_r4[4] = uVar4;
  unaff_r4[1] = uVar4;
  *(undefined1 *)((int)unaff_r4 + 0xd) = 1;
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar2 = unaff_r4;
  *unaff_r4 = puRam200afb48;
  puRam200afb48 = puVar2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


