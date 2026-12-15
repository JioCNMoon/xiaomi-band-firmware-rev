// FUN_0c29b904 @ 0xc29b904  (thumb)

undefined4 FUN_0c29b904(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iStack_30;
  int aiStack_2c [2];
  
  if (*(int *)(param_1 + 0x4b8) == 0) {
    FUN_0c2bcf0c(param_1,2);
    goto LAB_0c29b9b4;
  }
  FUN_0c2bcf0c(param_1,2);
  iVar13 = *(int *)(param_1 + 0x668);
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  uVar14 = *(undefined4 *)(param_1 + 0x4b8);
  if (iVar13 == 0) goto LAB_0c29b9b4;
  FUN_0c299d58(iVar13);
  iVar3 = func_0x0c597140(0x2cc47d74,uVar14);
  if (iVar3 == 0) {
    iStack_30 = FUN_0ca47eb0(1);
    FUN_0ca47704(0x2cbe8de8,1,0x83);
    iVar3 = *(int *)(iVar13 + 0x108);
    if (iVar3 != 0) {
      bVar2 = true;
LAB_0c29b966:
      iVar3 = (*pcRam200d3008)(1,iVar3 << 2);
      if (iVar3 == 0) {
LAB_0c29bb9a:
        if (iStack_30 == 0) {
          iVar3 = 0x1b;
        }
        else {
          iVar3 = 0x1b;
          if (!bVar2) goto LAB_0c29bb52;
        }
        goto LAB_0c29bb56;
      }
      iVar10 = 0;
      puVar4 = (undefined4 *)(iVar13 + -4);
      do {
        puVar4 = puVar4 + 1;
        piVar8 = (int *)*puVar4;
        if (piVar8 != (int *)0x0) {
          iVar5 = piVar8[5];
          while( true ) {
            if (iVar5 == 0) {
              piVar8 = (int *)*piVar8;
            }
            else {
              *(int **)(iVar3 + iVar10 * 4) = piVar8;
              piVar8 = (int *)*piVar8;
              iVar10 = iVar10 + 1;
            }
            if (piVar8 == (int *)0x0) break;
            iVar5 = piVar8[5];
          }
        }
      } while (puVar4 != (undefined4 *)(iVar13 + 0xf8));
      func_0x0c596c98(iVar3,iVar10,4,0xc299d39);
      if (iVar10 != 0) {
        piVar8 = (int *)(iVar3 + -4);
        iVar13 = 0;
        do {
          piVar8 = piVar8 + 1;
          iVar5 = *piVar8;
          uVar6 = 0x2cbe8c98;
          if (*(char *)(iVar5 + 0x23) == '\0') {
            uVar6 = 0x2ccef414;
          }
          pcVar9 = *(char **)(iVar5 + 0x14);
          if (*(char *)(iVar5 + 0x20) == '\0') {
            uVar15 = 0x2cbe8cac;
            uVar7 = 0x2ccef414;
            if (pcVar9 == (char *)0x0) {
              pcVar9 = (char *)0x2cce9cec;
              uVar7 = 0x2ccef414;
            }
          }
          else if (pcVar9 == (char *)0x0) {
            uVar7 = 0x2ccef414;
            pcVar9 = (char *)0x2cce9cec;
            uVar15 = 0x2cbe8ca4;
          }
          else {
            uVar7 = 0x2cc774f8;
            uVar15 = 0x2cbe8ca4;
            if (*pcVar9 == '.') {
              uVar7 = 0x2ccef414;
            }
          }
          iVar11 = *(int *)(iVar5 + 0xc);
          if (iVar11 == 0) {
            iVar11 = 0x2cbef188;
          }
          uVar12 = 0x2cbe8cac;
          if (*(char *)(iVar5 + 0x21) != '\0') {
            uVar12 = 0x2cbe8ca4;
          }
          iVar5 = FUN_0c2b2178(0x2cbe8dcc,uVar6,uVar7,pcVar9,uVar15,iVar11,uVar12);
          if (iVar5 == 0) {
            (*pcRam200d3014)(iVar3,0x2cbd9670);
            goto LAB_0c29bb9a;
          }
          FUN_0c2b221c(iStack_30,0x2cbd9670,iVar5);
          (*pcRam200d3014)(iVar5);
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar10);
      }
      (*pcRam200d3014)(iVar3);
      if (!bVar2) goto LAB_0c29ba3e;
    }
LAB_0c29ba62:
    (*pcRam200d3014)(aiStack_2c[0]);
  }
  else {
    iVar3 = FUN_0c29f924(param_1,uVar14,&iStack_30,aiStack_2c);
    if (iVar3 == 0) {
      FUN_0ca47704(0x2cbe8de8,1,0x83,iStack_30);
      iVar3 = *(int *)(iVar13 + 0x108);
      if (iVar3 != 0) {
        bVar2 = false;
        goto LAB_0c29b966;
      }
LAB_0c29ba3e:
      FUN_0ca47014(iStack_30);
      iStack_30 = 0;
      if ((aiStack_2c[0] == 0) || (iVar13 = FUN_0c2b9110(aiStack_2c[0],uVar14), iVar13 == 0))
      goto LAB_0c29ba62;
      FUN_0ca2a488(aiStack_2c[0]);
      iVar3 = 0x17;
    }
    if (iStack_30 != 0) {
LAB_0c29bb52:
      FUN_0ca47014();
    }
LAB_0c29bb56:
    (*pcRam200d3014)(aiStack_2c[0]);
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      uVar14 = *(undefined4 *)(param_1 + 0x4b8);
      FUN_0c2be5e8(iVar3);
      FUN_0c29ce60(param_1,0x2cbe8e6c,uVar14);
    }
  }
LAB_0c29b9b4:
  if (param_2 != 0) {
    iVar13 = *(int *)(param_1 + 0x668);
    if ((*(int *)(param_1 + 0x80) == 0) || (*(int *)(*(int *)(param_1 + 0x80) + 0x78) != iVar13)) {
      if (iVar13 != 0) {
        piVar8 = (int *)(iVar13 + -4);
        do {
          piVar8 = piVar8 + 1;
          piVar1 = (int *)*piVar8;
          while (piVar1 != (int *)0x0) {
            iVar3 = *piVar1;
            FUN_0c299d00(piVar1);
            piVar1 = (int *)iVar3;
          }
        } while ((int *)(iVar13 + 0xf8) != piVar8);
        (*pcRam200d3014)(iVar13);
      }
      *(undefined4 *)(param_1 + 0x668) = 0;
    }
  }
  iVar13 = *(int *)(param_1 + 0x80);
  if (iVar13 != 0) {
    if (((*(uint *)(iVar13 + 4) & 4) != 0) && (*(code **)(iVar13 + 0x10) != (code *)0x0)) {
      (**(code **)(iVar13 + 0x10))(param_1,2,*(undefined4 *)(iVar13 + 0x14));
    }
    return 0;
  }
  return 3;
}


