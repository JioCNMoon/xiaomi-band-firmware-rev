// FUN_0c2ee430 @ 0xc2ee430  (thumb)

int FUN_0c2ee430(int param_1,undefined4 param_2)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_34;
  uint auStack_2c [2];
  
  iVar3 = (**(code **)(param_1 + 0x204))(param_1,0x6b65726e,param_2,auStack_2c);
  if (iVar3 == 0) {
    if (auStack_2c[0] < 4) {
      return 0x8e;
    }
    iVar3 = FUN_0c2ddbd0(param_2,auStack_2c[0],param_1 + 0x328);
    if (iVar3 == 0) {
      iVar7 = *(int *)(param_1 + 0x328);
      *(uint *)(param_1 + 0x32c) = auStack_2c[0];
      uVar2 = *(ushort *)(iVar7 + 2);
      auStack_2c[0] = iVar7 + auStack_2c[0];
      uVar10 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      if (0x1f < uVar10) {
        uVar10 = 0x20;
      }
      uVar4 = 0;
      uVar12 = uVar4;
      uStack_34 = uVar4;
      if ((uVar2 != 0) && (iVar7 + 10U <= auStack_2c[0])) {
        uVar11 = 1;
        uVar5 = iVar7 + 4;
        while( true ) {
          uVar8 = (*(ushort *)(uVar5 + 2) & 0xff) << 8 | (uint)(*(ushort *)(uVar5 + 2) >> 8);
          if (uVar8 < 0xf) break;
          uVar8 = uVar8 + uVar5;
          if (auStack_2c[0] <= uVar8) {
            uVar8 = auStack_2c[0];
          }
          if ((((*(ushort *)(uVar5 + 4) & 0xff) == 0) && ((*(ushort *)(uVar5 + 4) >> 8 & 3) == 1))
             && (uVar5 + 0xe <= uVar8)) {
            uVar13 = uVar8 - (uVar5 + 0xe);
            uVar9 = (*(ushort *)(uVar5 + 6) & 0xff) << 8 | (uint)(*(ushort *)(uVar5 + 6) >> 8);
            if ((int)(uVar13 + uVar9 * -6) < 0 != SBORROW4(uVar13,uVar9 * 6)) {
              uVar9 = uVar13 / 6;
            }
            uVar12 = uVar12 | uVar11;
            if (uVar9 != 0) {
              uVar13 = *(uint *)(uVar5 + 0xe);
              puVar6 = (uint *)(uVar5 + 0x14);
              uVar5 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                      uVar13 >> 0x18;
              do {
                uVar9 = uVar9 - 1;
                if (uVar9 == 0) {
                  uStack_34 = uStack_34 | uVar11;
                  break;
                }
                uVar13 = *puVar6;
                puVar6 = (uint *)((int)puVar6 + 6);
                uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                         (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18;
                bVar1 = uVar5 < uVar13;
                uVar5 = uVar13;
              } while (bVar1);
            }
          }
          uVar4 = uVar4 + 1;
          if ((uVar10 <= uVar4) ||
             (uVar11 = 1 << (uVar4 & 0xff), uVar5 = uVar8, auStack_2c[0] < uVar8 + 6)) break;
        }
      }
      *(uint *)(param_1 + 0x330) = uVar4;
      *(uint *)(param_1 + 0x334) = uVar12;
      *(uint *)(param_1 + 0x338) = uStack_34;
    }
  }
  return iVar3;
}


