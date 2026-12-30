// FUN_0c92bcdc @ 0xc92bcdc  (thumb)

void FUN_0c92bcdc(uint param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar9;
  
  do {
    *(undefined1 *)(param_3 + 3) = unaff_r9;
    *(char *)(param_4 + 3) = (char)(param_1 >> 5);
    *(undefined1 *)(param_2 + 3) = unaff_r9;
    if (unaff_r4 == param_4) goto LAB_0c92bd58;
    while( true ) {
      param_3 = (int *)param_4[2];
      if ((char)param_3[3] != '\0') goto LAB_0c92bd58;
      piVar8 = (int *)param_3[2];
      param_2 = (int *)*piVar8;
      if (param_3 == param_2) break;
      if ((param_2 != (int *)0x0) && ((char)param_2[3] == '\0')) goto LAB_0c92bcd6;
      if ((int *)*param_3 == param_4) {
        iVar1 = param_4[1];
        *param_3 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = param_3;
          piVar8 = (int *)param_3[2];
        }
        param_4[2] = (int)piVar8;
        piVar3 = (int *)*piVar8;
        if (param_3 == piVar3) {
          *piVar8 = (int)param_4;
        }
        if (param_3 != piVar3) {
          piVar8[1] = (int)param_4;
        }
        param_4[1] = (int)param_3;
        param_3[2] = (int)param_4;
        piVar8 = (int *)param_4[2];
        param_3 = param_4;
      }
      *(undefined1 *)(param_3 + 3) = 1;
      piVar3 = (int *)piVar8[1];
      *(undefined1 *)(piVar8 + 3) = 0;
      iVar1 = *piVar3;
      piVar8[1] = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 8) = piVar8;
      }
      puVar4 = (undefined4 *)piVar8[2];
      piVar3[2] = (int)puVar4;
      piVar2 = (int *)*puVar4;
      if (piVar2 == piVar8) {
        *puVar4 = piVar3;
      }
      if (piVar2 != piVar8) {
        puVar4[1] = piVar3;
      }
      *piVar3 = (int)piVar8;
      piVar8[2] = (int)piVar3;
      *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c92bd70:
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) {
        return;
      }
      piVar8 = *(int **)(unaff_r6 + 0x10);
      piVar2 = unaff_r10;
      piVar3 = unaff_r10;
      if (piVar8 != (int *)0x0) {
        iVar1 = piVar8[4];
        do {
          piVar2 = piVar8;
          if (unaff_r5[2] < iVar1) {
            piVar7 = (int *)*piVar8;
            piVar3 = piVar8;
          }
          else {
            if (unaff_r5[2] <= iVar1) {
              if (*piVar3 != 0) goto LAB_0c92bd70;
              break;
            }
            piVar7 = (int *)piVar8[1];
            piVar3 = piVar8 + 1;
          }
          if (piVar7 == (int *)0x0) break;
          iVar1 = piVar7[4];
          piVar8 = piVar7;
        } while( true );
      }
      param_4 = (int *)FUN_0c689664(0x14);
      iVar1 = unaff_r5[2];
      *param_4 = 0;
      param_4[1] = 0;
      param_4[4] = iVar1;
      param_4[2] = (int)piVar2;
      *piVar3 = (int)param_4;
      iVar1 = **(int **)(unaff_r6 + 0xc);
      if (iVar1 != 0) {
        *(int *)(unaff_r6 + 0xc) = iVar1;
        param_4 = (int *)*piVar3;
      }
      unaff_r4 = *(int **)(unaff_r6 + 0x10);
      bVar9 = unaff_r4 == param_4;
      if (bVar9) {
        iVar1 = 1;
      }
      uVar6 = (undefined1)iVar1;
      if (!bVar9) {
        uVar6 = 0;
      }
      *(undefined1 *)(param_4 + 3) = uVar6;
      if (bVar9) {
LAB_0c92bd58:
        *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
        goto LAB_0c92bd70;
      }
    }
    param_2 = (int *)piVar8[1];
    if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
      if ((int *)*param_3 != param_4) {
        piVar3 = (int *)param_3[1];
        iVar1 = *piVar3;
        param_3[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = param_3;
          piVar8 = (int *)param_3[2];
        }
        piVar3[2] = (int)piVar8;
        piVar2 = (int *)*piVar8;
        if (param_3 == piVar2) {
          *piVar8 = (int)piVar3;
        }
        if (param_3 != piVar2) {
          piVar8[1] = (int)piVar3;
        }
        *piVar3 = (int)param_3;
        param_3[2] = (int)piVar3;
        piVar8 = (int *)piVar3[2];
        param_3 = piVar3;
      }
      *(undefined1 *)(param_3 + 3) = 1;
      iVar5 = *piVar8;
      *(undefined1 *)(piVar8 + 3) = 0;
      iVar1 = *(int *)(iVar5 + 4);
      *piVar8 = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 8) = piVar8;
      }
      piVar2 = (int *)piVar8[2];
      *(int **)(iVar5 + 8) = piVar2;
      piVar3 = (int *)*piVar2;
      if (piVar3 == piVar8) {
        *piVar2 = iVar5;
      }
      if (piVar3 != piVar8) {
        piVar2[1] = iVar5;
      }
      *(int **)(iVar5 + 4) = piVar8;
      piVar8[2] = iVar5;
      goto LAB_0c92bd58;
    }
LAB_0c92bcd6:
    param_1 = LZCOUNT((int)unaff_r4 - (int)piVar8);
    param_4 = piVar8;
  } while( true );
}


