// FUN_0c56104c @ 0xc56104c  (thumb)

void FUN_0c56104c(uint *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  
  uVar6 = *param_2;
  uVar7 = param_2[1];
  uVar4 = param_1[4];
  uVar2 = param_1[5];
  if (uVar4 != 0 || uVar2 != 0) {
    if (0x3b < param_3 - param_1[6]) {
      uVar5 = uVar6 - uVar4;
      iVar11 = (uVar7 - uVar2) - (uint)(uVar6 < uVar4);
      if (iVar11 < 0) {
        bVar12 = uVar5 != 0;
        uVar5 = -uVar5;
        iVar11 = -iVar11 - (uint)bVar12;
      }
      uVar10 = *param_1;
      uVar8 = param_1[1];
      uVar3 = uVar5 - uVar10;
      iVar9 = (iVar11 - ((int)uVar10 >> 0x1f)) - (uint)(uVar5 < uVar10);
      if (iVar9 < 0) {
        bVar12 = uVar3 != 0;
        uVar3 = -uVar3;
        iVar9 = -iVar9 - (uint)bVar12;
      }
      iVar1 = (int)uVar8 >> 0x1f;
      if ((int)((iVar1 - iVar9) - (uint)(uVar8 < uVar3)) < 0 !=
          (SBORROW4(iVar1,iVar9) != SBORROW4(iVar1 - iVar9,(uint)(uVar8 < uVar3)))) {
        FUN_0ca4ef40(4,0,0x2cc2fda4,0x2cc2ef2c,param_1[2],param_1[3],uVar10,uVar8,uVar5,iVar11,uVar4
                     ,uVar2,uVar6,uVar7);
        param_1[6] = param_3;
      }
    }
    param_1[4] = uVar6;
    param_1[5] = uVar7;
    return;
  }
  param_1[4] = uVar6;
  param_1[5] = uVar7;
  param_1[6] = param_3;
  return;
}


