// FUN_0c0dd8a0 @ 0xc0dd8a0  (thumb)

undefined4 FUN_0c0dd8a0(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  
  iVar7 = param_1[0x6f];
  if (param_1[0x45] != 0) {
    if (*(int *)(iVar7 + 0x38) == 0) {
      FUN_0c0dd4fa();
    }
    *(int *)(iVar7 + 0x38) = *(int *)(iVar7 + 0x38) + -1;
  }
  if (*(int *)(iVar7 + 0x14) != -1) {
    uVar3 = param_1[0x67];
    iVar11 = *param_2;
    iVar5 = *(int *)(param_1[0x53] + 0x18);
    iVar8 = param_1[0x65];
    while ((0 < iVar8 && (*(short *)(iVar11 + *(int *)(iVar8 * 4 + 0x2c63c598) * 2) == 0))) {
      iVar8 = iVar8 + -1;
    }
    iVar6 = param_1[100];
    while ((iVar6 <= param_1[0x65] &&
           ((iVar9 = *(int *)(iVar7 + (iVar5 + 0x1e) * 4 + 4) + (iVar6 + -1) * 3, iVar6 <= iVar8 ||
            (iVar1 = FUN_0c0da5a4(param_1,iVar9), iVar1 == 0))))) {
      while( true ) {
        iVar1 = *(int *)(iVar6 * 4 + 0x2c63c598);
        iVar6 = iVar6 + 1;
        psVar10 = (short *)(iVar11 + iVar1 * 2);
        sVar2 = (short)(-1 << (uVar3 & 0xff));
        sVar4 = (short)(1 << (uVar3 & 0xff));
        if (*(short *)(iVar11 + iVar1 * 2) != 0) break;
        iVar1 = FUN_0c0da5a4(param_1,iVar9 + 1);
        if (iVar1 != 0) {
          iVar9 = FUN_0c0da5a4(param_1,iVar7 + 0xbc);
          if (iVar9 != 0) {
            sVar4 = sVar2;
          }
          goto LAB_0c0dd95e;
        }
        iVar9 = iVar9 + 3;
        if (param_1[0x65] < iVar6) {
          *(undefined4 *)(*param_1 + 0x14) = 0x7e;
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          *(undefined4 *)(iVar7 + 0x14) = 0xffffffff;
          return 1;
        }
      }
      iVar9 = FUN_0c0da5a4(param_1,iVar9 + 2);
      if (iVar9 != 0) {
        if (-1 < *psVar10) {
          sVar2 = sVar4;
        }
        sVar4 = *psVar10 + sVar2;
LAB_0c0dd95e:
        *psVar10 = sVar4;
      }
    }
  }
  return 1;
}


