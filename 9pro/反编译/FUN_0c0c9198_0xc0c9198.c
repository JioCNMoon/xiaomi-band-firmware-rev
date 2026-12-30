// FUN_0c0c9198 @ 0xc0c9198  (thumb)

int FUN_0c0c9198(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint auStack_2c [2];
  
  iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x6b65726e,param_2,auStack_2c);
  if (iVar1 == 0) {
    if (auStack_2c[0] < 4) {
      iVar1 = 0x8e;
    }
    else {
      iVar1 = FUN_0c0b6d86(param_2,auStack_2c[0],param_1 + 0x328);
      if (iVar1 == 0) {
        iVar5 = *(int *)(param_1 + 0x328);
        *(uint *)(param_1 + 0x32c) = auStack_2c[0];
        uVar7 = (*(ushort *)(iVar5 + 2) & 0xff) << 8 | (uint)(*(ushort *)(iVar5 + 2) >> 8);
        if (0x1f < uVar7) {
          uVar7 = 0x20;
        }
        auStack_2c[0] = iVar5 + auStack_2c[0];
        uVar8 = 0;
        uVar9 = 0;
        uVar10 = 0;
        uVar3 = iVar5 + 4;
        while ((uVar8 != uVar7 && (uVar3 + 6 <= auStack_2c[0]))) {
          uVar2 = (*(ushort *)(uVar3 + 2) & 0xff) << 8 | (uint)(*(ushort *)(uVar3 + 2) >> 8);
          if (uVar2 < 0xf) break;
          uVar2 = uVar2 + uVar3;
          if (auStack_2c[0] <= uVar2) {
            uVar2 = auStack_2c[0];
          }
          if ((((*(ushort *)(uVar3 + 4) & 0xff) == 0) && ((*(ushort *)(uVar3 + 4) >> 8 & 3) == 1))
             && (uVar3 + 0xe <= uVar2)) {
            iVar5 = uVar2 - (uVar3 + 0xe);
            uVar6 = (*(ushort *)(uVar3 + 6) & 0xff) << 8 | (uint)(*(ushort *)(uVar3 + 6) >> 8);
            if ((int)(iVar5 + uVar6 * -6) < 0 != SBORROW4(iVar5,uVar6 * 6)) {
              uVar6 = iVar5 / 6;
            }
            uVar11 = 1 << (uVar8 & 0xff);
            uVar10 = uVar10 | uVar11;
            if (uVar6 != 0) {
              uVar12 = *(uint *)(uVar3 + 0xe);
              puVar4 = (uint *)(uVar3 + 0x14);
              uVar3 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                      uVar12 >> 0x18;
              while (uVar6 = uVar6 - 1, uVar6 != 0) {
                uVar12 = *puVar4;
                uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                         (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18;
                if (uVar12 <= uVar3) goto LAB_0c0c9270;
                puVar4 = (uint *)((int)puVar4 + 6);
                uVar3 = uVar12;
              }
              uVar9 = uVar9 | uVar11;
            }
          }
LAB_0c0c9270:
          uVar8 = uVar8 + 1;
          uVar3 = uVar2;
        }
        *(uint *)(param_1 + 0x330) = uVar8;
        *(uint *)(param_1 + 0x334) = uVar10;
        *(uint *)(param_1 + 0x338) = uVar9;
      }
    }
  }
  return iVar1;
}


