// FUN_0ca78a60 @ 0xca78a60  (thumb)

int FUN_0ca78a60(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  
  iVar1 = FUN_0ca6fa40();
  if ((iVar1 == 0) && (uVar12 = (uint)*param_1, uVar12 != 0)) {
    pbVar4 = param_1 + uVar12 * 0x10;
    iVar16 = 0;
    pbVar9 = param_1;
    uVar18 = uVar12;
    do {
      uVar2 = *(undefined4 *)(pbVar9 + 4);
      uVar7 = *(undefined4 *)(pbVar9 + 8);
      *(undefined4 *)(pbVar9 + 4) = *(undefined4 *)(pbVar4 + 4);
      uVar10 = *(undefined4 *)(pbVar9 + 0xc);
      *(undefined4 *)(pbVar9 + 8) = *(undefined4 *)(pbVar4 + 8);
      iVar16 = iVar16 + 1;
      *(undefined4 *)(pbVar9 + 0xc) = *(undefined4 *)(pbVar4 + 0xc);
      uVar8 = *(undefined4 *)(pbVar9 + 0x10);
      uVar18 = uVar18 - 1;
      pbVar9 = pbVar9 + 0x10;
      *(undefined4 *)pbVar9 = *(undefined4 *)(pbVar4 + 0x10);
      *(undefined4 *)(pbVar4 + 4) = uVar2;
      *(undefined4 *)(pbVar4 + 8) = uVar7;
      *(undefined4 *)(pbVar4 + 0xc) = uVar10;
      *(undefined4 *)(pbVar4 + 0x10) = uVar8;
      pbVar4 = pbVar4 + -0x10;
    } while (iVar16 < (int)uVar18);
    if (uVar12 != 1) {
      pbVar9 = param_1 + uVar12 * 0x10 + -0x10;
      do {
        uVar13 = *(uint *)(param_1 + 0x18);
        uVar3 = *(uint *)(param_1 + 0x20);
        uVar15 = *(uint *)(param_1 + 0x14);
        uVar5 = *(uint *)(param_1 + 0x1c);
        uVar12 = uVar3 << 0x10;
        uVar18 = (uVar5 >> 0x10) << 0x18 | (uVar5 >> 0x18) << 0x10;
        uVar17 = uVar18 | (uVar5 & 0xff) << 8 | uVar5 >> 8 & 0xff;
        uVar11 = ((uVar12 & 0xff0000) >> 0x10) << 0x18 | (uVar12 >> 0x18) << 0x10 |
                 (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
        uVar5 = uVar13 ^ uVar17;
        uVar5 = ((uVar5 >> 0x10) << 0x18 | (uVar5 >> 0x18) << 0x10 | (uVar5 & 0xff) << 8 |
                uVar5 >> 8 & 0xff) ^ uVar11 ^ (uVar15 >> 0x10 | uVar15 << 0x10);
        uVar3 = (uVar3 >> 0x10 | uVar12) ^ (uVar18 >> 0x10 | uVar17 << 0x10);
        uVar12 = uVar13 << 0x10;
        uVar14 = (((uVar12 & 0xff0000) >> 0x10) << 0x18 | (uVar12 >> 0x18) << 0x10 |
                  (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) ^ (uVar15 >> 0x10 | uVar15 << 0x10)
        ;
        uVar18 = uVar5 << 0x10;
        uVar6 = uVar5 ^ (uVar3 >> 0x10 | uVar3 << 0x10);
        *(uint *)(param_1 + 0x14) =
             (uVar13 >> 0x10 | uVar12) ^
             ((uVar6 >> 0x10) << 0x18 | (uVar6 >> 0x18) << 0x10 | (uVar6 & 0xff) << 8 |
             uVar6 >> 8 & 0xff);
        *(uint *)(param_1 + 0x18) = uVar5 ^ uVar3 ^ uVar15;
        *(uint *)(param_1 + 0x1c) =
             uVar11 ^ (((uVar14 << 0x10 & 0xff0000) >> 0x10) << 0x18 |
                       ((uVar14 << 0x10) >> 0x18) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                      uVar14 >> 0x18) ^ (uVar5 >> 0x10 | uVar18);
        *(uint *)(param_1 + 0x20) =
             uVar17 ^ (((uVar18 & 0xff0000) >> 0x10) << 0x18 | (uVar18 >> 0x18) << 0x10 |
                       (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) ^ uVar14;
        param_1 = param_1 + 0x10;
      } while (pbVar9 != param_1);
    }
  }
  return iVar1;
}


