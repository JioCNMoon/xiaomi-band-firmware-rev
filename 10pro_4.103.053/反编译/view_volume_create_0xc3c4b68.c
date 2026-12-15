// view_volume_create @ 0xc3c4b68  (thumb)

void view_volume_create(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  undefined4 *puStack_30;
  
  FUN_0c3c2024(1,0x2cc11cb8,0x2cc11d48,0x4cb,0x2cc1128c,0x2cc11d48);
  if (param_2 != 0) {
    FUN_0c3a0924(param_2);
    iVar3 = FUN_0c3a094c();
    if (iVar3 != 0) {
      puStack_30 = (undefined4 *)(iVar3 + 0x28);
      iVar3 = 0;
      do {
        while( true ) {
          FUN_0c3a0924(param_2);
          iVar4 = FUN_0c3a094c();
          if ((iVar4 != 0) && (iVar9 = *(int *)(iVar4 + iVar3 * 4), iVar9 != 0)) {
            if (*(char *)(iVar9 + 0x90) != '\0') {
              iVar5 = FUN_0c283d44(iVar9);
              if (iVar5 < 0) {
                *(undefined4 *)(iVar9 + 0x7c) = 0;
                FUN_0c3c2048(3,0x2cc115ec,0x2cc063dc,0x18c,0x2cc1128c,0x2cc063dc,iVar5);
              }
              else {
                *(undefined1 *)(iVar9 + 0x90) = 0;
                *(undefined4 *)(iVar4 + iVar3 * 4) = 0;
                FUN_0c283e08(iVar9,0xc3c2015);
              }
            }
            FUN_0c3c2024(1,0x2cc11630,0x2cc063dc,0x199,0x2cc063dc);
            *(undefined4 *)(iVar4 + iVar3 * 4) = 0;
          }
          puStack_30 = puStack_30 + 1;
          puVar8 = (undefined4 *)*puStack_30;
          if (puVar8 != (undefined4 *)0x0) break;
          iVar3 = iVar3 + 1;
          if (iVar3 == 0xb) {
            return;
          }
        }
        piVar7 = puVar8 + 1;
        piVar6 = (int *)*puVar8;
        if (piVar6 != piVar7) {
          do {
            piVar10 = (int *)puVar8[1];
            iVar4 = piVar6[4];
LAB_0c3c4c0c:
            if (piVar10 != (int *)0x0) {
              while (piVar11 = piVar10, iVar4 < piVar11[4]) {
                piVar10 = (int *)*piVar11;
                piVar7 = piVar11;
                if ((int *)*piVar11 == (int *)0x0) goto LAB_0c3c4c1c;
              }
              if (piVar11[4] < iVar4) goto code_r0x0c3c4c48;
              piVar2 = (int *)*piVar11;
              piVar10 = piVar11;
              while (piVar1 = piVar2, piVar1 != (int *)0x0) {
                if (piVar1[4] < iVar4) {
                  piVar2 = (int *)piVar1[1];
                }
                else {
                  piVar2 = (int *)*piVar1;
                  piVar10 = piVar1;
                }
              }
              while (piVar2 = piVar11 + 1, piVar1 = (int *)*piVar2, piVar11 = piVar7,
                    (int *)*piVar2 != (int *)0x0) {
                while (piVar11 = piVar1, iVar4 < piVar11[4]) {
                  piVar1 = (int *)*piVar11;
                  piVar7 = piVar11;
                  if ((int *)*piVar11 == (int *)0x0) goto LAB_0c3c4c8a;
                }
              }
LAB_0c3c4c8a:
              if (piVar11 != piVar10) {
                do {
                  iVar4 = FUN_0c283d44(piVar10[5]);
                  if (iVar4 < 0) {
                    FUN_0c3c2048(3,0x2cc119c4,0x2cc119b0,0x3d4,0x2cc1128c,0x2cc119b0,iVar4);
                  }
                  iVar4 = FUN_0c283e08(piVar10[5],0xc3c26c1);
                  if (iVar4 < 0) {
                    FUN_0c3c2048(3,0x2cc11a04,0x2cc119b0,0x3da,0x2cc1128c,0x2cc119b0,iVar4);
                  }
                  piVar7 = (int *)piVar10[1];
                  if ((int *)piVar10[1] == (int *)0x0) {
                    do {
                      piVar7 = (int *)piVar10[2];
                      bVar12 = piVar10 == (int *)*piVar7;
                      piVar10 = piVar7;
                      if (bVar12) break;
                      piVar10 = (int *)piVar7[2];
                    } while (piVar7 != (int *)*piVar10);
                  }
                  else {
                    do {
                      piVar10 = piVar7;
                      piVar7 = (int *)*piVar10;
                    } while (piVar7 != (int *)0x0);
                  }
                } while (piVar11 != piVar10);
                puVar8 = (undefined4 *)*puStack_30;
              }
            }
LAB_0c3c4c1c:
            piVar7 = (int *)piVar6[1];
            if ((int *)piVar6[1] == (int *)0x0) {
              do {
                piVar7 = (int *)piVar6[2];
                bVar12 = piVar6 == (int *)*piVar7;
                piVar6 = piVar7;
                if (bVar12) break;
                piVar6 = (int *)piVar7[2];
              } while (piVar7 != (int *)*piVar6);
            }
            else {
              do {
                piVar6 = piVar7;
                piVar7 = (int *)*piVar6;
              } while (piVar7 != (int *)0x0);
            }
            piVar7 = puVar8 + 1;
            if (piVar7 == piVar6) break;
          } while( true );
        }
        iVar3 = iVar3 + 1;
        *puStack_30 = 0;
      } while (iVar3 != 0xb);
    }
  }
  return;
code_r0x0c3c4c48:
  piVar10 = (int *)piVar11[1];
  goto LAB_0c3c4c0c;
}


