// FUN_0c0c7998 @ 0xc0c7998  (thumb)

int FUN_0c0c7998(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar9 = 1;
  uVar14 = *(int *)(param_1 + 0x328) + *(int *)(param_1 + 0x32c);
  param_3 = param_3 | param_2 << 0x10;
  iVar10 = *(int *)(param_1 + 0x330);
  iVar3 = 0;
  uVar13 = *(int *)(param_1 + 0x328) + 4;
  do {
    if ((iVar10 == 0) || (uVar14 < uVar13 + 6)) {
      return iVar3;
    }
    uVar7 = uVar13 + ((*(ushort *)(uVar13 + 2) & 0xff) << 8 | (uint)(*(ushort *)(uVar13 + 2) >> 8));
    if (uVar14 <= uVar7) {
      uVar7 = uVar14;
    }
    iVar5 = iVar3;
    if ((uVar9 & *(uint *)(param_1 + 0x334)) != 0) {
      puVar8 = (uint *)(uVar13 + 0xe);
      uVar4 = (*(ushort *)(uVar13 + 6) & 0xff) << 8 | (uint)(*(ushort *)(uVar13 + 6) >> 8);
      uVar2 = *(ushort *)(uVar13 + 4);
      iVar11 = uVar7 - (int)puVar8;
      uVar13 = uVar2 & 0xff;
      if ((int)(iVar11 + uVar4 * -6) < 0 != SBORROW4(iVar11,uVar4 * 6)) {
        uVar4 = iVar11 / 6;
      }
      if ((uVar2 & 0xff) == 0) {
        if ((uVar9 & *(uint *)(param_1 + 0x338)) != 0) {
LAB_0c0c7a7c:
          uVar6 = uVar4;
          if (uVar13 < uVar6) {
            uVar4 = uVar13 + uVar6 >> 1;
            uVar12 = *(uint *)((int)puVar8 + uVar4 * 6);
            uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                     uVar12 >> 0x18;
            if (param_3 != uVar12) break;
            uVar1 = *(ushort *)((int)puVar8 + uVar4 * 6 + 4);
LAB_0c0c7a66:
            iVar5 = (int)(short)((ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8);
            if (-1 < (int)((uint)(uVar2 >> 8) << 0x1c)) {
              iVar5 = iVar3 + iVar5;
            }
          }
          goto LAB_0c0c7a80;
        }
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          uVar13 = *puVar8;
          if (param_3 ==
              (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
              uVar13 >> 0x18)) {
            uVar1 = (ushort)puVar8[1];
            goto LAB_0c0c7a66;
          }
          puVar8 = (uint *)((int)puVar8 + 6);
        }
      }
    }
LAB_0c0c7a80:
    iVar10 = iVar10 + -1;
    uVar9 = uVar9 << 1;
    iVar3 = iVar5;
    uVar13 = uVar7;
  } while( true );
  if (uVar12 < param_3) {
    uVar13 = uVar4 + 1;
    uVar4 = uVar6;
  }
  goto LAB_0c0c7a7c;
}


