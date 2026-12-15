// FUN_0c9e2736 @ 0xc9e2736  (thumb)

void FUN_0c9e2736(int param_1,byte param_2)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  undefined8 uVar9;
  
  pbVar6 = *(byte **)(param_1 + 0xb4);
  bVar1 = *pbVar6;
  pbVar6[0x5a] = param_2;
  if (pbVar6[0x58] == 0) {
    FUN_0c9cb77c(bVar1,0xc9e26e9);
    pbVar6[0x10] = 0;
    return;
  }
  if (bVar1 < 3) {
    if (*(char *)(param_1 + 3) == '\0') {
      uVar5 = *(undefined4 *)(pbVar6 + 0x38);
    }
    else {
      uVar5 = 0;
    }
    FUN_0c9cb848(bVar1,*(undefined4 *)(pbVar6 + 0x28),uVar5);
    pbVar6[0x10] = 0;
    return;
  }
  uVar9 = FUN_0ca3dfe4(0x2ccf5ac0,0x4ed,0);
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uVar2 = (uint)*(ushort *)((int)uVar9 + param_1);
  iVar8 = 0x200ed800;
  pcVar7 = pcRam200ed8b4;
  if ((*pcRam200ed8b4 != '\0') &&
     (iVar8 = 0x200ed560, pcVar7 = pcRam200ed614, *pcRam200ed614 != '\0')) {
LAB_0c9e282c:
                    /* WARNING: Does not return */
    UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc9e2832);
    (*UNRECOVERED_JUMPTABLE)();
  }
  if (iVar4 != 0) {
    uVar2 = FUN_0ca4ef40(2,0,0x2ccf5ae8,iVar4,param_1,pbVar6);
  }
  pcVar7[0x3c] = '\0';
  uVar9 = FUN_0ca61c6c(uVar2);
  *(undefined8 *)(pcVar7 + 0x40) = uVar9;
  piVar3 = (int *)(pcVar7 + 0x48);
  pcVar7[0x3d] = '\x01';
  if (1 < *piVar3) goto LAB_0c9e27c2;
  iVar4 = *piVar3;
  if (*(int *)(pcVar7 + 0x4c) << 0x1d < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0c9e282c;
  }
  if (-1 < iVar4) {
    if (iVar4 == 0x7fffffff) goto LAB_0c9e27c2;
    ExclusiveAccess(piVar3);
    if (*piVar3 == iVar4) {
      *piVar3 = iVar4 + 1;
      goto LAB_0c9e27c2;
    }
  }
  FUN_0ca67ffc();
LAB_0c9e27c2:
  iVar4 = FUN_0c9f3714(pcVar7 + 0x60);
  if (0 < iVar4) {
    FUN_0c9f2ce4(pcVar7 + 0x60);
  }
  FUN_0c9fa02c(iVar8);
  if (*(short *)(iVar8 + 0x60) != *(short *)(iVar8 + 0x62)) {
    iVar4 = *(int *)(iVar8 + 0x68);
    if (*(short *)(iVar8 + 0x62) < *(short *)(iVar8 + 0x60)) {
      *(int *)(iVar8 + 0x90) = (int)*(short *)(iVar8 + 0x60) - (int)*(short *)(iVar8 + 0x62);
      *(int *)(iVar8 + 0x88) = *(short *)(iVar8 + 0x62) + iVar4;
      *(undefined4 *)(iVar8 + 0x8c) = 0;
      *(undefined4 *)(iVar8 + 0x94) = 0;
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar8 + 0xb0) + 0x20);
    }
    else {
      *(int *)(iVar8 + 0x8c) = iVar4;
      *(int *)(iVar8 + 0x90) = (int)*(short *)(iVar8 + 100) - (int)*(short *)(iVar8 + 0x62);
      *(int *)(iVar8 + 0x88) = *(short *)(iVar8 + 0x62) + iVar4;
      *(int *)(iVar8 + 0x94) = (int)*(short *)(iVar8 + 0x60);
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar8 + 0xb0) + 0x20);
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9f9fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    return;
  }
  return;
}


