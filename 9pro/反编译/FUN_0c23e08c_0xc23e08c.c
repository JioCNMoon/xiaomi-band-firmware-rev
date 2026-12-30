// FUN_0c23e08c @ 0xc23e08c  (thumb)

void FUN_0c23e08c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 in_r3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined8 uVar5;
  
  *(undefined1 *)(unaff_r10 + 10) = in_r3;
  iVar1 = *(int *)(unaff_r9 + 0x10);
  uVar3 = (uint)*(byte *)(iVar1 + unaff_r8 * 0x188);
  if (uVar3 - 1 < 7) {
    unaff_r4 = (uint)*(byte *)(uVar3 + 0x2c6a807f);
  }
  uVar3 = (uint)*(byte *)(iVar1 + unaff_r5 * 0x188);
  if (uVar3 - 1 < 7) {
    uVar3 = (uint)*(byte *)(uVar3 + 0x2c6a807f);
  }
  else {
    uVar3 = 0;
  }
  iVar1 = FUN_0c23de78(0x12,(uint)*(byte *)(unaff_r9 + 1) * 0x188 + iVar1 + 1,
                       iVar1 + unaff_r5 * 0x188 + 1);
  if (cRam200cb06c == '\x01') {
    uVar4 = 2;
  }
  else {
    uVar4 = (uint)(cRam200cb06c == '\x02');
  }
  *(uint *)(unaff_r7 + 4) = uVar4;
  *(uint *)(unaff_r7 + 8) = unaff_r4;
  *(uint *)(unaff_r7 + 0xc) = uVar3;
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r7 + 0x10) = 2;
    uVar5 = num_connects(0);
    uVar2 = 4;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x10) = 1;
    uVar5 = num_connects(0);
    uVar2 = 0;
  }
  loadBinaryValue(0xc,uVar2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  return;
}


