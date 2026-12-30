// FUN_0c7de43c @ 0xc7de43c  (thumb)

void FUN_0c7de43c(int *param_1,int param_2,int param_3)

{
  undefined1 auVar1 [4];
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint unaff_r6;
  int *piVar11;
  int *unaff_r10;
  char cVar12;
  bool bVar13;
  char cVar14;
  undefined8 uVar15;
  undefined1 auStack_5c [4];
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [16];
  int *piStack_40;
  int *piStack_38;
  int *piStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  int *piStack_28;
  int iStack_24;
  
  iVar2 = FUN_0c7a1f1c(param_1,0x2cc8d270);
  piVar9 = *(int **)(iVar2 + 0x14);
  if (piVar9 == (int *)0x0) {
    param_3 = 0x2cc96be4;
    piVar10 = (int *)0x129;
    FUN_0c85475c(3,0x2cc960e0,0x2cc96b78,0x129,0x2cc96be4,0x2cc96b98,0x2cb343d8,0x2cc96a64);
    FUN_0c124180(0x2cc9683c,0x129);
    piVar11 = (int *)0x0;
LAB_0c7de618:
    cVar14 = (int *)0xffffffee < piVar11;
    cVar12 = piVar11 == (int *)0xffffffef;
    if ((int *)0xffffffef < piVar11) {
      uVar15 = heapcheck();
      iVar2 = (int)((ulonglong)uVar15 >> 0x20);
      if (cVar14 != '\0') goto LAB_0c7de754;
      *(int *)(*(int *)(*(int *)(piVar9[2] + 0xc) + 8) + 0xc) = *(int *)(piVar9[2] + 0xc);
      param_2 = piVar10[0xe];
      piVar11 = (int *)(param_2 + 0x1c);
      piVar10 = (int *)*piVar11;
      piVar3 = piVar11;
      if (piVar10 != (int *)0x0) {
        iVar7 = piVar10[4];
        iVar5 = iVar7 - iVar2;
        if (iVar7 <= iVar2) goto LAB_0c7de6d6;
        while (piVar8 = (int *)*piVar10, piVar11 = piVar10, piVar3 = piVar10, piVar8 != (int *)0x0)
        {
          while( true ) {
            iVar7 = piVar8[4];
            iVar5 = iVar7 - iVar2;
            piVar10 = piVar8;
            if (iVar2 < iVar7) break;
LAB_0c7de6d6:
            piVar11 = piVar10;
            if (iVar5 < 0 == SBORROW4(iVar7,iVar2)) {
              if (*piVar3 != 0) {
                return;
              }
              goto LAB_0c7de6e2;
            }
            piVar8 = (int *)piVar10[1];
            piVar3 = piVar10 + 1;
            if (piVar8 == (int *)0x0) {
              piVar3 = piVar10 + 1;
              goto LAB_0c7de6e2;
            }
          }
        }
      }
LAB_0c7de6e2:
      piVar8 = (int *)FUN_0c689664(0x18);
      if (piVar8 != (int *)0xfffffff0) {
        piVar8[4] = iVar2;
      }
      if (piVar8 != (int *)0xfffffff0) {
        piVar8[5] = (int)piVar9;
      }
      piVar8[2] = (int)piVar11;
      *piVar8 = 0;
      piVar8[1] = 0;
      *piVar3 = (int)piVar8;
      iVar2 = **(int **)(param_2 + 0x18);
      if (iVar2 != 0) {
        *(int *)(param_2 + 0x18) = iVar2;
        piVar8 = (int *)*piVar3;
      }
      piVar11 = *(int **)(param_2 + 0x1c);
      bVar13 = piVar11 == piVar8;
      if (bVar13) {
        iVar2 = 1;
      }
      uVar6 = (undefined1)iVar2;
      if (!bVar13) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar6;
      if (!bVar13) {
        param_3 = 1;
        do {
          piVar9 = (int *)piVar8[2];
          if ((char)piVar9[3] != '\0') break;
          piVar10 = (int *)piVar9[2];
          piVar3 = (int *)*piVar10;
          if (piVar9 == piVar3) {
            iVar2 = piVar10[1];
            uVar15 = CONCAT44(iVar2,piVar8);
            if (iVar2 != 0) {
              cVar12 = *(char *)(iVar2 + 0xc) == '\0';
LAB_0c7de754:
              piVar8 = (int *)uVar15;
              if (cVar12 != '\0') {
                *(char *)(piVar9 + 3) = (char)param_3;
                *(bool *)(piVar10 + 3) = piVar11 == piVar10;
                *(char *)((int)((ulonglong)uVar15 >> 0x20) + 0xc) = (char)param_3;
                piVar8 = piVar10;
                goto LAB_0c7de734;
              }
            }
            if (piVar8 != (int *)*piVar9) {
              piVar11 = (int *)piVar9[1];
              iVar2 = *piVar11;
              piVar9[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar9;
                piVar10 = (int *)piVar9[2];
              }
              piVar11[2] = (int)piVar10;
              piVar3 = (int *)*piVar10;
              if (piVar9 == piVar3) {
                *piVar10 = (int)piVar11;
              }
              if (piVar9 != piVar3) {
                piVar10[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar9;
              piVar9[2] = (int)piVar11;
              piVar10 = (int *)piVar11[2];
              piVar9 = piVar11;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar5 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar2 = *(int *)(iVar5 + 4);
            *piVar10 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
            }
            piVar11 = (int *)piVar10[2];
            *(int **)(iVar5 + 8) = piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar9 == piVar10) {
              *piVar11 = iVar5;
            }
            if (piVar9 != piVar10) {
              piVar11[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar10;
            piVar10[2] = iVar5;
            break;
          }
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            piVar11 = (int *)*piVar9;
            if (piVar8 == piVar11) {
              iVar2 = piVar11[1];
              *piVar9 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar9;
                piVar10 = (int *)piVar9[2];
              }
              piVar11[2] = (int)piVar10;
              piVar3 = (int *)*piVar10;
              if (piVar9 == piVar3) {
                *piVar10 = (int)piVar11;
              }
              if (piVar9 != piVar3) {
                piVar10[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar9;
              piVar9[2] = (int)piVar11;
              piVar10 = (int *)piVar11[2];
              piVar9 = piVar11;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar9 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar2 = *piVar9;
            piVar10[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
            }
            puVar4 = (undefined4 *)piVar10[2];
            piVar9[2] = (int)puVar4;
            piVar11 = (int *)*puVar4;
            if (piVar11 == piVar10) {
              *puVar4 = piVar9;
            }
            if (piVar11 != piVar10) {
              puVar4[1] = piVar9;
            }
            *piVar9 = (int)piVar10;
            piVar10[2] = (int)piVar9;
            break;
          }
          *(char *)(piVar9 + 3) = (char)param_3;
          *(bool *)(piVar10 + 3) = piVar11 == piVar10;
          *(char *)(piVar3 + 3) = (char)param_3;
          piVar8 = piVar10;
LAB_0c7de734:
        } while (piVar11 != piVar8);
      }
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
      return;
    }
    piVar9 = (int *)FUN_0c689664((uint)(piVar11 + 4) & 0xfffffff0);
    auStack_30 = (undefined1  [4])((uint)(piVar11 + 4) & 0xfffffff0 | 1);
    piStack_2c = piVar11;
    piStack_28 = piVar9;
LAB_0c7de5a8:
    func_0x0c4c7d80(piVar9,unaff_r10,(int)piVar11 + 1);
LAB_0c7de4ea:
    iStack_24 = param_3;
    piStack_40 = (int *)FUN_0c689664(0x1c);
    auVar1 = auStack_30;
    if (piStack_40 == (int *)0x0) {
      tileview_snap_main_on_create(param_2,auStack_50);
      if (piStack_40 != (int *)0x0) {
        (**(code **)(*piStack_40 + 0x14))();
      }
      if (((uint)auVar1 & 1) != 0) {
        FUN_0c688864(piStack_28,(uint)auStack_30 & 0xfffffffe);
      }
    }
    else {
      *piStack_40 = 0x2cda6acc;
      piStack_40[1] = (int)piStack_38;
      piStack_40[2] = (int)piStack_34;
      auStack_30 = (undefined1  [4])0x0;
      piStack_40[3] = (int)auVar1;
      piStack_40[4] = (int)piStack_2c;
      piStack_40[5] = (int)piStack_28;
      piStack_2c = (int *)0x0;
      piStack_28 = (int *)0x0;
      piStack_40[6] = param_3;
      tileview_snap_main_on_create(param_2,auStack_50);
      if (piStack_40 != (int *)0x0) {
        (**(code **)(*piStack_40 + 0x14))();
      }
    }
    if (unaff_r6 == 0) {
      return;
    }
    FUN_0c688864(piStack_54,(uint)auStack_5c & 0xfffffffe);
    return;
  }
  piVar11 = (int *)piVar9[0x22];
  if (piVar11 != (int *)0x0) {
    iVar2 = FUN_0c81b310(piVar11);
    if (iVar2 != 0) {
      FUN_0c85475c(2,0x2cc96b08,0x2cc96b78,0x12d);
      return;
    }
    (**(code **)(*piVar11 + 0x30))(&piStack_38,piVar11);
    if ((piStack_34 != (int *)0x0) &&
       (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piStack_34 + 8))(piStack_34);
      FUN_0c15ca60(piStack_34);
    }
    if (piStack_38 == (int *)0x0) goto LAB_0c7de5d8;
    piVar11 = (int *)func_0x0c4c85b0(param_2);
    if (piVar11 < (int *)0xb) {
      auStack_5c[0] = (char)((int)piVar11 << 1);
      piVar10 = (int *)(auStack_5c + 1);
      if (piVar11 != (int *)0x0) goto LAB_0c7de55e;
    }
    else {
      piVar10 = (int *)FUN_0c689664((uint)(piVar11 + 4) & 0xfffffff0);
      auStack_5c = (undefined1  [4])((uint)(piVar11 + 4) & 0xfffffff0 | 1);
      piStack_58 = piVar11;
      piStack_54 = piVar10;
LAB_0c7de55e:
      piVar10 = (int *)func_0x0c4c8db0(piVar10,param_2,piVar11);
    }
    *(undefined1 *)((int)piVar10 + (int)piVar11) = 0;
    param_2 = piVar9[0x22];
    if (param_2 != 0) {
      unaff_r6 = (uint)auStack_5c & 1;
      piStack_38 = piVar9;
      piStack_34 = param_1;
      if (((uint)auStack_5c & 1) == 0) {
        auStack_30 = auStack_5c;
        piStack_2c = piStack_58;
        piStack_28 = piStack_54;
        goto LAB_0c7de4ea;
      }
      piVar9 = (int *)0x0;
      piVar11 = piStack_58;
      unaff_r10 = piStack_54;
      if ((int *)0xa < piStack_58) goto LAB_0c7de618;
      auStack_30[0] = (char)((int)piStack_58 << 1);
      piVar9 = (int *)(auStack_30 + 1);
      goto LAB_0c7de5a8;
    }
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cc96884,0xe3,0x2cc968e0,0x2cc968a8,0x2cb343d8,0x2cc96894);
  FUN_0c124180(0x2cc9683c,0xe3,0);
LAB_0c7de5d8:
  FUN_0c85475c(2,0x2cc96b4c,0x2cc96b78,0x132);
  return;
}


