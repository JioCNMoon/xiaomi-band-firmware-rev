// FUN_0c468576 @ 0xc468576  (thumb)

void FUN_0c468576(undefined4 param_1,int param_2,short param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  char in_NG;
  char in_OV;
  bool bVar4;
  uint in_s14;
  uint uVar5;
  float unaff_s16;
  
  if (in_NG == in_OV) {
    param_3 = 0;
  }
  else {
    param_4 = -param_4;
  }
  param_3 = param_3 + (short)((uint)param_4 >> 0x10);
  *(undefined4 *)(unaff_r4 + 8) = unaff_r7;
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r6;
  *(short *)(unaff_r5 + param_2 * 10 + 2) = (short)param_4;
  iVar2 = (int)in_s14 >> 0x1f;
  if ((int)((iVar2 + 1) - (uint)(in_s14 < 0xfff00000)) < 0 !=
      (SBORROW4(iVar2,-1) != SBORROW4(iVar2 + 1,(uint)(in_s14 < 0xfff00000)))) {
    iVar2 = -1;
    in_s14 = 0xfff00000;
  }
  if ((int)(uint)(in_s14 < 0x100000) <= iVar2) {
    in_s14 = 0xfffff;
  }
  if ((int)in_s14 < 0) {
    param_3 = param_3 + 0x4000;
    in_s14 = -in_s14;
  }
  uVar5 = FPToFixed(unaff_s16 / 9.8,0x20,0x20,0x11,0,3);
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 10 + 4) = (short)in_s14;
  uVar3 = param_3 + (short)(in_s14 >> 0x10) * 0x10;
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


