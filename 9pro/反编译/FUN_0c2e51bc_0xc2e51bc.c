//  @ 0xc2e51bc  (thumb)

void FUN_0c2e51bc(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar2 = FUN_0c2e3784();
  if (iVar2 == 0) {
    uVar8 = 0x2c6e6cc8;
LAB_0c2e51ce:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8501,uVar8);
    return;
  }
  if (iRam200d0b80 == 0) {
    uVar8 = 0x2c6e6eae;
    goto LAB_0c2e51ce;
  }
  func_0x0c06b0e8(6,0x2c6e76c7,0x2c6e6c59,0x2c6e8501,*(undefined1 *)(iRam200d0b80 + 0x38));
  iVar3 = iRam200d0b80;
  if (*(char *)(iRam200d0b80 + 0x38) == '\x01') {
    *(byte *)(*(int *)(iRam200d0b80 + 0x2c) + 0x14) =
         *(byte *)(*(int *)(iRam200d0b80 + 0x2c) + 0x14) | 1;
    *(undefined1 *)(iVar3 + 0x38) = 2;
  }
  else if (*(char *)(iRam200d0b80 + 0x38) != '\x02') goto LAB_0c2e5236;
  cVar1 = *(char *)(iVar3 + 0x39);
  piVar9 = *(int **)(iVar2 + 4);
  if (cVar1 == '\x01') {
    *piVar9 = *piVar9 + iRam200d0884;
  }
  else if (cVar1 == '\x02') {
    piVar9[1] = piVar9[1] + iRam200d0884;
  }
LAB_0c2e5236:
  FUN_0c2e514c(*(int *)(iVar2 + 4) + 8);
  puVar10 = *(undefined4 **)(iVar2 + 4);
  puVar4 = puVar10 + 2;
  uVar8 = puVar10[1];
  uVar11 = *puVar10;
  uVar12 = (uint)*(byte *)(iRam200d0b80 + 0x39);
  func_0x0c06b0e8(6,0x2c6e76de,0x2c6e6c59,0x2c6e8501,uVar12,uVar11,uVar8,puVar4);
  iVar3 = func_0x0c2e7364(0x2c6e772f,*(undefined4 *)(iVar2 + 4),0x18);
  if (iVar3 != 0) {
    func_0x0c06b0e8(3,0x2c6e7746,0x2c6e6c59,0x2c6e8501,uVar12,uVar11,uVar8,puVar4);
  }
  puVar4 = *(undefined4 **)(iVar2 + 8);
  pbVar13 = (byte *)*puVar4;
  uVar8 = puVar4[2];
  uVar11 = puVar4[3];
  uVar5 = puVar4[6];
  uVar6 = *(undefined4 *)(*(int *)(pbVar13 + 8) + 8);
  uVar7 = *(undefined4 *)(*(int *)(pbVar13 + 4) + 8);
  uVar12 = (uint)*pbVar13;
  func_0x0c06b0e8(6,0x2c6e7763,0x2c6e6c59,0x2c6e8501,uVar12,uVar7,uVar6,uVar5,uVar8,uVar11);
  if (*(char *)**(undefined4 **)(iVar2 + 8) != '\0') {
    iVar3 = func_0x0c3dba6c(0);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c6e77a3,0x2c6e6c59,0x2c6e8501,uVar12,uVar7,uVar6,uVar5,uVar8,uVar11);
    }
    pcVar14 = (char *)**(undefined4 **)(iVar2 + 8);
    if (*pcVar14 == '\x01') {
      func_0x0c46d664(*(undefined4 *)(pcVar14 + 4),*(undefined4 *)(pcVar14 + 8));
      func_0x0c06b0e8(6,0x2c6e77c7,0x2c6e6c59,0x2c6e8501,
                      *(undefined4 *)(*(int *)(**(int **)(iVar2 + 8) + 4) + 8),
                      *(undefined4 *)(*(int *)(**(int **)(iVar2 + 8) + 8) + 8),uVar6,uVar5,uVar8,
                      uVar11);
    }
    if (*(int *)(*(int *)(iVar2 + 8) + 0x18) != 0) {
      func_0x0c03b094(0,&uStack_28);
      uVar17 = func_0x0c48607c(uStack_28,uStack_24);
      iVar16 = *(int *)(iVar2 + 8);
      uVar18 = func_0x0c48607c(*(undefined4 *)(iVar16 + 8),*(undefined4 *)(iVar16 + 0xc));
      uVar17 = func_0x0c485d68((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                               (int)((ulonglong)uVar18 >> 0x20));
      uVar17 = func_0x0c48632c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x404e0000);
      uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
      iVar3 = func_0x0c4865f8((int)uVar17,uVar8,0,0);
      if (iVar3 != 0) {
        iVar3 = func_0x0c486688((int)uVar17,uVar8);
        iVar16 = *(int *)(iVar16 + 0x18) - iVar3;
        func_0x0c06b0e8(6,0x2c6e77fa,0x2c6e6c59,0x2c6e8501,iVar3,iVar16);
        func_0x0c3e1900(iVar16);
        func_0x0c06b0e8(6,0x2c6e781f,0x2c6e6c59,0x2c6e8501,iVar16);
      }
    }
  }
  func_0x0c3dbbd0(**(undefined4 **)(iVar2 + 8));
  *(undefined4 *)(*(int *)(iVar2 + 8) + 0x18) = uRam200ccf10;
  puVar4 = *(undefined4 **)(iVar2 + 8);
  puVar15 = (undefined1 *)*puVar4;
  func_0x0c06b0e8(6,0x2c6e7763,0x2c6e6c59,0x2c6e8501,*puVar15,
                  *(undefined4 *)(*(int *)(puVar15 + 4) + 8),
                  *(undefined4 *)(*(int *)(puVar15 + 8) + 8),puVar4[6],puVar4[2],puVar4[3]);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_28 = 3;
  func_0x0c3ddc68(&uStack_28);
  FUN_0c2df524(5,0);
  FUN_0c2df500(3);
  return;
}


