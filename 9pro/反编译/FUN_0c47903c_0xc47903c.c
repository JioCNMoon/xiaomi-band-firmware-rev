// FUN_0c47903c @ 0xc47903c  (thumb)

void FUN_0c47903c(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  
  piVar8 = *(int **)(*piRam200b3750 + 0xc);
  iVar6 = piVar8[2];
  if ((piVar8[1] != 0) && (bVar13 = *piVar8 != iVar6, iVar6 = piVar8[1], bVar13)) {
    iVar6 = *piVar8;
  }
  uVar9 = 0;
  iVar11 = 0x2370;
  uVar5 = 0;
  uVar4 = 0;
  do {
    iVar12 = 0xb7;
    iVar7 = iVar11 * 3 + iVar6;
    do {
      iVar12 = iVar12 + 1;
      uVar4 = uVar4 + *(byte *)(iVar7 + 0x227);
      uVar5 = uVar5 + *(byte *)(iVar7 + 0x226);
      pbVar1 = (byte *)(iVar7 + 0x225);
      iVar7 = iVar7 + 3;
      uVar9 = uVar9 + *pbVar1;
    } while (iVar12 != 0xdb);
    iVar11 = iVar11 + 0x150;
  } while (iVar11 != 0x52b0);
  *(char *)(param_1 + 0x7a) = (char)(uVar9 / 0x510);
  *(char *)(param_1 + 0x78) = (char)(uVar4 / 0x510);
  *(char *)(param_1 + 0x79) = (char)(uVar5 / 0x510);
  uVar3 = FUN_0c3c8a2c();
  *(undefined2 *)(param_1 + 0x7c) = uVar3;
  puVar10 = (undefined4 *)(param_1 + 0x10);
  do {
    puVar2 = puVar10 + 1;
    puVar10[0x1e] = *puVar2;
    puVar10 = puVar2;
  } while ((undefined4 *)(param_1 + 0x34) != puVar2);
  return;
}


