// FUN_0c9e2f88 @ 0xc9e2f88  (thumb)

undefined4 * FUN_0c9e2f88(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r1;
  uint uVar3;
  byte bVar4;
  int unaff_r5;
  undefined4 uVar5;
  
  if (bRam2012bbb0 == 0) {
    return (undefined4 *)0x0;
  }
  uVar3 = (uint)bRam2012bbb0;
  if (uVar3 == 0) {
    FUN_0ca3dfe4(0x2ccf5d58,0x7b,0);
    bVar4 = *(byte *)(uVar3 + unaff_r5);
    *(undefined4 *)(uint)bVar4 = 0x3c273e40;
    *extraout_r1 = 0x1d3afc0;
    return (undefined4 *)(uint)bVar4;
  }
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar2 = (undefined4 *)FUN_0c9ca85c();
  if (puVar2 < puRam2012bc10) {
    iRam2012bba8 = iRam2012bba8 + 1;
  }
  puRam2012bc10 = puVar2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return puVar2;
}


