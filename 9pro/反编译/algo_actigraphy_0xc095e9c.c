// algo_actigraphy @ 0xc095e9c  (thumb)

void algo_actigraphy(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    uStack_34 = 0;
    puStack_30 = (undefined *)0xffffffff;
    puVar1 = (undefined *)FUN_0c03c460(3,&puStack_30,&uStack_34);
    puVar6 = puVar1;
    if (puVar1 == (undefined *)0x0) goto LAB_0c095ed4;
    puVar6 = (undefined *)0x0;
    uVar5 = 0x88;
LAB_0c095ece:
    while( true ) {
      FUN_0c064b8a(0x2c624f10,uVar5,puVar6);
      puVar6 = puVar1;
LAB_0c095ed4:
      iVar2 = FUN_0c095cee();
      if (iVar2 == 0) break;
      uVar5 = 0x8b;
      puVar1 = puVar6;
    }
    iVar3 = FUN_0c095bd4();
    iVar2 = *(int *)(param_1 + 0x3c);
    if ((*(int *)(param_1 + 0x38) == 0) ||
       (bVar15 = iVar2 == 0, iVar12 = iVar2, iVar2 = *(int *)(param_1 + 0x38), bVar15)) {
      iVar12 = *(int *)(param_1 + 0x40);
      iVar14 = *(int *)(param_1 + 0x44);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x40) = iVar12;
      }
      if (iVar12 == 0) {
        *(int *)(iVar3 + 0x250) = iVar2;
      }
      else {
        bVar15 = param_1 == *(int *)(iVar12 + 0x38);
        if (bVar15) {
          *(int *)(iVar12 + 0x38) = iVar2;
        }
        if (!bVar15) {
          *(int *)(iVar12 + 0x3c) = iVar2;
        }
      }
    }
    else {
      do {
        iVar13 = iVar12;
        iVar12 = *(int *)(iVar13 + 0x38);
      } while (*(int *)(iVar13 + 0x38) != 0);
      iVar2 = *(int *)(iVar13 + 0x3c);
      iVar12 = *(int *)(iVar13 + 0x40);
      iVar14 = *(int *)(iVar13 + 0x44);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x40) = iVar12;
      }
      if (iVar12 == 0) {
        *(int *)(iVar3 + 0x250) = iVar2;
      }
      else {
        bVar15 = iVar13 == *(int *)(iVar12 + 0x38);
        if (bVar15) {
          *(int *)(iVar12 + 0x38) = iVar2;
        }
        if (!bVar15) {
          *(int *)(iVar12 + 0x3c) = iVar2;
        }
      }
      if (param_1 == *(int *)(iVar13 + 0x40)) {
        iVar12 = iVar13;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x3c);
      uVar7 = *(undefined4 *)(param_1 + 0x40);
      uVar9 = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(iVar13 + 0x38) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(iVar13 + 0x3c) = uVar5;
      *(undefined4 *)(iVar13 + 0x40) = uVar7;
      *(undefined4 *)(iVar13 + 0x44) = uVar9;
      iVar10 = *(int *)(param_1 + 0x40);
      if (iVar10 == 0) {
        *(int *)(iVar3 + 0x250) = iVar13;
      }
      else {
        bVar15 = param_1 == *(int *)(iVar10 + 0x38);
        if (bVar15) {
          *(int *)(iVar10 + 0x38) = iVar13;
        }
        if (!bVar15) {
          *(int *)(iVar10 + 0x3c) = iVar13;
        }
      }
      *(int *)(*(int *)(param_1 + 0x38) + 0x40) = iVar13;
      iVar10 = iVar12;
      if (*(int *)(param_1 + 0x3c) != 0) {
        *(int *)(*(int *)(param_1 + 0x3c) + 0x40) = iVar13;
      }
      for (; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x40)) {
      }
    }
    if (iVar14 == 0) {
      while( true ) {
        iVar14 = iVar12;
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x44) != 0)) goto LAB_0c096152;
        iVar12 = *(int *)(iVar3 + 0x250);
        if (iVar2 == iVar12) goto LAB_0c096058;
        iVar12 = *(int *)(iVar14 + 0x38);
        if (iVar12 != iVar2) {
          if (*(int *)(iVar12 + 0x44) == 1) {
            *(undefined4 *)(iVar12 + 0x44) = 0;
            iVar12 = *(int *)(iVar14 + 0x38);
            *(undefined4 *)(iVar14 + 0x44) = 1;
            iVar2 = *(int *)(iVar12 + 0x3c);
            *(int *)(iVar14 + 0x38) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 0x40) = iVar14;
            }
            iVar2 = *(int *)(iVar14 + 0x40);
            *(int *)(iVar12 + 0x40) = iVar2;
            if (iVar2 == 0) {
              *(int *)(iVar3 + 0x250) = iVar12;
            }
            else {
              bVar15 = iVar14 == *(int *)(iVar2 + 0x38);
              if (bVar15) {
                *(int *)(iVar2 + 0x38) = iVar12;
              }
              if (!bVar15) {
                *(int *)(iVar2 + 0x3c) = iVar12;
              }
            }
            *(int *)(iVar12 + 0x3c) = iVar14;
            *(int *)(iVar14 + 0x40) = iVar12;
            iVar12 = *(int *)(iVar14 + 0x38);
          }
          iVar2 = *(int *)(iVar12 + 0x38);
          if ((iVar2 == 0) || (*(int *)(iVar2 + 0x44) == 0)) {
            iVar13 = *(int *)(iVar12 + 0x3c);
            if ((iVar13 == 0) || (*(int *)(iVar13 + 0x44) == 0)) goto LAB_0c095fd2;
            if ((iVar2 == 0) || (*(int *)(iVar2 + 0x44) == 0)) {
              *(undefined4 *)(iVar13 + 0x44) = 0;
              *(undefined4 *)(iVar12 + 0x44) = 1;
              iVar13 = *(int *)(iVar12 + 0x3c);
              iVar2 = *(int *)(iVar13 + 0x38);
              *(int *)(iVar12 + 0x3c) = iVar2;
              if (iVar2 != 0) {
                *(int *)(iVar2 + 0x40) = iVar12;
              }
              iVar2 = *(int *)(iVar12 + 0x40);
              *(int *)(iVar13 + 0x40) = iVar2;
              if (iVar2 == 0) {
                *(int *)(iVar3 + 0x250) = iVar13;
              }
              else {
                bVar15 = iVar12 == *(int *)(iVar2 + 0x38);
                if (bVar15) {
                  *(int *)(iVar2 + 0x38) = iVar13;
                }
                if (!bVar15) {
                  *(int *)(iVar2 + 0x3c) = iVar13;
                }
              }
              *(int *)(iVar13 + 0x38) = iVar12;
              *(int *)(iVar12 + 0x40) = iVar13;
              iVar12 = *(int *)(iVar14 + 0x38);
            }
          }
          *(undefined4 *)(iVar12 + 0x44) = *(undefined4 *)(iVar14 + 0x44);
          *(undefined4 *)(iVar14 + 0x44) = 0;
          if (*(int *)(iVar12 + 0x38) != 0) {
            *(undefined4 *)(*(int *)(iVar12 + 0x38) + 0x44) = 0;
          }
          iVar12 = *(int *)(iVar14 + 0x38);
          iVar2 = *(int *)(iVar12 + 0x3c);
          *(int *)(iVar14 + 0x38) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 0x40) = iVar14;
          }
          iVar2 = *(int *)(iVar14 + 0x40);
          *(int *)(iVar12 + 0x40) = iVar2;
          if (iVar2 == 0) {
            *(int *)(iVar3 + 0x250) = iVar12;
          }
          else {
            bVar15 = iVar14 == *(int *)(iVar2 + 0x38);
            if (bVar15) {
              *(int *)(iVar2 + 0x38) = iVar12;
            }
            if (!bVar15) {
              *(int *)(iVar2 + 0x3c) = iVar12;
            }
          }
          *(int *)(iVar12 + 0x3c) = iVar14;
          goto LAB_0c096052;
        }
        iVar12 = *(int *)(iVar14 + 0x3c);
        if (*(int *)(iVar12 + 0x44) == 1) {
          *(undefined4 *)(iVar12 + 0x44) = 0;
          iVar12 = *(int *)(iVar14 + 0x3c);
          *(undefined4 *)(iVar14 + 0x44) = 1;
          iVar2 = *(int *)(iVar12 + 0x38);
          *(int *)(iVar14 + 0x3c) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 0x40) = iVar14;
          }
          iVar2 = *(int *)(iVar14 + 0x40);
          *(int *)(iVar12 + 0x40) = iVar2;
          if (iVar2 == 0) {
            *(int *)(iVar3 + 0x250) = iVar12;
          }
          else {
            bVar15 = iVar14 == *(int *)(iVar2 + 0x38);
            if (bVar15) {
              *(int *)(iVar2 + 0x38) = iVar12;
            }
            if (!bVar15) {
              *(int *)(iVar2 + 0x3c) = iVar12;
            }
          }
          *(int *)(iVar12 + 0x38) = iVar14;
          *(int *)(iVar14 + 0x40) = iVar12;
          iVar12 = *(int *)(iVar14 + 0x3c);
        }
        iVar2 = *(int *)(iVar12 + 0x38);
        iVar13 = *(int *)(iVar12 + 0x3c);
        if (((iVar2 != 0) && (*(int *)(iVar2 + 0x44) != 0)) ||
           ((iVar13 != 0 && (*(int *)(iVar13 + 0x44) != 0)))) break;
LAB_0c095fd2:
        *(undefined4 *)(iVar12 + 0x44) = 1;
        iVar12 = *(int *)(iVar14 + 0x40);
        iVar2 = iVar14;
      }
      if ((iVar13 == 0) || (*(int *)(iVar13 + 0x44) == 0)) {
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0x44) = 0;
        }
        *(undefined4 *)(iVar12 + 0x44) = 1;
        iVar13 = *(int *)(iVar12 + 0x38);
        iVar2 = *(int *)(iVar13 + 0x3c);
        *(int *)(iVar12 + 0x38) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 0x40) = iVar12;
        }
        iVar2 = *(int *)(iVar12 + 0x40);
        *(int *)(iVar13 + 0x40) = iVar2;
        if (iVar2 == 0) {
          *(int *)(iVar3 + 0x250) = iVar13;
        }
        else {
          bVar15 = iVar12 == *(int *)(iVar2 + 0x38);
          if (bVar15) {
            *(int *)(iVar2 + 0x38) = iVar13;
          }
          if (!bVar15) {
            *(int *)(iVar2 + 0x3c) = iVar13;
          }
        }
        *(int *)(iVar13 + 0x3c) = iVar12;
        *(int *)(iVar12 + 0x40) = iVar13;
        iVar12 = *(int *)(iVar14 + 0x3c);
      }
      *(undefined4 *)(iVar12 + 0x44) = *(undefined4 *)(iVar14 + 0x44);
      *(undefined4 *)(iVar14 + 0x44) = 0;
      if (*(int *)(iVar12 + 0x3c) != 0) {
        *(undefined4 *)(*(int *)(iVar12 + 0x3c) + 0x44) = 0;
      }
      iVar12 = *(int *)(iVar14 + 0x3c);
      iVar2 = *(int *)(iVar12 + 0x38);
      *(int *)(iVar14 + 0x3c) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x40) = iVar14;
      }
      iVar2 = *(int *)(iVar14 + 0x40);
      *(int *)(iVar12 + 0x40) = iVar2;
      if (iVar2 == 0) {
        *(int *)(iVar3 + 0x250) = iVar12;
      }
      else {
        bVar15 = iVar14 == *(int *)(iVar2 + 0x38);
        if (bVar15) {
          *(int *)(iVar2 + 0x38) = iVar12;
        }
        if (!bVar15) {
          *(int *)(iVar2 + 0x3c) = iVar12;
        }
      }
      *(int *)(iVar12 + 0x38) = iVar14;
LAB_0c096052:
      *(int *)(iVar14 + 0x40) = iVar12;
      iVar12 = *(int *)(iVar3 + 0x250);
LAB_0c096058:
      iVar2 = iVar12;
      if (iVar12 != 0) {
LAB_0c096152:
        *(undefined4 *)(iVar2 + 0x44) = 0;
      }
    }
    puVar6 = (undefined *)FUN_0c095d94(*(undefined4 *)(param_1 + 0x34));
    puVar1 = puVar6;
    if (puVar6 != (undefined *)0x0) {
      if ((-1 < *(int *)(puVar6 + 0x2c) << 6) ||
         (puVar6 = (undefined *)(*(uint *)(param_1 + 0x2c) & 0x2000000), puVar1 = puVar6,
         puVar6 != (undefined *)0x0)) goto LAB_0c09619e;
      uVar5 = *(undefined4 *)(param_1 + 0x34);
      func_0x0c4349c0(&puStack_30,0);
      uStack_2c = 0xffffffff;
      puStack_30 = &UNK_0c115de1;
      uStack_28 = 0x50;
      iVar2 = FUN_0c03c26c(uVar5,&puStack_30,0);
      if ((iVar2 == 0) || (piVar4 = (int *)nfc_app_bridge_sem_timedwait(), *piVar4 == 0))
      goto LAB_0c09619e;
      uVar5 = 0x218;
      goto LAB_0c095ece;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    func_0x0c4349c0(&puStack_30,0);
    puStack_30 = puVar6;
    iVar2 = FUN_0c03c26c(uVar5,&puStack_30,0);
    if (iVar2 != 0) {
      uVar5 = 0xf4;
      goto LAB_0c095ece;
    }
LAB_0c09619e:
    iVar2 = FUN_0c095d20();
    if (iVar2 != 0) {
      puVar6 = (undefined *)0x0;
      uVar5 = 0x91;
      goto LAB_0c095ece;
    }
    iVar2 = FUN_0c03c460(3,&uStack_34,0);
    if (iVar2 != 0) {
      uVar5 = 0x94;
      puVar6 = (undefined *)0x0;
      goto LAB_0c095ece;
    }
    uVar11 = *(uint *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x34) = 0;
    if ((int)(uVar11 << 0x1d) < 0) {
      uVar8 = uVar11 & 0xfffffffb;
      iVar2 = uVar11 << 0x1c;
      bVar15 = iVar2 < 0;
      *(uint *)(param_1 + 0x2c) = uVar8;
      if (bVar15) {
        uVar8 = *(uint *)(param_1 + 4);
        iVar2 = *(int *)(uVar8 + 4) + -1;
      }
      if (bVar15) {
        *(int *)(uVar8 + 4) = iVar2;
      }
    }
  }
  return;
}


