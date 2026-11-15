/* Nsmall @ 0xc7c5ac8 */

void Nsmall(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int unaff_r4;
  int unaff_r5;
  int *piVar9;
  int *piVar10;
  int *unaff_r7;
  bool bVar11;
  
  do {
    func_0x0c7c3494(param_1,param_2,param_3,param_4);
LAB_0c7c5960:
    do {
      func_0x0c7c3470(1,uRam0c7c5afc,uRam0c7c5af8,0x138);
      *(undefined4 *)(unaff_r4 + unaff_r5 * 4) = 0;
      do {
        puVar8 = *(undefined4 **)(unaff_r7[2] + 4);
        unaff_r7[2] = (int)(unaff_r7[2] + 4);
        if (puVar8 != (undefined4 *)0x0) {
          piVar7 = puVar8 + 1;
          piVar6 = (int *)*puVar8;
          if (piVar6 != piVar7) {
            *unaff_r7 = unaff_r5;
            do {
              uVar1 = uRam0c7c5b00;
              piVar9 = (int *)puVar8[1];
              iVar5 = piVar6[4];
code_r0x0c7c5996:
              if (piVar9 != (int *)0x0) {
                while (piVar10 = piVar9, iVar5 < piVar10[4]) {
                  piVar9 = (int *)*piVar10;
                  piVar7 = piVar10;
                  if ((int *)*piVar10 == (int *)0x0) goto code_r0x0c7c59a6;
                }
                if (piVar10[4] < iVar5) goto code_r0x0c7c59d2;
                piVar3 = (int *)*piVar10;
                piVar9 = piVar10;
                while (piVar2 = piVar3, piVar2 != (int *)0x0) {
                  if (piVar2[4] < iVar5) {
                    piVar3 = (int *)piVar2[1];
                  }
                  else {
                    piVar3 = (int *)*piVar2;
                    piVar9 = piVar2;
                  }
                }
                while (piVar3 = piVar10 + 1, piVar2 = (int *)*piVar3, piVar10 = piVar7,
                      (int *)*piVar3 != (int *)0x0) {
                  while (piVar10 = piVar2, iVar5 < piVar10[4]) {
                    piVar2 = (int *)*piVar10;
                    piVar7 = piVar10;
                    if ((int *)*piVar10 == (int *)0x0) goto code_r0x0c7c5a14;
                  }
                }
code_r0x0c7c5a14:
                if (piVar10 != piVar9) {
                  unaff_r7[3] = (int)piVar6;
                  do {
                    iVar5 = func_0x0c22674c(piVar9[5]);
                    if (iVar5 < 0) {
                      func_0x0c7c3494(3);
                    }
                    iVar5 = func_0x0c2267dc(piVar9[5],uVar1);
                    if (iVar5 < 0) {
                      func_0x0c7c3494(3,uRam0c7c5b04);
                    }
                    piVar6 = (int *)piVar9[1];
                    if ((int *)piVar9[1] == (int *)0x0) {
                      do {
                        piVar6 = (int *)piVar9[2];
                        bVar11 = piVar9 == (int *)*piVar6;
                        piVar9 = piVar6;
                        if (bVar11) break;
                        piVar9 = (int *)piVar6[2];
                      } while (piVar6 != (int *)*piVar9);
                    }
                    else {
                      do {
                        piVar9 = piVar6;
                        piVar6 = (int *)*piVar9;
                      } while (piVar6 != (int *)0x0);
                    }
                  } while (piVar10 != piVar9);
                  piVar6 = (int *)unaff_r7[3];
                  puVar8 = *(undefined4 **)unaff_r7[2];
                }
              }
code_r0x0c7c59a6:
              piVar7 = (int *)piVar6[1];
              if ((int *)piVar6[1] == (int *)0x0) {
                do {
                  piVar7 = (int *)piVar6[2];
                  bVar11 = piVar6 == (int *)*piVar7;
                  piVar6 = piVar7;
                  if (bVar11) break;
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
              if (piVar7 == piVar6) {
                unaff_r5 = *unaff_r7;
                break;
              }
            } while( true );
          }
          *(undefined4 *)unaff_r7[2] = 0;
        }
        unaff_r5 = unaff_r5 + 1;
        if (unaff_r5 == 10) {
          return;
        }
        func_0x0c7a1e74(unaff_r7[1]);
        unaff_r4 = func_0x0c7a1e98();
        iVar5 = *(int *)(unaff_r4 + unaff_r5 * 4);
      } while (iVar5 == 0);
    } while (*(char *)(iVar5 + 0xbc) == '\0');
    iVar4 = func_0x0c22674c(iVar5);
    if (-1 < iVar4) {
      iVar4 = func_0x0c2267dc(iVar5,0);
      if (iVar4 < 0) {
        *(undefined4 *)(iVar5 + 0xa8) = 0;
        func_0x0c7c3494(3,uRam0c7c5b0c,uRam0c7c5af8,0x130);
      }
      else {
        *(undefined1 *)(iVar5 + 0xbc) = 0;
      }
      goto LAB_0c7c5960;
    }
    *(undefined4 *)(iVar5 + 0xa8) = 0;
    param_4 = 0x126;
    param_1 = 3;
    param_2 = uRam0c7c5b08;
    param_3 = uRam0c7c5af8;
  } while( true );
code_r0x0c7c59d2:
  piVar9 = (int *)piVar10[1];
  goto code_r0x0c7c5996;
}

