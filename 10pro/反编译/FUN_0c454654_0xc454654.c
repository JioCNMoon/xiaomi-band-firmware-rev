// FUN_0c454654 @ 0xc454654  (thumb)

void FUN_0c454654(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  
  iVar1 = func_0x0c4c81d8();
  if (*(int *)(param_1 + 0x8b4) != 0) {
    return;
  }
  func_0x0c4c7e08(0);
  iVar12 = 0;
  if (iVar1 != 0) {
    do {
      while( true ) {
        iVar3 = func_0x0c4c86e0(param_1,iVar12);
        puVar9 = *(undefined4 **)(iVar3 + 0x18);
        if (*(char *)((int)puVar9 + 0x13) == '\0') break;
        uVar14 = *puVar9;
        uVar4 = puVar9[1];
        uVar7 = puVar9[2];
        uVar11 = puVar9[3];
        *(byte *)(iVar3 + 0x33) = *(byte *)(iVar3 + 0x33) & 0xf3 | 0xc;
        *(undefined4 *)(iVar3 + 0x1c) = uVar14;
        *(undefined4 *)(iVar3 + 0x20) = uVar4;
        func_0x0c4c91c8(iVar3 + 0x1c,uVar7);
        iVar12 = iVar12 + 1;
        func_0x0c4c8668(iVar3 + 0x1c,uVar11);
        if (iVar1 == iVar12) goto LAB_0c4546da;
      }
      iVar2 = func_0x0c4c9118(iVar3,0x40000);
      if (iVar2 == 0) {
        puVar9 = *(undefined4 **)(iVar3 + 0x18);
        uVar11 = puVar9[3];
        uVar7 = puVar9[2];
        uVar14 = *puVar9;
        uVar4 = puVar9[1];
        *(byte *)(iVar3 + 0x33) = *(byte *)(iVar3 + 0x33) & 0xf3 | 0xc;
        *(undefined4 *)(iVar3 + 0x1c) = uVar14;
        *(undefined4 *)(iVar3 + 0x20) = uVar4;
        func_0x0c4c91c8(iVar3 + 0x1c,uVar7);
        func_0x0c4c8668(iVar3 + 0x1c,uVar11);
        iVar5 = func_0x0c4c81d8(iVar3);
        iVar2 = 0;
        if (iVar5 != 0) {
          do {
            iVar6 = func_0x0c4c86e0(iVar3,iVar2);
            if (iVar6 != 0) {
              piVar10 = *(int **)(iVar6 + 0x18);
              *(byte *)(iVar6 + 0x33) = *(byte *)(iVar6 + 0x33) & 0xf3 | 0xc;
              iVar8 = piVar10[1];
              iVar13 = piVar10[3];
              if ((char)piVar10[4] == '\x05') {
                *(int *)(iVar6 + 0x1c) =
                     *(int *)(iVar3 + 0x1c) +
                     (((*(int *)(iVar3 + 0x24) - *(int *)(iVar3 + 0x1c)) + 1) - piVar10[2] >> 1) +
                     *piVar10;
                *(int *)(iVar6 + 0x20) =
                     iVar8 + *(int *)(iVar3 + 0x20) +
                             ((*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x20)) + 1 >> 1);
              }
              else if ((char)piVar10[4] == '\b') {
                *(int *)(iVar6 + 0x1c) = *(int *)(iVar3 + 0x24) + *piVar10;
                *(int *)(iVar6 + 0x20) =
                     iVar8 + *(int *)(iVar3 + 0x20) +
                             (((*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x20)) + 1) - iVar13 >> 1)
                ;
              }
              func_0x0c4c91c8(iVar6 + 0x1c);
              func_0x0c4c8668(iVar6 + 0x1c,iVar13);
            }
            iVar2 = iVar2 + 1;
          } while (iVar5 != iVar2);
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar1 != iVar12);
  }
LAB_0c4546da:
  func_0x0c4c7e08(1);
  return;
}


