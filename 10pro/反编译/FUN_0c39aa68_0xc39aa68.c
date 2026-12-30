// FUN_0c39aa68 @ 0xc39aa68  (thumb)

void FUN_0c39aa68(void)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_r3;
  int iVar7;
  int unaff_r4;
  int unaff_r7;
  uint uVar8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    in_r3 = func_0x0c4c8db0(in_r3);
  }
  *(undefined1 *)(in_r3 + unaff_r4) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2f02;
  puVar2 = (undefined4 *)FUN_0c15d1c0(unaff_r7 + 4,unaff_r7 + 0x11,1);
  uVar4 = puVar2[1];
  uVar5 = puVar2[2];
  *(undefined4 *)(unaff_r7 + 0x1c) = *puVar2;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  uVar3 = func_0x0c4c85b0();
  if (uVar3 < 0xb) {
    *(char *)(unaff_r7 + 0x28) = (char)(uVar3 << 1);
    iVar7 = unaff_r7 + 0x29;
    if (uVar3 != 0) goto LAB_0c39abc6;
  }
  else {
    uVar8 = uVar3 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c689664(uVar8);
    *(uint *)(unaff_r7 + 0x28) = uVar8 | 1;
    *(uint *)(unaff_r7 + 0x2c) = uVar3;
    *(int *)(unaff_r7 + 0x30) = iVar7;
LAB_0c39abc6:
    iVar7 = func_0x0c4c8db0(iVar7);
  }
  *(undefined1 *)(iVar7 + uVar3) = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    uVar3 = *(uint *)(unaff_r7 + 0x2c);
    iVar7 = *(int *)(unaff_r7 + 0x30);
  }
  else {
    uVar3 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
    iVar7 = unaff_r7 + 0x29;
  }
  puVar2 = (undefined4 *)FUN_0c15d1c0((undefined4 *)(unaff_r7 + 0x1c),iVar7,uVar3);
  uVar4 = *puVar2;
  uVar5 = puVar2[1];
  uVar6 = puVar2[2];
  *puVar2 = 0;
  bVar1 = *(byte *)(unaff_r7 + 0x28);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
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
    iVar7 = *(int *)(unaff_r7 + 0x3c);
    if (iVar7 == 0) {
      FUN_0c130d20(3,0x2cb777e0,0x2cb777d8);
      bVar1 = *(byte *)(unaff_r7 + 0x34);
      goto joined_r0x0c39ab30;
    }
  }
  else {
    iVar7 = unaff_r7 + 0x35;
  }
  hostname(iVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    iVar7 = *(int *)(unaff_r7 + 0x3c);
  }
  else {
    iVar7 = unaff_r7 + 0x35;
  }
  FUN_0c130d20(6,0x2cb77800,0x2cb777d8,iVar7);
  bVar1 = *(byte *)(unaff_r7 + 0x34);
joined_r0x0c39ab30:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  return;
}


