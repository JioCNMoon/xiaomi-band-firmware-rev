// FUN_0c07cf6c @ 0xc07cf6c  (thumb)

undefined4 FUN_0c07cf6c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  
  piVar6 = param_1 + 8;
  FUN_0c06b56e(piVar6);
  while ((char)param_1[0x14] == '\0') {
    iVar1 = 0;
    if (0 < *param_1) {
      uVar5 = param_1[4];
      uVar3 = param_1[5] - uVar5 * ((uint)param_1[5] / uVar5);
      uVar4 = param_1[6] - uVar5 * ((uint)param_1[6] / uVar5);
      bVar7 = uVar4 <= uVar3;
      if (bVar7) {
        uVar4 = uVar5 - uVar3;
      }
      if (!bVar7) {
        uVar4 = uVar4 - uVar3;
      }
      iVar1 = FUN_0c2ff458(*param_1,uVar3 + param_1[3],uVar4,param_1[3],param_4);
      if (iVar1 < 0) break;
      param_1[5] = param_1[5] + iVar1;
    }
    iVar2 = FUN_0c06f8b4(param_1 + 3);
    if (((iVar2 == 0) || (*param_1 < 1)) || (iVar1 == 0)) {
      FUN_0c03d79c(param_1 + 0xe,piVar6);
    }
  }
  FUN_0c03cc28(piVar6);
  return 0;
}


