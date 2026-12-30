// FUN_0c373fb4 @ 0xc373fb4  (thumb)

void FUN_0c373fb4(void)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  longlong lVar8;
  undefined8 uVar9;
  
  *(undefined1 *)(in_r3 + unaff_r4) = 0;
  puVar2 = (undefined4 *)FUN_0c15d1c0();
  uVar3 = *puVar2;
  uVar5 = puVar2[1];
  uVar6 = puVar2[2];
  *puVar2 = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar6;
  bVar1 = *(byte *)(unaff_r7 + 0x28);
  puVar2[1] = 0;
  puVar2[2] = 0;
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
  FUN_0c130bd8(unaff_r7 + 0x40);
  FUN_0c13097c(unaff_r7 + 0x40,0x2cb77530);
  uVar4 = FUN_0c12bcd8();
  FUN_0c36f560();
  FUN_0c36f580();
  FUN_0c36f560();
  FUN_0c36f580();
  FUN_0c130d20(6,0x2cb72624,0x2cb725ac,uVar4);
  FUN_0c36f560();
  lVar8 = FUN_0c36f580();
  if ((int)(uint)((uint)(lVar8 + 0x1517f) < uVar4) <= (int)((ulonglong)(lVar8 + 0x1517f) >> 0x20)) {
    FUN_0c36f560();
    uVar9 = FUN_0c36f580();
    if ((int)(uint)(uVar4 < (uint)uVar9 - 0x7e900) <=
        (int)-((int)((ulonglong)uVar9 >> 0x20) - (uint)((uint)uVar9 < 0x7e900))) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
        iVar7 = *(int *)(unaff_r7 + 0x3c);
      }
      else {
        iVar7 = unaff_r7 + 0x35;
      }
      FUN_0c130d20(6,0x2cb72644,0x2cb725ac,iVar7);
      bVar1 = *(byte *)(unaff_r7 + 0x34);
      goto joined_r0x0c373f40;
    }
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    iVar7 = *(int *)(unaff_r7 + 0x3c);
  }
  else {
    iVar7 = unaff_r7 + 0x35;
  }
  FUN_0c130d20(6,0x2cb72660,0x2cb725ac,iVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    iVar7 = *(int *)(unaff_r7 + 0x3c);
  }
  else {
    iVar7 = unaff_r7 + 0x35;
  }
  hostname(iVar7);
  bVar1 = *(byte *)(unaff_r7 + 0x34);
joined_r0x0c373f40:
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  return;
}


