// FUN_0ca07488 @ 0xca07488  (thumb)

int FUN_0ca07488(int param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  char acStack_24 [8];
  
  acStack_24[1] = 0x3a;
  uVar7 = *(uint *)(iRam200b8060 + 0x34);
  acStack_24[2] = 0;
  puVar6 = (uint *)(param_1 + 0x8064);
  acStack_24[0] = *(char *)(param_1 + 0x8060) + '0';
  bVar9 = *puVar6 == 0x7fffffff;
  piVar4 = param_2;
  if (bVar9) {
    bVar2 = (bool)hasExclusiveAccess(puVar6);
    piVar4 = (int *)0x1;
    if (bVar2) {
      piVar4 = (int *)0x0;
      *puVar6 = uVar7;
    }
  }
  if (bVar9) {
    bVar9 = piVar4 == (int *)0x0;
  }
  while ((!bVar9 && (iVar8 = FUN_0ca67ca8(puVar6), iVar8 < 0))) {
    if ((iVar8 != -4) && (iVar8 != -0x7d)) {
      return iVar8;
    }
    bVar9 = *puVar6 == 0x7fffffff;
    if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(puVar6), bVar9)) {
      *puVar6 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  iVar8 = 0xca074d9;
  iVar3 = FUN_0ca0b52c(0,acStack_24);
  if (iVar3 == 0) {
    ExclusiveAccess(puVar6);
    if (*puVar6 == (*puVar6 & 0x7fffffff)) {
      *puVar6 = 0x7fffffff;
    }
    else {
      iVar8 = 0xca075f3;
      FUN_0ca67ffc(puVar6);
    }
  }
  else {
    iVar8 = 0xca074df;
    iVar3 = FUN_0ca05b80();
    ExclusiveAccess(puVar6);
    bVar9 = *puVar6 != (*puVar6 & 0x7fffffff);
    if (!bVar9) {
      *puVar6 = 0x7fffffff;
      uVar7 = 0;
    }
    if (bVar9 || uVar7 != 0) {
      iVar8 = 0xca07593;
      FUN_0ca67ffc(puVar6);
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x8060);
  while( true ) {
    bVar9 = uRam200ee564 == 0x7fffffff;
    if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(0x200ee564), bVar9)) {
      uRam200ee564 = *(uint *)(iRam200b8060 + 0x34);
    }
    if (bVar9) break;
    iVar8 = 0xca075d7;
    iVar3 = FUN_0ca67ca8(0x200ee564);
    if (-1 < iVar3) break;
    if ((iVar3 != -4) && (iVar3 != -0x7d)) {
      *param_2 = 0;
                    /* WARNING: Does not return */
      pcVar5 = (code *)software_udf(0xff,0xca075ea);
      (*pcVar5)();
    }
  }
  iVar3 = *(int *)((uint)bVar1 * 8 + 0x2012e0dc);
  *(undefined4 *)((uint)bVar1 * 8 + 0x2012e0dc) = 0;
  ExclusiveAccess(0x200ee564);
  bVar9 = uRam200ee564 != (uRam200ee564 & 0x7fffffff);
  if (!bVar9) {
    uRam200ee564 = 0x7fffffff;
    iVar8 = 0;
  }
  if (bVar9 || iVar8 != 0) {
    FUN_0ca67ffc(0x200ee564);
  }
  *param_2 = iVar3;
  pcVar5 = *(code **)(*(int *)(iVar3 + 0x14) + 4);
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(iVar3);
  }
  FUN_0ca67c64(puVar6);
  FUN_0ca57f88(param_1);
  return 0;
}


