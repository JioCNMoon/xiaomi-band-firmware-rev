// FUN_0c2c84d0 @ 0xc2c84d0  (thumb)

void FUN_0c2c84d0(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int unaff_r6;
  uint uVar10;
  char *pcVar11;
  undefined4 *puVar12;
  bool bVar13;
  
  if (-1 < *(int *)(param_1 + 0xa0) << 0x1f) {
    long_page(param_1,0x2cb4fd60);
    goto LAB_0c2c86ce;
  }
  if (*(int *)(param_1 + 0xa0) << 0x1d < 0) {
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb4fd50);
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x15 < 0)) {
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb4eae4);
    return;
  }
  pcVar11 = *(char **)(param_1 + 0x2d0);
  uVar8 = param_3 + 1;
  if (pcVar11 == (char *)0x0) {
LAB_0c2c8614:
    pcVar11 = (char *)FUN_0c2be940(param_1,uVar8);
    if (pcVar11 == (char *)0x0) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4f760);
      return;
    }
    func_0x0c4c8980(pcVar11,0,uVar8);
    *(char **)(param_1 + 0x2d0) = pcVar11;
    *(uint *)(param_1 + 0x2d4) = uVar8;
  }
  else if (*(uint *)(param_1 + 0x2d4) < uVar8) {
    *(undefined4 *)(param_1 + 0x2d0) = 0;
    *(undefined4 *)(param_1 + 0x2d4) = 0;
    FUN_0c2bea8c(param_1,pcVar11);
    goto LAB_0c2c8614;
  }
  FUN_0c2c215c(param_1,pcVar11,param_3);
  FUN_0c2bb694(param_1,pcVar11,param_3);
  iVar4 = FUN_0c2c6ae0(param_1);
  if (iVar4 != 0) {
    return;
  }
  pcVar11[param_3] = '\0';
  pcVar9 = pcVar11 + param_3;
  cVar3 = *pcVar11;
  pcVar1 = pcVar11;
  while (cVar3 != '\0') {
    pcVar1 = pcVar1 + 1;
    cVar3 = *pcVar1;
  }
  if ((int)pcVar9 - (int)pcVar1 < 0xd) {
    FUN_0c2be6bc(param_1,0x2cb605d8);
    return;
  }
  uVar8 = *(uint *)(pcVar1 + 1);
  uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
  if (pcVar1[1] < '\0') {
    uVar8 = -(-uVar8 & 0x7fffffff);
  }
  uVar6 = *(uint *)(pcVar1 + 5);
  uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (pcVar1[5] < '\0') {
    uVar6 = -uVar6 & 0x7fffffff;
  }
  cVar3 = pcVar1[9];
  if (pcVar1[5] < '\0') {
    uVar6 = -uVar6;
  }
  uVar7 = (uint)(byte)pcVar1[10];
  if (cVar3 == '\0') {
    if (uVar7 != 2) {
LAB_0c2c8666:
      FUN_0c2be6bc(param_1,0x2cb4ff10);
      return;
    }
  }
  else if ((cVar3 == '\x01') || (cVar3 == '\x02')) {
    if (uVar7 != 3) goto LAB_0c2c8666;
  }
  else if (cVar3 == '\x03') {
    if (uVar7 != 4) goto LAB_0c2c8666;
  }
  else {
    FUN_0c2be6bc(param_1,0x2cb4ff28);
  }
  cVar2 = pcVar1[0xb];
  pcVar5 = pcVar1 + 0xb;
  while (cVar2 != '\0') {
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
  }
  iVar4 = FUN_0c2bea58(param_1,uVar7 << 2);
  unaff_r6 = param_1;
  if (iVar4 != 0) {
    puVar12 = (undefined4 *)(iVar4 + -4);
    uVar10 = 0;
    if (uVar7 != 0) {
      do {
        pcVar5 = pcVar5 + 1;
        puVar12 = puVar12 + 1;
        *puVar12 = pcVar5;
        if (pcVar9 < pcVar5) {
LAB_0c2c86ae:
          FUN_0c2bea8c(param_1,iVar4);
          FUN_0c2be6bc(param_1,0x2cb4ff44);
          return;
        }
        while (*pcVar5 != '\0') {
          bVar13 = pcVar9 == pcVar5;
          pcVar5 = pcVar5 + 1;
          if (bVar13) goto LAB_0c2c86ae;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar7);
    }
    FUN_0c2ca2d4(param_1,param_2,pcVar11,uVar8,uVar6,cVar3,uVar7,pcVar1 + 0xb,iVar4);
    FUN_0c2bea8c(param_1,iVar4);
    return;
  }
LAB_0c2c86ce:
  FUN_0c2be6bc(unaff_r6,0x2cb4f760);
  return;
}


