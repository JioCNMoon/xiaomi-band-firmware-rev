// FUN_0c468598 @ 0xc468598  (thumb)

void FUN_0c468598(undefined4 param_1,int param_2,short param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int unaff_r4;
  int unaff_r5;
  bool in_CY;
  bool bVar4;
  uint uVar5;
  float unaff_s16;
  
  if ((int)((param_2 + 1) - (uint)!in_CY) < 0 !=
      (SBORROW4(param_2,-1) != SBORROW4(param_2 + 1,(uint)!in_CY))) {
    param_2 = -1;
    param_4 = 0xfff00000;
  }
  if ((int)(uint)(param_4 < 0x100000) <= param_2) {
    param_4 = 0xfffff;
  }
  if ((int)param_4 < 0) {
    param_3 = param_3 + 0x4000;
    param_4 = -param_4;
  }
  uVar5 = FPToFixed(unaff_s16 / 9.8,0x20,0x20,0x11,0,3);
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 10 + 4) = (short)param_4;
  uVar3 = param_3 + (short)(param_4 >> 0x10) * 0x10;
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


