// FUN_0c9f74f8 @ 0xc9f74f8  (thumb)

void FUN_0c9f74f8(int param_1,int *param_2,int param_3,int param_4)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int unaff_r6;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  bool bVar13;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if (param_3 != 0) {
    puVar12 = (uint *)(param_1 + 0xe8);
    uVar2 = *puVar12;
    if (uVar2 == 0x7fffffff) {
      bVar13 = (bool)hasExclusiveAccess(puVar12);
      unaff_r6 = 1;
      if (bVar13) {
        unaff_r6 = 0;
        *puVar12 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (uVar2 != 0x7fffffff || unaff_r6 != 0) {
      do {
        iVar10 = FUN_0ca67ca8(puVar12);
        if ((-1 < iVar10) || ((iVar8 = iVar10 + 4, iVar8 != 0 && (iVar10 != -0x7d)))) break;
        uVar2 = *puVar12;
        if (uVar2 == 0x7fffffff) {
          bVar13 = (bool)hasExclusiveAccess(puVar12);
          iVar8 = 1;
          if (bVar13) {
            iVar8 = 0;
            *puVar12 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (uVar2 != 0x7fffffff || iVar8 != 0);
    }
    if (param_4 != 0) goto LAB_0c9f7616;
LAB_0c9f7538:
    uVar2 = FUN_0ca421ec(param_1 + 0x20c,param_2,param_3);
    ExclusiveAccess(puVar12);
    bVar13 = *puVar12 != (*puVar12 & 0x7fffffff);
    if (!bVar13) {
      *puVar12 = 0x7fffffff;
      uVar2 = 0;
    }
    if (bVar13 || uVar2 != 0) {
      uVar2 = FUN_0ca67ffc(puVar12);
    }
    puVar11 = (uint *)(param_1 + 0xd8);
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    uVar4 = *puVar11;
    while( true ) {
      bVar13 = uVar4 == 0x7fffffff;
      if (bVar13) {
        bVar13 = (bool)hasExclusiveAccess(puVar11);
        if (bVar13) {
          *puVar11 = uVar6;
        }
        uVar2 = (uint)!bVar13;
        bVar13 = uVar2 == 0;
      }
      if (((bVar13) || (uVar2 = FUN_0ca67ca8(puVar11), -1 < (int)uVar2)) ||
         ((uVar2 != 0xfffffffc && (uVar2 != 0xffffff83)))) break;
      uVar6 = *(uint *)(iRam200b8060 + 0x34);
      uVar4 = *puVar11;
    }
    for (piVar9 = *(int **)(param_1 + 200); piVar9 != (int *)(param_1 + 200);
        piVar9 = (int *)*piVar9) {
      uVar2 = FUN_0ca28594(piVar9 + 2,1);
    }
    ExclusiveAccess(puVar11);
    bVar13 = *puVar11 != (*puVar11 & 0x7fffffff);
    if (!bVar13) {
      *puVar11 = 0x7fffffff;
      uVar2 = 0;
    }
    if (bVar13 || uVar2 != 0) {
      uVar2 = FUN_0ca67ffc(puVar11);
    }
    param_2 = (int *)(param_1 + 0xf8);
    iVar10 = *param_2 + 1;
    if (*param_2 < 1) {
      param_3 = 0x7fffffff;
      do {
        iVar8 = *param_2;
        if (*(int *)(param_1 + 0xfc) << 0x1d < 0) {
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c9f7616:
          cVar3 = (char)*param_2;
          piVar7 = (int *)((int)param_2 + param_3 + -1);
          iVar10 = *(int *)(param_1 + 0x108);
          piVar9 = param_2;
          if (cVar3 == '$') goto LAB_0c9f7686;
          if (iVar10 == 0) goto LAB_0c9f7674;
LAB_0c9f762e:
          if ((cVar3 != '\r') && (cVar3 != '\n')) {
            uVar2 = iVar10 + 1;
            if (uVar2 < 0x100) goto LAB_0c9f7698;
            *(undefined1 *)(iVar10 + param_1 + 0x10c) = 0;
            FUN_0ca4ef40(0x2903,0,0x2ccf7cc4,0x2ce25c20,param_1 + 0x10c);
            iVar10 = *(int *)(param_1 + 0x108);
          }
          do {
            *(undefined1 *)(iVar10 + param_1 + 0x10c) = 0;
            FUN_0c9f6e8c(param_1,param_1 + 0x10c);
            *(undefined4 *)(param_1 + 0x108) = 0;
LAB_0c9f7674:
            do {
              if (piVar7 == piVar9) goto LAB_0c9f7538;
              pcVar1 = (char *)((int)piVar9 + 1);
              piVar9 = (int *)((int)piVar9 + 1);
            } while (*pcVar1 != '$');
LAB_0c9f7686:
            while( true ) {
              iVar10 = 0;
              *(undefined4 *)(param_1 + 0x108) = 0;
              if (((char)*piVar9 == '\r') || ((char)*piVar9 == '\n')) break;
              uVar2 = 1;
LAB_0c9f7698:
              *(uint *)(param_1 + 0x108) = uVar2;
              *(char *)(iVar10 + param_1 + 0x10c) = (char)*piVar9;
              if (piVar7 == piVar9) goto LAB_0c9f7538;
              cVar3 = *(char *)((int)piVar9 + 1);
              piVar9 = (int *)((int)piVar9 + 1);
              if (cVar3 != '$') {
                iVar10 = *(int *)(param_1 + 0x108);
                goto LAB_0c9f762e;
              }
            }
          } while( true );
        }
        if (iVar8 < 0) {
LAB_0c9f75f6:
          uVar2 = FUN_0ca67ffc(param_2);
        }
        else if (iVar8 != 0x7fffffff) {
          ExclusiveAccess(param_2);
          iVar5 = *param_2;
          if (iVar5 == iVar8) {
            *param_2 = iVar8 + 1;
            uVar2 = 0;
          }
          if (iVar5 != iVar8 || uVar2 != 0) goto LAB_0c9f75f6;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 2);
    }
  }
  return;
}


