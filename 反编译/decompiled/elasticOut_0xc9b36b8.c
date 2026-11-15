/* elasticOut @ 0xc9b36b8 */

/* WARNING: Removing unreachable block (ram,0x0c9b36c2) */

void elasticOut(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 *puVar5;
  undefined4 *unaff_r5;
  undefined8 uVar6;
  
  software_interrupt(0x54);
  if (unaff_r4 == 0) {
    func_0x0c9b19d8(uRam0c9b364c);
    return;
  }
  func_0x0c130c2c(unaff_r5 + 0x157,uRam0c9b37d8);
  *(char *)(unaff_r5 + 0x15f) = (char)unaff_r4;
  uVar6 = func_0x0c9e4a08();
  *(undefined8 *)(unaff_r5 + 0x160) = uVar6;
  uVar6 = func_0x0c9e4a70();
  uVar4 = unaff_r5[0x6e];
  puVar5 = unaff_r5 + 0x10c;
  unaff_r5[0x10a] = uVar4 + (uint)uVar6;
  unaff_r5[0x10b] =
       (int)((ulonglong)uVar6 >> 0x20) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,(uint)uVar6);
  iVar3 = func_0x0c21bd80(puVar5);
  uVar2 = uRam0c9b37e4;
  uVar1 = uRam0c9b37e0;
  if (iVar3 != 0) {
    return;
  }
  iVar3 = unaff_r5[0x6f];
  if (iVar3 < 1) {
    puVar5 = (undefined4 *)(uint)*(byte *)(unaff_r5 + 0x71);
  }
  unaff_r5[0x6f] = iVar3 + 1;
  if (0 < iVar3) {
    puVar5 = (undefined4 *)0x2;
  }
  func_0x0c130d74(6,uRam0c9b37e8,uVar2,uVar1);
  if (unaff_r5[0x6f] == 1) {
    func_0x0c9b0308(puVar5,2,*(undefined1 *)((int)unaff_r5 + 0x299));
  }
  func_0x0c21bd60(*unaff_r5);
  func_0x0c223bd8(uRam0c9b37f0,uRam0c9b37ec,unaff_r5[0x6e],(int)unaff_r5[0x6e] >> 0x1f);
  return;
}

