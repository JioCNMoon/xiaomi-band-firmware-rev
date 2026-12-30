// FUN_0c150e00 @ 0xc150e00  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c150e00(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  code *pcVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  bool bVar16;
  
  piVar10 = (int *)(param_2 + 4);
  do {
    ExclusiveAccess(piVar10);
    bVar16 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar16);
  *piVar10 = *piVar10 + 1;
  puVar11 = *(undefined4 **)(param_1 + 8);
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  puVar12 = (undefined4 *)((int)puVar5 - (int)puVar11 >> 2);
  if (puVar12 <= param_3) {
    puVar3 = (undefined4 *)((int)param_3 + 1);
    bVar16 = puVar3 < puVar12;
    if (puVar12 < puVar3) {
      uVar13 = (int)puVar3 - (int)puVar12;
      if ((uint)(*(int *)(param_1 + 0x10) - (int)puVar5 >> 2) < uVar13) {
        if ((undefined4 *)0x3fffffff < puVar3) {
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar1 = *(int *)(param_1 + 0x10) - (int)puVar11;
        if (uVar1 < 0x7ffffff9) {
          puVar12 = (undefined4 *)(((int)uVar1 >> 2) << 1);
          if (puVar12 < puVar3) {
            puVar12 = puVar3;
          }
          iVar6 = (int)puVar12 << 2;
          if ((*(char *)(param_1 + 0x90) != '\0') || ((undefined4 *)0x1e < puVar12))
          goto LAB_0c150ec4;
          iVar2 = param_1 + 0x18;
          *(undefined1 *)(param_1 + 0x90) = 1;
        }
        else {
          iVar6 = -4;
LAB_0c150ec4:
          iVar2 = FUN_0c689664(iVar6);
        }
        puVar11 = (undefined4 *)(iVar2 + ((int)puVar5 - (int)puVar11));
        puVar5 = puVar11 + uVar13;
        for (puVar12 = puVar11; puVar12 != puVar5; puVar12 = puVar12 + 1) {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = 0;
          }
        }
        puVar15 = *(undefined4 **)(param_1 + 8);
        puVar14 = *(undefined4 **)(param_1 + 0xc);
        puVar12 = puVar14;
        puVar3 = puVar11;
        if (puVar14 != puVar15) {
          do {
            puVar8 = puVar12;
            puVar12 = puVar8 + -1;
            puVar3[-1] = *puVar12;
            puVar3 = puVar3 + -1;
          } while (puVar15 != puVar12);
          puVar15 = *(undefined4 **)(param_1 + 8);
          puVar11 = (undefined4 *)((int)puVar11 + ~((int)puVar14 - (int)puVar8 & 0xfffffffcU ^ 3));
        }
        iVar4 = *(int *)(param_1 + 0x10);
        *(undefined4 **)(param_1 + 8) = puVar11;
        *(undefined4 **)(param_1 + 0xc) = puVar5;
        *(int *)(param_1 + 0x10) = iVar2 + iVar6;
        if (puVar15 != (undefined4 *)0x0) {
          if (puVar15 == (undefined4 *)(param_1 + 0x18)) {
            *(undefined1 *)(param_1 + 0x90) = 0;
          }
          else {
            FUN_0c688864(puVar15,iVar4 - (int)puVar15);
            puVar11 = *(undefined4 **)(param_1 + 8);
          }
        }
      }
      else {
        puVar12 = puVar5 + uVar13;
        if (puVar5 != puVar12) {
          if (puVar5 == (undefined4 *)0x0) {
            if (puVar12 == (undefined4 *)0x4) goto LAB_0c150e66;
            puVar5 = (undefined4 *)0x4;
          }
          do {
            puVar11 = puVar5 + 1;
            *puVar5 = 0;
            puVar5 = puVar11;
          } while (puVar12 != puVar11);
          puVar11 = *(undefined4 **)(param_1 + 8);
        }
LAB_0c150e66:
        *(undefined4 **)(param_1 + 0xc) = puVar12;
      }
    }
    else {
      if (bVar16) {
        puVar3 = puVar11 + (int)puVar3;
      }
      if (bVar16) {
        *(undefined4 **)(param_1 + 0xc) = puVar3;
      }
    }
  }
  piVar10 = (int *)puVar11[(int)param_3];
  piVar7 = puVar11 + (int)param_3;
  if (piVar10 != (int *)0x0) {
    iVar6 = piVar10[1];
    piVar10[1] = iVar6 + -1;
    if (iVar6 == 0) {
      pcVar9 = *(code **)(*piVar10 + 8);
      if (pcVar9 == (code *)&UNK_0c20e965) {
        (**(code **)(*piVar10 + 4))();
        piVar7 = (int *)(*(int *)(param_1 + 8) + (int)param_3 * 4);
        goto LAB_0c150e8e;
      }
      (*pcVar9)();
    }
    piVar7 = (int *)(*(int *)(param_1 + 8) + (int)param_3 * 4);
  }
LAB_0c150e8e:
  *piVar7 = param_2;
  return;
}


