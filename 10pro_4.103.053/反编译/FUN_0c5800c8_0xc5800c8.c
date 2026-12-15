// FUN_0c5800c8 @ 0xc5800c8  (thumb)

void FUN_0c5800c8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint unaff_r8;
  bool bVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 auStack_180 [2];
  undefined2 uStack_178;
  undefined1 auStack_170 [336];
  
  bVar9 = sRam201043b0 == 0x11;
  if (bVar9) {
    unaff_r8 = 0x11;
  }
  if (bVar9) {
    *(undefined2 *)(param_2 + 8) = 0x11;
  }
  if (!bVar9) {
    unaff_r8 = (uint)*(ushort *)(param_2 + 8);
  }
  if (*(char *)(param_2 + 0x76) != '\0') {
    fVar10 = *(float *)(param_1 + 0x30c);
    uVar11 = FUN_0ca9d35c(ABS(fVar10));
    iVar1 = FUN_0ca9d8f0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xd2f1a9fc,0x3f50624d);
    if (iVar1 != 0) {
      uVar11 = FUN_0ca9d35c(ABS(*(float *)(param_1 + 0x310)));
      iVar1 = FUN_0ca9d8f0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xd2f1a9fc,0x3f50624d);
      if (iVar1 != 0) {
        *(undefined1 *)(param_2 + 0x76) = 0;
        goto LAB_0c580136;
      }
    }
    uVar11 = FUN_0ca9d35c(fVar10);
    *(undefined8 *)(param_2 + 0x80) = uVar11;
    uVar11 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x310));
    *(undefined8 *)(param_2 + 0x78) = uVar11;
  }
LAB_0c580136:
  func_0x0c596e18(auStack_180,0,0x160);
  auStack_180[0] = 0x190d17;
  uStack_178 = 0xb;
  func_0x0c595e30(auStack_170,param_2 + 8,0x98);
  FUN_0ca4ef40(4,0,0x2cc34d44,0x2cc30ae0,0x2cbcaff0,unaff_r8,*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x14),
               *(undefined2 *)(param_2 + 0x16),*(undefined1 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x20),
               *(undefined4 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x28),
               *(undefined4 *)(param_2 + 0x2c));
  uVar2 = (uint)*(byte *)(param_2 + 0x67);
  uVar5 = (uint)*(byte *)(param_2 + 0x66);
  uVar3 = (uint)*(byte *)(param_2 + 0x44);
  uVar6 = (uint)*(ushort *)(param_2 + 0x42);
  uVar4 = (uint)*(byte *)(param_2 + 0x40);
  uVar7 = *(undefined4 *)(param_2 + 0x3c);
  uVar8 = (uint)*(byte *)(param_2 + 0x38);
  uVar11 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x34));
  FUN_0ca4ef40(4,0,0x2cc34dd4,0x2cc30ae0,0x2cbcaff0,*(undefined1 *)(param_2 + 0x30),uVar11,uVar8,
               uVar7,uVar4,uVar6,uVar3,uVar5,uVar2);
  uVar2 = (uint)*(byte *)(param_2 + 0x99);
  uVar3 = (uint)*(byte *)(param_2 + 0x98);
  uVar11 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x94));
  uVar12 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x90));
  uVar13 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x8c));
  FUN_0ca4ef40(4,0,0x2cc34e78,0x2cc30ae0,0x2cbcaff0,*(undefined1 *)(param_2 + 0x76),
               *(undefined4 *)(param_2 + 0x78),*(undefined4 *)(param_2 + 0x7c),
               *(undefined4 *)(param_2 + 0x80),*(undefined4 *)(param_2 + 0x84),
               *(undefined1 *)(param_2 + 0x88),uVar6,uVar13,uVar12,uVar11,uVar3,uVar2);
  FUN_0c566824(param_1,auStack_180,0);
  return;
}


