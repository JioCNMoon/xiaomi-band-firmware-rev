// FUN_0c1696bc @ 0xc1696bc  (thumb)

undefined8 FUN_0c1696bc(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piStack_44;
  int iStack_3c;
  int aiStack_38 [5];
  
  iVar7 = 0;
  aiStack_38[0] = 0;
  aiStack_38[1] = 0;
  aiStack_38[2] = 0;
  uVar2 = (uint)*(byte *)(param_1 + 0x61);
  if (param_2 == 0xc) {
    iVar7 = 0;
    piVar9 = (int *)0x2cd85a00;
    piStack_44 = aiStack_38;
    while (1 < uVar2) {
      iVar10 = 0x7fffffff;
      iVar8 = 0;
      iStack_3c = 0;
      do {
        iVar4 = ((uint)*(byte *)(param_1 + 0x60) - iVar8) + 7;
        bVar1 = (byte)iVar4;
        bVar3 = bVar1 & 7;
        if (iVar4 < 1) {
          bVar3 = -(-bVar1 & 7);
        }
        iVar4 = param_1 + (uint)bVar3 * 0xc;
        iVar5 = *(int *)(iVar4 + 8);
        iVar12 = *(int *)(param_1 + (bVar3 + 7 & 7) * 0xc + 8);
        iVar6 = *(int *)(iVar4 + 4);
        iVar4 = FUN_0c17d9b8(iVar5);
        iVar5 = iVar5 - iVar12;
        iVar12 = iVar4 - *piVar9;
        if (iVar12 < 0) {
          iVar12 = *piVar9 - iVar4;
        }
        iVar8 = iVar8 + 1;
        if (iVar12 < iVar10) {
          if (iVar5 < 1) {
            iVar5 = 1;
          }
          iStack_3c = (iVar6 * 1000) / iVar5;
          iVar10 = iVar12;
        }
        uVar2 = (uint)*(byte *)(param_1 + 0x61);
      } while (iVar8 < (int)(uVar2 - 1));
      iVar7 = iVar7 + 1;
      *piStack_44 = iStack_3c;
      if (iVar7 == 3) goto LAB_0c1697b2;
      piVar9 = piVar9 + 1;
      piStack_44 = piStack_44 + 1;
    }
    *piStack_44 = 0;
  }
  else {
    piVar11 = (int *)0x2cd85a00;
    piVar9 = aiStack_38;
    while (1 < uVar2) {
      iVar10 = 0x7fffffff;
      iVar8 = 0;
      iStack_3c = 0;
      do {
        iVar4 = ((uint)*(byte *)(param_1 + 0x60) - iVar8) + 7;
        bVar1 = (byte)iVar4;
        bVar3 = bVar1 & 7;
        if (iVar4 < 1) {
          bVar3 = -(-bVar1 & 7);
        }
        uVar2 = (uint)bVar3;
        iVar12 = *(int *)(param_1 + uVar2 * 0xc + 8);
        iVar5 = *(int *)(param_1 + (uVar2 + 7 & 7) * 0xc + 8);
        iVar6 = *(int *)(param_1 + uVar2 * 0xc);
        iVar4 = FUN_0c17d9b8(iVar12);
        iVar13 = iVar4 - *piVar11;
        if (iVar13 < 0) {
          iVar13 = *piVar11 - iVar4;
        }
        iVar12 = iVar12 - iVar5;
        iVar8 = iVar8 + 1;
        if (iVar13 < iVar10) {
          if (iVar12 < 1) {
            iVar12 = 1;
          }
          iStack_3c = (iVar6 * 1000) / iVar12;
          iVar10 = iVar13;
        }
        uVar2 = (uint)*(byte *)(param_1 + 0x61);
      } while (iVar8 < (int)(uVar2 - 1));
      iVar7 = iVar7 + 1;
      *piVar9 = iStack_3c;
      if (iVar7 == 3) goto LAB_0c1697b2;
      piVar11 = piVar11 + 1;
      piVar9 = piVar9 + 1;
    }
    *piVar9 = 0;
  }
  if (iVar7 != 2) {
    func_0x0c196144(aiStack_38 + iVar7 + 1,0,(3 - (iVar7 + 1)) * 4);
  }
LAB_0c1697b2:
  iVar7 = aiStack_38[0] * 5 + aiStack_38[1] * 0x23 + aiStack_38[2] * 0x3c;
  return CONCAT44(iVar7 * 0x51eb851f,iVar7 / 100);
}


