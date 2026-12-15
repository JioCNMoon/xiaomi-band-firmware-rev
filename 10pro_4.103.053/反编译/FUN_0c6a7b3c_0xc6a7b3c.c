// FUN_0c6a7b3c @ 0xc6a7b3c  (thumb)

undefined4 FUN_0c6a7b3c(int *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  iVar8 = *param_1;
  if ((((iVar8 == 0) || (iVar10 = *(int *)(iVar8 + 4), iVar10 == 0)) ||
      (*(byte *)(iVar8 + 1) <= param_2)) ||
     ((*(byte *)(iVar8 + 1) <= param_3 || (param_2 == param_3)))) {
    uVar1 = 0xffffffea;
  }
  else {
    puVar11 = (undefined4 *)(iVar10 + param_2 * 0x14);
    uVar1 = *puVar11;
    uVar2 = puVar11[1];
    uVar3 = puVar11[2];
    uVar5 = puVar11[3];
    uVar6 = puVar11[4];
    iVar9 = param_3 * 0x14;
    if (param_2 < param_3) {
      func_0x0c595c58(puVar11,param_2 * 0x14 + 0x14 + iVar10,(param_3 - param_2) * 0x14);
    }
    else {
      func_0x0c595c58(iVar9 + 0x14 + iVar10,iVar10 + iVar9,(param_2 - param_3) * 0x14);
    }
    puVar11 = (undefined4 *)(*(int *)(iVar8 + 4) + iVar9);
    *puVar11 = uVar1;
    puVar11[1] = uVar2;
    puVar11[2] = uVar3;
    puVar11[3] = uVar5;
    puVar11[4] = uVar6;
    if (*(char *)(iVar8 + 1) != '\0') {
      iVar10 = 0;
      bVar4 = 0;
      do {
        *(byte *)(*(int *)(iVar8 + 4) + iVar10 + 4) = bVar4;
        bVar4 = bVar4 + 1;
        iVar10 = iVar10 + 0x14;
      } while (bVar4 < *(byte *)(iVar8 + 1));
    }
    bVar4 = *(byte *)(iVar8 + 8);
    uVar7 = (uint)bVar4;
    if (uVar7 == param_2) {
      *(char *)(iVar8 + 8) = (char)param_3;
    }
    else if (param_2 < param_3) {
      if (param_2 < uVar7) {
        if (uVar7 <= param_3) {
          bVar4 = bVar4 - 1;
        }
        if (uVar7 <= param_3) {
          *(byte *)(iVar8 + 8) = bVar4;
        }
      }
    }
    else if ((param_3 <= uVar7) && (uVar7 < param_2)) {
      *(byte *)(iVar8 + 8) = bVar4 + 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


