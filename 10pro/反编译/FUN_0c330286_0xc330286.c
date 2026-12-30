// FUN_0c330286 @ 0xc330286  (thumb)

void FUN_0c330286(int *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  uint uVar3;
  uint unaff_r5;
  uint uVar4;
  int iVar5;
  uint unaff_r6;
  int iVar6;
  int unaff_r7;
  uint unaff_r9;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = unaff_r5 | unaff_r9;
  uVar8 = unaff_r6 - 0x20;
  bVar11 = -1 < (int)uVar8;
  uVar9 = unaff_r4 + -1 + param_2;
  if (bVar11) {
    uVar8 = (int)uVar4 >> (uVar8 & 0xff);
  }
  uVar10 = uVar9 & 0xffff;
  uVar7 = (uint)(param_3 << (unaff_r6 & 0xff)) >> (unaff_r6 & 0xff) |
          uVar4 << (0x20 - unaff_r6 & 0xff);
  if (bVar11) {
    uVar7 = uVar7 | uVar8;
  }
  *(short *)((int)param_1 + 6) = (short)uVar9;
  iVar5 = (int)uVar4 >> (unaff_r6 & 0xff);
  if ((int)param_2 <= (int)uVar10) {
    uVar4 = 0;
    *(int *)(unaff_r7 + 4) = unaff_r4;
    do {
      while( true ) {
        uVar1 = uRam2cb62504;
        uVar8 = uVar7 >> (uVar4 & 0xff) | iVar5 << (0x20 - uVar4 & 0xff);
        if (-1 < (int)(uVar4 - 0x20)) {
          uVar8 = uVar8 | iVar5 >> (uVar4 - 0x20 & 0xff);
        }
        *(undefined4 *)(unaff_r7 + 8) = uRam2cb62500;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
        uVar1 = uRam2cb62510;
        uVar3 = (uVar10 << 0x10) >> 0x13;
        iVar6 = *param_1;
        *(undefined4 *)(unaff_r7 + 0x10) = uRam2cb6250c;
        *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
        uVar4 = uVar4 + 1;
        uVar9 = uVar10 & 7;
        if (uVar3 == 0) {
          uVar9 = uVar10;
        }
        iVar2 = (unaff_r7 + 0x1f) - uVar9;
        if ((uVar8 & 1) == 0) break;
        uVar10 = uVar10 - 1;
        *(byte *)(iVar6 + uVar3) = *(byte *)(iVar2 + -0x10) | *(byte *)(iVar6 + uVar3);
        param_2 = (uint)*(ushort *)(param_1 + 1);
        if ((int)uVar10 < (int)param_2) goto LAB_0c330340;
      }
      uVar10 = uVar10 - 1;
      *(byte *)(iVar6 + uVar3) = *(byte *)(iVar6 + uVar3) & *(byte *)(iVar2 + -8);
      param_2 = (uint)*(ushort *)(param_1 + 1);
    } while ((int)param_2 <= (int)uVar10);
LAB_0c330340:
    unaff_r4 = *(int *)(unaff_r7 + 4);
  }
  *(short *)(param_1 + 1) = (short)unaff_r4 + (short)param_2;
  return;
}


