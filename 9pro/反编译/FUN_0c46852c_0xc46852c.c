// FUN_0c46852c @ 0xc46852c  (thumb)

void FUN_0c46852c(void)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  bool bVar5;
  float in_s14;
  uint uVar6;
  uint uVar7;
  undefined8 unaff_d8;
  float unaff_s18;
  
  uVar6 = FPToFixed(unaff_s18 / in_s14,0x20,0x20,0x11,0,3);
  iVar4 = (int)uVar6 >> 0x1f;
  if ((int)((iVar4 + 1) - (uint)(uVar6 < 0xfff00000)) < 0 !=
      (SBORROW4(iVar4,-1) != SBORROW4(iVar4 + 1,(uint)(uVar6 < 0xfff00000)))) {
    iVar4 = -1;
    uVar6 = 0xfff00000;
  }
  uVar7 = FPToFixed((float)((ulonglong)unaff_d8 >> 0x20) / 9.8,0x20,0x20,0x11,0,3);
  if ((int)(uint)(uVar6 < 0x100000) <= iVar4) {
    uVar6 = 0xfffff;
  }
  if ((int)uVar6 < 0) {
    sVar2 = 0x2000;
    uVar6 = -uVar6;
  }
  else {
    sVar2 = 0;
  }
  sVar2 = sVar2 + (short)(uVar6 >> 0x10);
  *(undefined4 *)(unaff_r4 + 8) = unaff_r7;
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r6;
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 10 + 2) = (short)uVar6;
  iVar4 = (int)uVar7 >> 0x1f;
  if ((int)((iVar4 + 1) - (uint)(uVar7 < 0xfff00000)) < 0 !=
      (SBORROW4(iVar4,-1) != SBORROW4(iVar4 + 1,(uint)(uVar7 < 0xfff00000)))) {
    iVar4 = -1;
    uVar7 = 0xfff00000;
  }
  if ((int)(uint)(uVar7 < 0x100000) <= iVar4) {
    uVar7 = 0xfffff;
  }
  if ((int)uVar7 < 0) {
    sVar2 = sVar2 + 0x4000;
    uVar7 = -uVar7;
  }
  uVar6 = FPToFixed((float)unaff_d8 / 9.8,0x20,0x20,0x11,0,3);
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 10 + 4) = (short)uVar7;
  uVar3 = sVar2 + (short)(uVar7 >> 0x10) * 0x10;
  iVar4 = (int)uVar6 >> 0x1f;
  if ((int)((iVar4 + 1) - (uint)(uVar6 < 0xfff00000)) < 0 !=
      (SBORROW4(iVar4,-1) != SBORROW4(iVar4 + 1,(uint)(uVar6 < 0xfff00000)))) {
    iVar4 = -1;
    uVar6 = 0xfff00000;
  }
  if ((int)(uint)(uVar6 < 0x100000) <= iVar4) {
    uVar6 = 0xfffff;
  }
  bVar5 = (int)uVar6 < 0;
  if (bVar5) {
    uVar6 = -uVar6;
  }
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 10 + 6) = (short)uVar6;
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  if (bVar5) {
    uVar3 = uVar3 ^ 0x8000;
  }
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  *(ushort *)(unaff_r5 + (uint)uVar1 * 10 + 8) = uVar3 + (short)(((int)uVar6 >> 0x10) << 8);
  return;
}


