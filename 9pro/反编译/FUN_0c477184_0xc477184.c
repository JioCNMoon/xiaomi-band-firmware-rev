// FUN_0c477184 @ 0xc477184  (thumb)

void FUN_0c477184(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  int iStack_2c;
  
  if (param_1 != 0) {
    puVar10 = *(undefined4 **)(param_1 + 0xc);
    puVar8 = (undefined4 *)0x0;
    while (puVar9 = puVar10, puVar9 != (undefined4 *)0x0) {
      puVar8 = puVar9;
      puVar10 = (undefined4 *)puVar9[5];
    }
    while (puVar8 != (undefined4 *)0x0) {
      puVar10 = (undefined4 *)puVar8[6];
      if ((undefined4 *)puVar8[6] == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)puVar8[7];
        puVar10 = puVar8;
        if ((puVar9 == (undefined4 *)0x0) || (puVar8 != (undefined4 *)puVar9[5])) {
          do {
            puVar9 = (undefined4 *)puVar10[7];
            if (puVar9 == (undefined4 *)0x0) break;
            bVar11 = puVar10 == (undefined4 *)puVar9[6];
            puVar10 = puVar9;
          } while (bVar11);
        }
      }
      else {
        do {
          puVar9 = puVar10;
          puVar10 = (undefined4 *)puVar9[5];
        } while ((undefined4 *)puVar9[5] != (undefined4 *)0x0);
      }
      FUN_0c2ffe00(puVar8[1]);
      FUN_0c070790(puVar8[1]);
      FUN_0c070790(*puVar8);
      for (iVar6 = 0; iVar6 < (int)puVar8[3]; iVar6 = iVar6 + 1) {
        FUN_0c070790(*(undefined4 *)(puVar8[4] + iVar6 * 4));
      }
      FUN_0c070790();
      iVar6 = puVar8[6];
      if ((puVar8[5] == 0) || (bVar11 = iVar6 == 0, iVar7 = iVar6, iVar6 = puVar8[5], bVar11)) {
        iVar7 = puVar8[7];
        iStack_2c = puVar8[8];
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0x1c) = iVar7;
        }
        if (iVar7 == 0) {
          *(int *)(param_1 + 0xc) = iVar6;
        }
        else {
          bVar11 = puVar8 == *(undefined4 **)(iVar7 + 0x14);
          if (bVar11) {
            *(int *)(iVar7 + 0x14) = iVar6;
          }
          if (!bVar11) {
            *(int *)(iVar7 + 0x18) = iVar6;
          }
        }
      }
      else {
        do {
          iVar4 = iVar7;
          iVar7 = *(int *)(iVar4 + 0x14);
        } while (*(int *)(iVar4 + 0x14) != 0);
        iVar6 = *(int *)(iVar4 + 0x18);
        iVar7 = *(int *)(iVar4 + 0x1c);
        iStack_2c = *(int *)(iVar4 + 0x20);
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0x1c) = iVar7;
        }
        if (iVar7 == 0) {
          *(int *)(param_1 + 0xc) = iVar6;
        }
        else {
          bVar11 = iVar4 == *(int *)(iVar7 + 0x14);
          if (bVar11) {
            *(int *)(iVar7 + 0x14) = iVar6;
          }
          if (!bVar11) {
            *(int *)(iVar7 + 0x18) = iVar6;
          }
        }
        if (puVar8 == *(undefined4 **)(iVar4 + 0x1c)) {
          iVar7 = iVar4;
        }
        uVar1 = puVar8[6];
        uVar2 = puVar8[7];
        uVar5 = puVar8[8];
        *(undefined4 *)(iVar4 + 0x14) = puVar8[5];
        *(undefined4 *)(iVar4 + 0x18) = uVar1;
        *(undefined4 *)(iVar4 + 0x1c) = uVar2;
        *(undefined4 *)(iVar4 + 0x20) = uVar5;
        iVar3 = puVar8[7];
        if (iVar3 == 0) {
          *(int *)(param_1 + 0xc) = iVar4;
        }
        else {
          bVar11 = puVar8 == *(undefined4 **)(iVar3 + 0x14);
          if (bVar11) {
            *(int *)(iVar3 + 0x14) = iVar4;
          }
          if (!bVar11) {
            *(int *)(iVar3 + 0x18) = iVar4;
          }
        }
        *(int *)(puVar8[5] + 0x1c) = iVar4;
        iVar3 = iVar7;
        if (puVar8[6] != 0) {
          *(int *)(puVar8[6] + 0x1c) = iVar4;
        }
        for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
        }
      }
      if (iStack_2c == 0) {
        while( true ) {
          iVar4 = iVar7;
          if ((iVar6 != 0) && (*(int *)(iVar6 + 0x20) != 0)) goto LAB_0c477432;
          iVar7 = *(int *)(param_1 + 0xc);
          if (iVar6 == iVar7) goto LAB_0c477370;
          iVar7 = *(int *)(iVar4 + 0x14);
          if (iVar7 != iVar6) {
            if (*(int *)(iVar7 + 0x20) == 1) {
              *(undefined4 *)(iVar7 + 0x20) = 0;
              iVar7 = *(int *)(iVar4 + 0x14);
              *(undefined4 *)(iVar4 + 0x20) = 1;
              iVar6 = *(int *)(iVar7 + 0x18);
              *(int *)(iVar4 + 0x14) = iVar6;
              if (iVar6 != 0) {
                *(int *)(iVar6 + 0x1c) = iVar4;
              }
              iVar6 = *(int *)(iVar4 + 0x1c);
              *(int *)(iVar7 + 0x1c) = iVar6;
              if (iVar6 == 0) {
                *(int *)(param_1 + 0xc) = iVar7;
              }
              else {
                bVar11 = iVar4 == *(int *)(iVar6 + 0x14);
                if (bVar11) {
                  *(int *)(iVar6 + 0x14) = iVar7;
                }
                if (!bVar11) {
                  *(int *)(iVar6 + 0x18) = iVar7;
                }
              }
              *(int *)(iVar7 + 0x18) = iVar4;
              *(int *)(iVar4 + 0x1c) = iVar7;
              iVar7 = *(int *)(iVar4 + 0x14);
            }
            iVar6 = *(int *)(iVar7 + 0x14);
            if ((iVar6 == 0) || (*(int *)(iVar6 + 0x20) == 0)) {
              iVar3 = *(int *)(iVar7 + 0x18);
              if ((iVar3 == 0) || (*(int *)(iVar3 + 0x20) == 0)) goto LAB_0c4772ee;
              if ((iVar6 == 0) || (*(int *)(iVar6 + 0x20) == 0)) {
                *(undefined4 *)(iVar3 + 0x20) = 0;
                iVar3 = *(int *)(iVar7 + 0x18);
                *(undefined4 *)(iVar7 + 0x20) = 1;
                iVar6 = *(int *)(iVar3 + 0x14);
                *(int *)(iVar7 + 0x18) = iVar6;
                if (iVar6 != 0) {
                  *(int *)(iVar6 + 0x1c) = iVar7;
                }
                iVar6 = *(int *)(iVar7 + 0x1c);
                *(int *)(iVar3 + 0x1c) = iVar6;
                if (iVar6 == 0) {
                  *(int *)(param_1 + 0xc) = iVar3;
                }
                else {
                  bVar11 = iVar7 == *(int *)(iVar6 + 0x14);
                  if (bVar11) {
                    *(int *)(iVar6 + 0x14) = iVar3;
                  }
                  if (!bVar11) {
                    *(int *)(iVar6 + 0x18) = iVar3;
                  }
                }
                *(int *)(iVar3 + 0x14) = iVar7;
                *(int *)(iVar7 + 0x1c) = iVar3;
                iVar7 = *(int *)(iVar4 + 0x14);
              }
            }
            *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iVar4 + 0x20);
            *(undefined4 *)(iVar4 + 0x20) = 0;
            if (*(int *)(iVar7 + 0x14) != 0) {
              *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x20) = 0;
            }
            iVar7 = *(int *)(iVar4 + 0x14);
            iVar6 = *(int *)(iVar7 + 0x18);
            *(int *)(iVar4 + 0x14) = iVar6;
            if (iVar6 != 0) {
              *(int *)(iVar6 + 0x1c) = iVar4;
            }
            iVar6 = *(int *)(iVar4 + 0x1c);
            *(int *)(iVar7 + 0x1c) = iVar6;
            if (iVar6 == 0) {
              *(int *)(param_1 + 0xc) = iVar7;
            }
            else {
              bVar11 = iVar4 == *(int *)(iVar6 + 0x14);
              if (bVar11) {
                *(int *)(iVar6 + 0x14) = iVar7;
              }
              if (!bVar11) {
                *(int *)(iVar6 + 0x18) = iVar7;
              }
            }
            *(int *)(iVar7 + 0x18) = iVar4;
            goto LAB_0c47736c;
          }
          iVar7 = *(int *)(iVar4 + 0x18);
          if (*(int *)(iVar7 + 0x20) == 1) {
            *(undefined4 *)(iVar7 + 0x20) = 0;
            iVar7 = *(int *)(iVar4 + 0x18);
            *(undefined4 *)(iVar4 + 0x20) = 1;
            iVar6 = *(int *)(iVar7 + 0x14);
            *(int *)(iVar4 + 0x18) = iVar6;
            if (iVar6 != 0) {
              *(int *)(iVar6 + 0x1c) = iVar4;
            }
            iVar6 = *(int *)(iVar4 + 0x1c);
            *(int *)(iVar7 + 0x1c) = iVar6;
            if (iVar6 == 0) {
              *(int *)(param_1 + 0xc) = iVar7;
            }
            else {
              bVar11 = iVar4 == *(int *)(iVar6 + 0x14);
              if (bVar11) {
                *(int *)(iVar6 + 0x14) = iVar7;
              }
              if (!bVar11) {
                *(int *)(iVar6 + 0x18) = iVar7;
              }
            }
            *(int *)(iVar7 + 0x14) = iVar4;
            *(int *)(iVar4 + 0x1c) = iVar7;
            iVar7 = *(int *)(iVar4 + 0x18);
          }
          iVar3 = *(int *)(iVar7 + 0x14);
          iVar6 = *(int *)(iVar7 + 0x18);
          if (((iVar3 != 0) && (*(int *)(iVar3 + 0x20) != 0)) ||
             ((iVar6 != 0 && (*(int *)(iVar6 + 0x20) != 0)))) break;
LAB_0c4772ee:
          *(undefined4 *)(iVar7 + 0x20) = 1;
          iVar7 = *(int *)(iVar4 + 0x1c);
          iVar6 = iVar4;
        }
        if ((iVar6 == 0) || (*(int *)(iVar6 + 0x20) == 0)) {
          if (iVar3 != 0) {
            *(undefined4 *)(iVar3 + 0x20) = 0;
          }
          iVar3 = *(int *)(iVar7 + 0x14);
          *(undefined4 *)(iVar7 + 0x20) = 1;
          iVar6 = *(int *)(iVar3 + 0x18);
          *(int *)(iVar7 + 0x14) = iVar6;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 0x1c) = iVar7;
          }
          iVar6 = *(int *)(iVar7 + 0x1c);
          *(int *)(iVar3 + 0x1c) = iVar6;
          if (iVar6 == 0) {
            *(int *)(param_1 + 0xc) = iVar3;
          }
          else {
            bVar11 = iVar7 == *(int *)(iVar6 + 0x14);
            if (bVar11) {
              *(int *)(iVar6 + 0x14) = iVar3;
            }
            if (!bVar11) {
              *(int *)(iVar6 + 0x18) = iVar3;
            }
          }
          *(int *)(iVar3 + 0x18) = iVar7;
          *(int *)(iVar7 + 0x1c) = iVar3;
          iVar7 = *(int *)(iVar4 + 0x18);
        }
        *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iVar4 + 0x20);
        *(undefined4 *)(iVar4 + 0x20) = 0;
        if (*(int *)(iVar7 + 0x18) != 0) {
          *(undefined4 *)(*(int *)(iVar7 + 0x18) + 0x20) = 0;
        }
        iVar7 = *(int *)(iVar4 + 0x18);
        iVar6 = *(int *)(iVar7 + 0x14);
        *(int *)(iVar4 + 0x18) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0x1c) = iVar4;
        }
        iVar6 = *(int *)(iVar4 + 0x1c);
        *(int *)(iVar7 + 0x1c) = iVar6;
        if (iVar6 == 0) {
          *(int *)(param_1 + 0xc) = iVar7;
        }
        else {
          bVar11 = iVar4 == *(int *)(iVar6 + 0x14);
          if (bVar11) {
            *(int *)(iVar6 + 0x14) = iVar7;
          }
          if (!bVar11) {
            *(int *)(iVar6 + 0x18) = iVar7;
          }
        }
        *(int *)(iVar7 + 0x14) = iVar4;
LAB_0c47736c:
        *(int *)(iVar4 + 0x1c) = iVar7;
        iVar7 = *(int *)(param_1 + 0xc);
LAB_0c477370:
        iVar6 = iVar7;
        if (iVar7 != 0) {
LAB_0c477432:
          *(undefined4 *)(iVar6 + 0x20) = 0;
        }
      }
      FUN_0c070790(puVar8);
      puVar8 = puVar9;
    }
    FUN_0c477168(*(undefined4 *)(param_1 + 8));
    FUN_0c070790(*(undefined4 *)(param_1 + 4));
    FUN_0c070790(param_1);
  }
  return;
}


