// FUN_0c363644 @ 0xc363644  (thumb)

int FUN_0c363644(int param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined4 *puVar14;
  short asStack_2a [3];
  
  if (cRam20102d54 == '\0') {
    return 2;
  }
  if (param_1 == 0) {
    return 7;
  }
  iVar2 = FUN_0c347f3c(uRam20102d58);
  while( true ) {
    if (iVar2 == 0) {
      return 7;
    }
    iVar3 = FUN_0c347f80(iVar2);
    if (param_1 == iVar3) break;
    iVar2 = FUN_0c347f5c(uRam20102d58,iVar2);
  }
  asStack_2a[0] = *(short *)param_2[1] + *(short *)(param_1 + 4);
  iVar2 = FUN_0c348094(*(undefined4 *)(param_1 + 0x14),0xc362ac9,asStack_2a);
  if (iVar2 != 0) {
    return 7;
  }
  uVar10 = *param_2;
  puVar4 = (undefined2 *)FUN_0ca57fd4(uVar10 * 0x34 + 8);
  if (puVar4 == (undefined2 *)0x0) {
    return 3;
  }
  uVar8 = param_2[1];
  *(uint *)(puVar4 + 2) = uVar10;
  puVar13 = puVar4 + 4;
  if (0 < (int)uVar10) {
    puVar11 = (undefined4 *)(puVar4 + 6);
    iVar2 = 0;
    puVar9 = (undefined4 *)(uVar8 + 4);
    do {
      *(short *)(puVar11 + -1) = *(short *)(param_1 + 4) + *(short *)(puVar9 + -1);
      *(undefined1 *)(puVar11 + 5) = *(undefined1 *)(puVar9 + 5);
      *(short *)((int)puVar11 + 0x16) = (short)puVar9[6];
      *(short *)(puVar11 + 6) = (short)puVar9[7];
      cVar1 = *(char *)(puVar9 + 8);
      *(char *)(puVar11 + 7) = cVar1;
      puVar11[8] = puVar9[9];
      puVar11[9] = puVar9[10];
      uVar8 = puVar9[0xb];
      puVar11[0xb] = 0;
      uVar10 = uVar8 & 0xffff;
      *(short *)(puVar11 + 10) = (short)uVar8;
      if ((cVar1 == '\0') && (uVar10 != 0)) {
        uVar5 = FUN_0ca57fd4(uVar10);
        puVar11[0xb] = uVar5;
        func_0x0c595e30(uVar5,puVar9[0xc],uVar10);
      }
      uVar7 = puVar9[3];
      uVar5 = puVar9[1];
      uVar6 = puVar9[2];
      *puVar11 = *puVar9;
      puVar11[1] = uVar5;
      puVar11[2] = uVar6;
      puVar11[3] = uVar7;
      puVar14 = puVar11 + 4;
      uVar10 = *param_2;
      iVar2 = iVar2 + 1;
      puVar11 = puVar11 + 0xd;
      *puVar14 = puVar9[4];
      puVar9 = puVar9 + 0xe;
    } while (iVar2 < (int)uVar10);
    uVar10 = *(uint *)(puVar4 + 2);
  }
  *puVar4 = puVar4[4];
  puVar4[1] = puVar4[(uVar10 - 1) * 0x1a + 4];
  iVar2 = FUN_0c360084(puVar13,uVar10 & 0xffff);
  if (iVar2 == 0) {
    FUN_0c347f98(*(undefined4 *)(param_1 + 0x14),puVar4);
    return 0;
  }
  iVar3 = *(int *)(puVar4 + 2);
  if (0 < iVar3) {
    iVar12 = 0;
    do {
      while (*(int *)(puVar13 + 0x18) == 0) {
        iVar12 = iVar12 + 1;
        puVar13 = puVar13 + 0x1a;
        if (iVar3 <= iVar12) goto LAB_0c3637b0;
      }
      FUN_0ca57f88();
      iVar3 = *(int *)(puVar4 + 2);
      iVar12 = iVar12 + 1;
      puVar13 = puVar13 + 0x1a;
    } while (iVar12 < iVar3);
  }
LAB_0c3637b0:
  FUN_0ca57f88(puVar4);
  return iVar2;
}


