// FUN_0c3a2c6c @ 0xc3a2c6c  (thumb)

void FUN_0c3a2c6c(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar1 = *param_1;
  iVar4 = 0;
  FUN_0c2799f4(iVar1 + 0x2c);
  iVar5 = *(int *)(iVar1 + 0x5c);
  puVar9 = *(undefined4 **)(iVar1 + 0x60);
  iVar2 = *(int *)(iVar1 + 0x70);
  puVar7 = *(undefined4 **)(iVar1 + 100);
  iVar8 = *(int *)(iVar1 + 0x68);
  uVar3 = *(uint *)(iVar1 + 0x6c);
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 100) = 0;
  *(undefined4 *)(iVar1 + 0x68) = 0;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  FUN_0c279a10(iVar1 + 0x2c);
  if (0 < iVar2) {
    do {
      while( true ) {
        iVar1 = puVar9[uVar3 / 0xaa] + (uVar3 % 0xaa) * 0x18;
        uVar6 = *(undefined4 *)(puVar9[uVar3 / 0xaa] + (uVar3 % 0xaa) * 0x18);
        if (*(char *)(iVar1 + 0x10) == '\0') break;
        (**(code **)(iVar1 + 4))
                  (1,*(char *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc)
                   ,uVar6);
        FUN_0c3a1188(uVar6);
        if (uVar3 + 1 < 0x154) goto LAB_0c3a28e6;
LAB_0c3a2932:
        puVar10 = puVar9 + 1;
        iVar4 = iVar4 + 1;
        FUN_0c9c1eac(*puVar9,0xff0);
        uVar3 = uVar3 - 0xa9;
        puVar9 = puVar10;
        if (iVar2 == iVar4) goto joined_r0x0c3a2956;
      }
      (**(code **)(iVar1 + 4))(1,*(undefined4 *)(iVar1 + 8));
      FUN_0c3a1188(uVar6);
      if (0x153 < uVar3 + 1) goto LAB_0c3a2932;
LAB_0c3a28e6:
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
  }
joined_r0x0c3a2956:
  for (; 8 < (uint)((int)puVar7 - (int)puVar9); puVar9 = puVar9 + 1) {
    FUN_0c9c1eac(*puVar9,0xff0);
  }
  for (; puVar7 != puVar9; puVar9 = puVar9 + 1) {
    FUN_0c9c1eac(*puVar9,0xff0);
  }
  if (iVar5 != 0) {
    FUN_0c9c1e9c(iVar5,iVar8 - iVar5);
    return;
  }
  return;
}


