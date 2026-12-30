// FUN_0c381460 @ 0xc381460  (thumb)

void FUN_0c381460(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 auStack_180 [2];
  undefined2 uStack_178;
  undefined1 auStack_170 [324];
  
  if (sRam2010a790 != 0x11) {
    uVar1 = *(undefined2 *)(param_2 + 8);
  }
  else {
    uVar1 = 0x11;
  }
  if (sRam2010a790 == 0x11) {
    *(undefined2 *)(param_2 + 8) = uVar1;
  }
  if (*(char *)(param_2 + 0x76) == '\0') {
    uVar15 = *(undefined8 *)(param_2 + 0x78);
    uVar14 = *(undefined8 *)(param_2 + 0x80);
    uVar11 = 0;
  }
  else {
    fVar12 = *(float *)(param_1 + 0x358);
    uVar14 = FUN_0c67ddfc(ABS(fVar12));
    iVar2 = FUN_0c67e390((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xd2f1a9fc,0x3f50624d);
    if (iVar2 != 0) {
      uVar14 = FUN_0c67ddfc(ABS(*(float *)(param_1 + 0x35c)));
      iVar2 = FUN_0c67e390((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xd2f1a9fc,0x3f50624d);
      if (iVar2 != 0) {
        uVar15 = *(undefined8 *)(param_2 + 0x78);
        uVar14 = *(undefined8 *)(param_2 + 0x80);
        uVar11 = 0;
        *(undefined1 *)(param_2 + 0x76) = 0;
        goto LAB_0c381492;
      }
    }
    uVar14 = FUN_0c67ddfc(fVar12);
    *(undefined8 *)(param_2 + 0x80) = uVar14;
    uVar15 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x35c));
    uVar11 = 1;
    *(undefined8 *)(param_2 + 0x78) = uVar15;
  }
LAB_0c381492:
  func_0x0c4c8980(auStack_180,0,0x150);
  uStack_178 = 0xb;
  auStack_180[0] = 0x190d17;
  func_0x0c4c8db0(auStack_170,param_2 + 8,0x98);
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x94));
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x90));
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x8c));
  uVar6 = (uint)*(byte *)(param_2 + 0x67);
  uVar3 = (uint)*(byte *)(param_2 + 0x66);
  uVar7 = (uint)*(byte *)(param_2 + 0x44);
  uVar4 = (uint)*(ushort *)(param_2 + 0x42);
  uVar8 = (uint)*(byte *)(param_2 + 0x40);
  uVar5 = *(undefined4 *)(param_2 + 0x3c);
  uVar9 = (uint)*(byte *)(param_2 + 0x38);
  uVar10 = (uint)*(byte *)(param_2 + 0x88);
  uVar13 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x34));
  FUN_0c130d20(4,0x2cb74f58,0x2cb71b50,0x2cb7480c,uVar1,*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x14),
               *(undefined2 *)(param_2 + 0x16),*(undefined1 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x20),
               *(undefined4 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x28),
               *(undefined4 *)(param_2 + 0x2c),*(undefined1 *)(param_2 + 0x30),uVar13,uVar9,uVar5,
               uVar8,uVar4,uVar7,uVar3,uVar6,uVar11,uVar15,uVar14,uVar10);
  FUN_0c3707fc(param_1,auStack_180,0);
  return;
}


