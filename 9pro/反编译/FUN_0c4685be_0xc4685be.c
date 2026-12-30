// FUN_0c4685be @ 0xc4685be  (thumb)

void FUN_0c4685be(undefined4 param_1,undefined4 param_2,short param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int unaff_r4;
  int unaff_r5;
  bool bVar4;
  uint uVar5;
  float unaff_s16;
  
  uVar5 = FPToFixed(unaff_s16 / 9.8,0x20,0x20,0x11,0,3);
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 10 + 4) = (short)param_4;
  uVar3 = param_3 + (short)((uint)param_4 >> 0x10) * 0x10;
  iVar2 = (int)uVar5 >> 0x1f;
  if ((int)((iVar2 + 1) - (uint)(uVar5 < 0xfff00000)) < 0 !=
      (SBORROW4(iVar2,-1) != SBORROW4(iVar2 + 1,(uint)(uVar5 < 0xfff00000)))) {
    iVar2 = -1;
    uVar5 = 0xfff00000;
  }
  if ((int)(uint)(uVar5 < 0x100000) <= iVar2) {
    uVar5 = 0xfffff;
  }
  bVar4 = (int)uVar5 < 0;
  if (bVar4) {
    uVar5 = -uVar5;
  }
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 10 + 6) = (short)uVar5;
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  if (bVar4) {
    uVar3 = uVar3 ^ 0x8000;
  }
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  *(ushort *)(unaff_r5 + (uint)uVar1 * 10 + 8) = uVar3 + (short)(((int)uVar5 >> 0x10) << 8);
  return;
}


