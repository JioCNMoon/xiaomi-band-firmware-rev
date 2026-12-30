// FUN_0c7c58a4 @ 0xc7c58a4  (thumb)

void FUN_0c7c58a4(undefined4 param_1,int param_2)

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
  
  FUN_0c7c341c(1,0x2cc8cb98,0x2cc91fb4,999,0x2cc916b4,0x2cc91fb4);
  if (param_2 != 0) {
    charger_chg_proc(param_2);
    iVar3 = charger_abnormal_publish();
    puStack_30 = (undefined4 *)(iVar3 + 0x24);
    iVar3 = 0;
    do {
      while( true ) {
        charger_chg_proc(param_2);
        iVar4 = charger_abnormal_publish();
        iVar9 = *(int *)(iVar4 + iVar3 * 4);
        if (iVar9 != 0) {
          if (*(char *)(iVar9 + 0xbc) != '\0') {
            iVar5 = FUN_0c2266f8(iVar9);
            if (iVar5 < 0) {
              *(undefined4 *)(iVar9 + 0xa8) = 0;
              FUN_0c7c3440(3,0x2cc9192c,0x2cca9ed0,0x126,0x2cc916b4,0x2cca9ed0,iVar5);
            }
            else {
              iVar5 = FUN_0c226788(iVar9,0);
              if (iVar5 < 0) {
                *(undefined4 *)(iVar9 + 0xa8) = 0;
                FUN_0c7c3440(3,0x2cc91970,0x2cca9ed0,0x130,0x2cc916b4,0x2cca9ed0,iVar5);
              }
              else {
                *(undefined1 *)(iVar9 + 0xbc) = 0;
              }
            }
          }
          FUN_0c7c341c(1,0x2cc919a8,0x2cca9ed0,0x138,0x2cca9ed0);
          *(undefined4 *)(iVar4 + iVar3 * 4) = 0;
        }
        puStack_30 = puStack_30 + 1;
        puVar8 = (undefined4 *)*puStack_30;
        if (puVar8 != (undefined4 *)0x0) break;
        iVar3 = iVar3 + 1;
        if (iVar3 == 10) {
          return;
        }
      }
      piVar7 = puVar8 + 1;
      piVar6 = (int *)*puVar8;
      if (piVar6 != piVar7) {
        do {
          piVar10 = (int *)puVar8[1];
          iVar4 = piVar6[4];
LAB_0c7c5942:
          if (piVar10 != (int *)0x0) {
            while (piVar11 = piVar10, iVar4 < piVar11[4]) {
              piVar10 = (int *)*piVar11;
              piVar7 = piVar11;
              if ((int *)*piVar11 == (int *)0x0) goto LAB_0c7c5952;
            }
            if (piVar11[4] < iVar4) goto code_r0x0c7c597e;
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
                if ((int *)*piVar11 == (int *)0x0) goto LAB_0c7c59c0;
              }
            }
LAB_0c7c59c0:
            if (piVar11 != piVar10) {
              do {
                iVar4 = FUN_0c2266f8(piVar10[5]);
                if (iVar4 < 0) {
                  FUN_0c7c3440(3,0x2cc91ca4,0x2cc91c90,0x301,0x2cc916b4,0x2cc91c90,iVar4);
                }
                iVar4 = FUN_0c226788(piVar10[5],&UNK_0c883b39);
                if (iVar4 < 0) {
                  FUN_0c7c3440(3,0x2cc91ce4,0x2cc91c90,0x307,0x2cc916b4,0x2cc91c90,iVar4);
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
LAB_0c7c5952:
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
    } while (iVar3 != 10);
  }
  return;
code_r0x0c7c597e:
  piVar10 = (int *)piVar11[1];
  goto LAB_0c7c5942;
}


