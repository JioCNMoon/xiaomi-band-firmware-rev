// FUN_0ca21910 @ 0xca21910  (thumb)

undefined4 FUN_0ca21910(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int unaff_r6;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  
  if (((param_1 == 0) || (param_3 == (int *)0x0)) || (*(ushort *)(param_1 + 0x58) <= param_2)) {
    FUN_0ca3dfe4(0x2ccf9c48,0x566,0);
  }
  else {
    unaff_r6 = *(int *)(*(int *)(param_1 + 0x5c) + param_2 * 8);
    if (unaff_r6 != 0) {
      iVar6 = *param_3;
      iVar10 = *(int *)(unaff_r6 + 0x14);
      iVar1 = func_0x0cbbb1f8(*(undefined4 *)(*(int *)(param_1 + 0x5c) + param_2 * 8 + 4));
      iVar1 = iVar1 + iVar6 + iVar10;
      *param_3 = iVar1 + 1;
      if (*(char *)(unaff_r6 + 0x18) == '\0') {
        uVar4 = param_3[4];
        uVar7 = *(int *)(unaff_r6 + 0x14) + (uint)*(ushort *)(unaff_r6 + 0x58) * -8;
        uVar8 = uVar7 >> 3;
        *param_3 = iVar1 + 0x61;
        param_3[1] = param_3[1] + uVar7;
        param_3[4] = uVar4 + uVar8;
        param_3[5] = param_3[5] + (uint)CARRY4(uVar4,uVar8);
        return 0;
      }
      *param_3 = iVar1 + 0x69;
      uVar4 = param_3[2];
      param_3[1] = (param_3[1] + *(int *)(unaff_r6 + 0x14)) - *(int *)(unaff_r6 + 0x5c);
      param_3[2] = uVar4 + 1;
      param_3[3] = param_3[3] + (uint)(0xfffffffe < uVar4);
      return 0;
    }
  }
  uVar12 = FUN_0ca3dfe4(0x2ccf9c48,0x56b,unaff_r6);
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  iVar10 = *(int *)(iVar1 + 0x5c);
  piVar11 = (int *)(iVar10 + iVar6 * 8);
  if (piVar11[1] != 0) {
    FUN_0ca57f88();
    iVar10 = *(int *)(iVar1 + 0x5c);
    piVar11 = (int *)(iVar10 + iVar6 * 8);
  }
  iVar9 = *piVar11;
  iVar2 = *(ushort *)(iVar1 + 0x58) - 1;
  if (iVar6 != iVar2) {
    piVar5 = (int *)(iVar10 + iVar2 * 8);
    iVar6 = piVar5[1];
    *piVar11 = *piVar5;
    piVar11[1] = iVar6;
  }
  *(short *)(iVar1 + 0x58) = (short)iVar2;
  if (*(byte *)(iVar9 + 0x18) == 0) {
    FUN_0ca57f88(*(undefined4 *)(iVar9 + 0x5c));
  }
  else {
    cVar3 = *(char *)(iVar9 + 0x58) + -1;
    *(char *)(iVar9 + 0x58) = cVar3;
    if ((*(char *)(iVar9 + 0x19) != '\0') || (cVar3 != '\0')) {
      return 3;
    }
    if ((*(byte *)(iVar9 + 0x18) & 0xfd) == 1) {
      FUN_0ca57f88(*(undefined4 *)(iVar9 + 0x60));
    }
  }
  FUN_0ca4284c(iVar9);
  FUN_0ca57f88(iVar9);
  return 2;
}


