/* yaffs_read_chunk_fn @ 0xc5e411c */

void yaffs_read_chunk_fn(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  code *pcVar5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int in_r12;
  
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r4;
  puVar2 = puRam0c5e429c;
  uVar1 = uRam0c5e426c;
  pcVar5 = *(code **)(in_r12 + 0x1c);
  *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x30;
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x34) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x38) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r8;
  uVar3 = *puVar2;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x48) = 0xe;
  (*pcVar5)(uVar3,unaff_r7 + 0xc,uVar1,0);
  iVar4 = *piRam0c5e4268;
  *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x54;
  pcVar5 = *(code **)(iVar4 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x54) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x5c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 100) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x68) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0xe;
  *(undefined4 *)(unaff_r7 + 0x70) = unaff_r5;
  uVar1 = uRam0c5e4270;
  uVar3 = *puVar2;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x74) = unaff_r4;
  (*pcVar5)(uVar3,unaff_r7 + 0x14,uVar1,0);
  return;
}

