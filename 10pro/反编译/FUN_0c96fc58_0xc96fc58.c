// FUN_0c96fc58 @ 0xc96fc58  (thumb)

uint FUN_0c96fc58(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  bVar1 = *param_1;
  uVar2 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 != 0) {
      uVar6 = uVar2;
      uVar7 = uVar2;
      uVar9 = uVar2;
      uVar10 = uVar2;
      if (param_1[1] == 0x2d) goto LAB_0c96fcb8;
      do {
        uVar9 = uVar10;
        if (param_1[uVar10 + 1] == 0x2e) {
          uVar6 = uVar7 + 1;
          if (1 < (int)(uVar7 + 1)) {
            return uVar2;
          }
        }
        else {
          uVar6 = uVar7;
          if (9 < param_1[uVar10 + 1] - 0x30) {
            return uVar2;
          }
        }
LAB_0c96fcb8:
        uVar7 = uVar6;
        uVar10 = uVar9 + 1;
      } while (uVar9 + 1 < (uint)(bVar1 >> 1));
    }
    pbVar3 = param_1 + 1;
  }
  else {
    pbVar3 = *(byte **)(param_1 + 8);
    iVar8 = 0;
    for (iVar5 = 0; iVar5 != *(int *)(param_1 + 4); iVar5 = iVar5 + 1) {
      if ((iVar5 != 0) || (*pbVar3 != 0x2d)) {
        if (pbVar3[iVar5] == 0x2e) {
          iVar8 = iVar8 + 1;
          if (1 < iVar8) {
            return 0;
          }
        }
        else if (9 < pbVar3[iVar5] - 0x30) {
          return 0;
        }
      }
    }
  }
  uVar4 = FUN_0c12bcd8(pbVar3);
  *param_2 = uVar4;
  return 1;
}


