// FUN_0c39abcc @ 0xc39abcc  (thumb)

void FUN_0c39abcc(void)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r7;
  
  iVar4 = func_0x0c4c8db0();
  *(undefined1 *)(iVar4 + unaff_r4) = 0;
  puVar2 = (undefined4 *)FUN_0c15d1c0();
  uVar3 = *puVar2;
  uVar5 = puVar2[1];
  uVar6 = puVar2[2];
  *puVar2 = 0;
  bVar1 = *(byte *)(unaff_r7 + 0x28);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r7 + 0x3c);
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cb777e0,0x2cb777d8);
      bVar1 = *(byte *)(unaff_r7 + 0x34);
      goto joined_r0x0c39ab30;
    }
  }
  else {
    iVar4 = unaff_r7 + 0x35;
  }
  hostname(iVar4);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r7 + 0x3c);
  }
  else {
    iVar4 = unaff_r7 + 0x35;
  }
  FUN_0c130d20(6,0x2cb77800,0x2cb777d8,iVar4);
  bVar1 = *(byte *)(unaff_r7 + 0x34);
joined_r0x0c39ab30:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  return;
}


