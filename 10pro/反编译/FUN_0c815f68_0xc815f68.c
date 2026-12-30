// FUN_0c815f68 @ 0xc815f68  (thumb)

uint * FUN_0c815f68(void)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r10;
  undefined4 in_r12;
  
  *(undefined4 *)(unaff_r7 + 0x14) = in_r12;
  FUN_0c8525bc();
  if ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  }
  uVar3 = unaff_r6[1];
  uVar4 = unaff_r6[2];
  bVar1 = *(byte *)(unaff_r7 + 0x14);
  *unaff_r10 = *unaff_r6;
  unaff_r10[1] = uVar3;
  unaff_r10[2] = uVar4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  FUN_0c15daf8((uint *)(unaff_r5 + 8));
  FUN_0c85475c(1,0x2cc9bdf4,0x2cc9bde4,0x3e);
  uVar6 = (uint)*(byte *)(unaff_r5 + 8);
  if ((int)(uVar6 << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r5 + 0xc);
    uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
    if (uVar5 < 0xb) {
      puVar2 = (undefined1 *)((int)unaff_r4 + 1);
      *(char *)unaff_r4 = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) {
        heapcheck();
        return (uint *)(extraout_r1 - uVar6);
      }
      uVar6 = uVar5 + 0x10 & 0xfffffff0;
      puVar2 = (undefined1 *)FUN_0c689664(uVar6);
      *unaff_r4 = uVar6 | 1;
      unaff_r4[1] = uVar5;
      unaff_r4[2] = (uint)puVar2;
    }
    func_0x0c4c7d80(puVar2,uVar3,uVar5 + 1);
  }
  else {
    uVar6 = *(uint *)(unaff_r5 + 0xc);
    uVar5 = *(uint *)(unaff_r5 + 0x10);
    *unaff_r4 = *(uint *)(unaff_r5 + 8);
    unaff_r4[1] = uVar6;
    unaff_r4[2] = uVar5;
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  }
  return unaff_r4;
}


