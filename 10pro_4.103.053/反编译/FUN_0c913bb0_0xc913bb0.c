// FUN_0c913bb0 @ 0xc913bb0  (thumb)

void FUN_0c913bb0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  int iStack_50;
  int iStack_4c;
  undefined4 *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (param_1 == 0) {
    return;
  }
  piVar15 = &iStack_50;
  piVar14 = &iStack_50;
  piVar6 = &iStack_50;
  puVar10 = *(uint **)(param_1 + 0x70);
  if (puVar10 != (uint *)0x0) {
    puVar1 = (undefined4 *)FUN_0c91398c(*(undefined4 *)(param_1 + 0x58));
    if (puVar1 == (undefined4 *)0x0) {
      iStack_50 = 0x2ce07cd8;
      FUN_0ca4ef40(3,0,0x2ccda988,0x2cbcb2dc);
      FUN_0c913a5c(param_1);
      return;
    }
    FUN_0ca4584c();
    iStack_30 = 0;
    iVar2 = FUN_0c33a100(&iStack_30,*(undefined4 *)(param_1 + 0x58),6);
    if ((iVar2 == 0) && (iStack_30 != 0)) {
      uVar7 = *puVar10;
      if (uVar7 != 0) {
        uVar12 = 0;
        iVar3 = iStack_30;
        puVar11 = puVar10;
        puStack_34 = puVar1;
        do {
          puVar11 = puVar11 + 1;
          uVar8 = *puVar11;
          if (uVar8 != 0) {
            do {
              piVar6 = *(int **)(uVar8 + 0xc);
              if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
                iStack_50 = piVar6[1];
                iStack_4c = iVar2;
                FUN_0c33adb4(iVar3,*(undefined4 *)(uVar8 + 4),0xffffffff);
                iVar3 = iStack_30;
              }
              uVar8 = *(uint *)(uVar8 + 0x10);
            } while (uVar8 != 0);
            uVar7 = *puVar10;
          }
          uVar12 = uVar12 + 1;
          puVar1 = puStack_34;
        } while (uVar12 < uVar7);
      }
      iVar2 = FUN_0c33b87c();
      if (iVar2 == 0) {
        FUN_0ca4584c(0x200eb85c);
        puStack_34 = (undefined4 *)0x2011aa48;
        piVar15 = &iStack_50;
        if ((iRam2011aa48 != 0) && (uVar7 = *puVar10, piVar15 = &iStack_50, uVar7 != 0)) {
          uVar12 = 0;
          puStack_44 = puVar1;
          puStack_40 = puVar10;
          do {
            puVar10 = puVar10 + 1;
            uVar8 = *puVar10;
            puVar13 = (undefined1 *)piVar14;
            if (uVar8 != 0) {
              do {
                uStack_38 = uVar12;
                puStack_3c = puVar10;
                iVar3 = func_0x0c5975d8(*(undefined4 *)(param_1 + 0x58));
                iVar4 = func_0x0c5975d8(*(undefined4 *)(uVar8 + 4));
                iVar2 = -(iVar3 + 1 + iVar4 + 8U & 0xfffffff8);
                piVar14 = (int *)(puVar13 + iVar2);
                puVar9 = puVar13 + iVar2 + 8;
                func_0x0c595e30(puVar9,*(undefined4 *)(param_1 + 0x58),iVar3);
                puVar13[iVar3 + iVar2 + 8] = 0x3a;
                func_0x0c595e30(puVar9 + iVar3 + 1,*(undefined4 *)(uVar8 + 4),iVar4 + 1);
                aiStack_2c[0] = 0;
                iVar3 = FUN_0c913564(*puStack_34,puVar9,aiStack_2c);
                if ((iVar3 == 0) &&
                   (*(int *)(aiStack_2c[0] + 8) == *(int *)(*(int *)(uVar8 + 0xc) + 8))) {
                  *(undefined1 *)(aiStack_2c[0] + 0xc) = 0;
                }
                uVar8 = *(uint *)(uVar8 + 0x10);
                puVar13 = puVar13 + iVar2;
                puVar10 = puStack_3c;
                uVar12 = uStack_38;
              } while (uVar8 != 0);
              uVar7 = *puStack_40;
            }
            uVar12 = uVar12 + 1;
            puVar1 = puStack_44;
            piVar15 = piVar14;
          } while (uVar12 < uVar7);
        }
        FUN_0ca458a8(0x200eb85c);
      }
      else {
        iStack_50 = 0x2ce07cd8;
        iStack_4c = iVar2;
        FUN_0ca4ef40(3,0,0x2ccda9dc,0x2cbcb2dc);
        puStack_34 = (undefined4 *)0x2011aa48;
      }
      FUN_0c33ab50(iStack_30);
      piVar6 = piVar15;
    }
    else {
      iStack_50 = 0x2ce07cd8;
      iStack_4c = iVar2;
      FUN_0ca4ef40(3,0,0x2ccda9b0,0x2cbcb2dc);
      puStack_34 = (undefined4 *)0x2011aa48;
    }
    uVar7 = 0;
    FUN_0ca458a8(puVar1);
    FUN_0ca4584c(0x200eb85c);
    *(undefined1 *)(puVar1 + 9) = 0;
    puVar10 = (uint *)*puStack_34;
    if ((puVar10 != (uint *)0x0) && (uVar12 = *puVar10, uVar12 != 0)) {
      do {
        while (uVar8 = puVar10[uVar7 + 1], uVar8 != 0) {
          do {
            iVar2 = *(int *)(uVar8 + 0xc);
            if ((((iVar2 != 0) && (*(char *)(iVar2 + 0xc) != '\0')) && (*(int *)(iVar2 + 0x10) != 0)
                ) && (puVar5 = (undefined4 *)
                               func_0x0c597140(*(int *)(iVar2 + 0x10),
                                               *(undefined4 *)(param_1 + 0x58)),
                     puVar5 == (undefined4 *)0x0)) {
              puStack_34 = puVar5;
              puVar10 = (uint *)FUN_0c913ae0(*(undefined4 *)(param_1 + 0x58));
              if (puVar10 == (uint *)0x0) goto LAB_0c913d60;
              uVar7 = 1;
              puVar1[8] = puStack_34;
              *(undefined1 *)(puVar1 + 9) = 1;
              FUN_0ca458a8(0x200eb85c);
              iVar2 = FUN_0ca58054(0x78);
              if (iVar2 == 0) {
                uVar12 = *puVar10;
                if (uVar12 != 0) goto LAB_0c913e1e;
                goto LAB_0c913e5c;
              }
              iVar3 = FUN_0ca4e878(*(undefined4 *)(param_1 + 0x58));
              *(uint **)(iVar2 + 0x70) = puVar10;
              *(int *)(iVar2 + 0x58) = iVar3;
              if (iVar3 != 0) {
                *(undefined8 *)piVar6 = 0;
                iVar3 = FUN_0ca6c144(1,iVar2,0xc913bb1,iVar2);
                if (iVar3 == 0) goto LAB_0c913d68;
              }
              FUN_0c913a5c(iVar2);
              *(undefined1 *)(puVar1 + 9) = 0;
              goto LAB_0c913d68;
            }
            uVar8 = *(uint *)(uVar8 + 0x10);
          } while (uVar8 != 0);
          uVar7 = uVar7 + 1;
          puVar10 = (uint *)*puStack_34;
          uVar12 = *puVar10;
          if (uVar12 <= uVar7) goto LAB_0c913d60;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar12);
    }
LAB_0c913d60:
    FUN_0ca458a8(0x200eb85c);
  }
LAB_0c913d68:
  FUN_0c913a5c(param_1);
  return;
LAB_0c913e1e:
  do {
    uVar8 = puVar10[uVar7];
    if (uVar8 != 0) {
      do {
        while (puVar5 = *(undefined4 **)(uVar8 + 0xc), puVar5 != (undefined4 *)0x0) {
          FUN_0ca57f88(*puVar5);
          FUN_0ca57f88(puVar5[4]);
          FUN_0ca57f88(puVar5);
          *(undefined4 *)(uVar8 + 0xc) = 0;
          uVar8 = *(uint *)(uVar8 + 0x10);
          if (uVar8 == 0) goto LAB_0c913e2e;
        }
        uVar8 = *(uint *)(uVar8 + 0x10);
      } while (uVar8 != 0);
LAB_0c913e2e:
      uVar12 = *puVar10;
    }
    bVar16 = uVar7 < uVar12;
    uVar7 = uVar7 + 1;
  } while (bVar16);
LAB_0c913e5c:
  FUN_0c913370(puVar10);
  *(undefined1 *)(puVar1 + 9) = 0;
  goto LAB_0c913d68;
}


