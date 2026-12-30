// FUN_0c9a3310 @ 0xc9a3310  (thumb)

void FUN_0c9a3310(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  
  if (((param_2 < 0) || (iVar4 = *(int *)(param_1 + 0x70), iVar4 <= param_2)) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0x8d) << 0x1f))) {
    uVar1 = 0xe9;
    uVar9 = 0x2ccab600;
    goto LAB_0c9a349e;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x75);
  iVar10 = *(int *)(*(int *)(param_1 + 0x68) + param_2 * 4);
  iVar12 = param_2 * 4;
  iVar11 = *(int *)(iVar10 + 0x28);
  if (iVar11 != 0) {
    if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
      FUN_0c9a00a4(iVar10);
      if (*(code **)(iVar10 + 0x10) != (code *)0x0) {
        (**(code **)(iVar10 + 0x10))(iVar10,*(undefined4 *)(iVar10 + 0x24));
      }
      iVar4 = *(int *)(param_1 + 0x70);
      iVar14 = iVar4 + -1;
      if (iVar14 == param_2) {
        iVar4 = param_2 + -1;
        if (param_2 != 0) {
          iVar14 = *(int *)(param_1 + 0x68);
          if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
            piVar7 = (int *)(iVar14 + iVar12);
            do {
              piVar7 = piVar7 + -1;
              if (*(int *)(*piVar7 + 0x28) == 0) goto LAB_0c9a35f4;
              bVar15 = iVar4 != 0;
              iVar4 = iVar4 + -1;
            } while (bVar15);
          }
          else {
            piVar7 = (int *)(iVar14 + iVar12);
            do {
              piVar7 = piVar7 + -1;
              if (*(int *)(*piVar7 + 0x28) == 0) goto LAB_0c9a35f4;
              bVar15 = iVar4 != 0;
              iVar4 = iVar4 + -1;
            } while (bVar15);
          }
        }
      }
      else {
        iVar8 = param_2 + 1;
        if (iVar4 == iVar8) {
          iVar8 = (int)((*(byte *)(param_1 + 0x75) ^ 2) << 0x1e) >> 0x1f;
        }
        while ((param_2 != iVar8 && (iVar8 != -1))) {
          iVar13 = *(int *)(param_1 + 0x68);
          while( true ) {
            while( true ) {
              puVar6 = *(undefined4 **)(iVar13 + iVar8 * 4);
              if (puVar6[10] == 0) {
                if ((param_2 == iVar8) || (puVar6 == (undefined4 *)0x0)) goto LAB_0c9a350a;
                if ((code *)*puVar6 != (code *)0x0) {
                  (*(code *)*puVar6)(iVar11,puVar6[9]);
                  puVar6[10] = iVar11;
                  *(undefined4 **)(iVar11 + 0x34) = puVar6;
                }
                iVar14 = *(int *)(param_1 + 0x78);
                iVar4 = func_0x0ca00838(param_1);
                if (iVar4 == 0) goto LAB_0c9a3782;
                iVar13 = 0;
                iVar8 = 0;
                goto LAB_0c9a376c;
              }
              iVar8 = iVar8 + 1;
              if (iVar4 == iVar8) break;
              if (param_2 == iVar8) {
                iVar4 = param_2 + -1;
                if (-1 < (int)((uint)*(byte *)(param_1 + 0x75) << 0x1e)) goto LAB_0c9a33b8;
                goto LAB_0c9a3520;
              }
            }
            iVar8 = -1;
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x75) << 0x1e)) break;
            iVar8 = 0;
            if (param_2 == 0) goto LAB_0c9a350a;
          }
        }
LAB_0c9a350a:
        iVar4 = param_2 + -1;
        if ((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) {
          if ((iVar4 != -1) || ((iVar14 != 0 && (iVar4 = iVar14, iVar14 != -1)))) {
            iVar13 = *(int *)(param_1 + 0x68);
LAB_0c9a3520:
            do {
              if (*(int *)(*(int *)(iVar13 + iVar4 * 4) + 0x28) == 0) goto LAB_0c9a37de;
              iVar8 = iVar4 + -1;
              if (iVar4 != 0) {
                iVar4 = iVar8;
                if (param_2 == iVar8) break;
                goto LAB_0c9a3520;
              }
              iVar4 = iVar14;
            } while (iVar14 != -1);
          }
        }
        else if (iVar4 != -1) {
          iVar13 = *(int *)(param_1 + 0x68);
LAB_0c9a33b8:
          piVar7 = (int *)(iVar13 + param_2 * 4);
          iVar4 = param_2 + -1;
          do {
            piVar7 = piVar7 + -1;
            if (*(int *)(*piVar7 + 0x28) == 0) goto LAB_0c9a37de;
          } while ((param_2 != iVar4 + -1) && (bVar15 = iVar4 != 0, iVar4 = iVar4 + -1, bVar15));
        }
      }
    }
    else {
      FUN_0c9a00a4(iVar10);
      if (*(code **)(iVar10 + 0x10) != (code *)0x0) {
        (**(code **)(iVar10 + 0x10))(iVar10,*(undefined4 *)(iVar10 + 0x24));
      }
      iVar14 = *(int *)(param_1 + 100);
      if (param_2 < iVar14) {
        iVar4 = param_2 + -1;
        if ((int)((uint)*(byte *)(param_1 + 0x75) << 0x1e) < 0) {
          if ((param_2 != 0) ||
             ((iVar4 = *(int *)(param_1 + 0x70) + -1, iVar4 != 0 && (iVar4 != -1)))) {
            iVar8 = *(int *)(param_1 + 0x68);
            do {
              while( true ) {
                if (*(int *)(*(int *)(iVar8 + iVar4 * 4) + 0x28) == 0) goto LAB_0c9a36a8;
                bVar15 = iVar4 != 0;
                iVar4 = iVar4 + -1;
                if (bVar15) break;
                iVar4 = *(int *)(param_1 + 0x70) + -1;
                if ((param_2 == iVar4) || (iVar4 == -1)) goto LAB_0c9a33d6;
              }
            } while (param_2 != iVar4);
          }
        }
        else if (param_2 != 0) {
          iVar8 = *(int *)(param_1 + 0x68);
          piVar7 = (int *)(iVar8 + iVar12);
          do {
            piVar7 = piVar7 + -1;
            if (*(int *)(*piVar7 + 0x28) == 0) goto LAB_0c9a36a8;
          } while ((param_2 != iVar4 + -1) && (bVar15 = iVar4 != 0, iVar4 = iVar4 + -1, bVar15));
        }
      }
      else {
        iVar4 = param_2 + 1;
        if (iVar4 == *(int *)(param_1 + 0x70)) {
          iVar4 = (int)((*(byte *)(param_1 + 0x75) ^ 2) << 0x1e) >> 0x1f;
        }
        while ((param_2 != iVar4 && (iVar4 != -1))) {
          while( true ) {
            while( true ) {
              puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x68) + iVar4 * 4);
              if (puVar6[10] == 0) {
                if (param_2 == iVar4) goto LAB_0c9a33d6;
                goto LAB_0c9a36b2;
              }
              iVar4 = iVar4 + 1;
              if (*(int *)(param_1 + 0x70) == iVar4) break;
              if (param_2 == iVar4) goto LAB_0c9a33d6;
            }
            iVar4 = -1;
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x75) << 0x1e)) break;
            iVar4 = 0;
            if (param_2 == 0) goto LAB_0c9a33d6;
          }
        }
      }
    }
    goto LAB_0c9a33d6;
  }
  iVar14 = *(int *)(param_1 + 100);
  goto LAB_0c9a33ea;
LAB_0c9a36a8:
  if (param_2 != iVar4) {
    puVar6 = *(undefined4 **)(iVar8 + iVar4 * 4);
LAB_0c9a36b2:
    if ((puVar6 != (undefined4 *)0x0) && (puVar6[10] == 0)) {
      if ((code *)*puVar6 != (code *)0x0) {
        (*(code *)*puVar6)(iVar11,puVar6[9]);
        puVar6[10] = iVar11;
        *(undefined4 **)(iVar11 + 0x34) = puVar6;
        iVar14 = *(int *)(param_1 + 100);
      }
      if (param_2 == iVar14) {
        iVar14 = *(int *)(param_1 + 0x78);
        iVar4 = func_0x0ca00838(param_1);
        if (iVar4 == 0) goto LAB_0c9a3782;
        iVar13 = 0;
        iVar8 = 0;
        do {
          iVar3 = func_0x0ca00260(param_1,iVar13);
          iVar2 = 0;
          if (iVar3 == 0) break;
          iVar2 = func_0x0ca00c10(iVar3,0x2cdba720);
          if (iVar2 != 0) {
            iVar2 = iVar3;
            if (iVar14 + -1 == iVar8) break;
            iVar8 = iVar8 + 1;
          }
          iVar13 = iVar13 + 1;
          iVar2 = 0;
        } while (iVar4 != iVar13);
        goto LAB_0c9a365a;
      }
      goto LAB_0c9a36e8;
    }
  }
  goto LAB_0c9a33d6;
LAB_0c9a35f4:
  if (param_2 != iVar4) {
    puVar6 = *(undefined4 **)(iVar14 + iVar4 * 4);
    goto LAB_0c9a35fe;
  }
  goto LAB_0c9a33d6;
  while( true ) {
    iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
    if (iVar3 != 0) {
      if (iVar8 == iVar14 + -1) goto LAB_0c9a365a;
      iVar8 = iVar8 + 1;
    }
    iVar13 = iVar13 + 1;
    if (iVar13 == iVar4) break;
LAB_0c9a376c:
    iVar2 = func_0x0ca00260(param_1,iVar13);
    if (iVar2 == 0) break;
  }
LAB_0c9a3782:
  iVar2 = 0;
LAB_0c9a365a:
  uVar1 = func_0x0ca00e20(iVar2);
  func_0x0ca006e8(iVar11,uVar1);
  iVar14 = *(int *)(param_1 + 100);
LAB_0c9a36e8:
  iVar4 = *(int *)(param_1 + 0x70);
  uVar5 = (uint)*(byte *)(param_1 + 0x75);
  goto LAB_0c9a33ea;
LAB_0c9a37de:
  if (param_2 != iVar4) {
    puVar6 = *(undefined4 **)(iVar13 + iVar4 * 4);
LAB_0c9a35fe:
    if ((puVar6 != (undefined4 *)0x0) && (puVar6[10] == 0)) {
      if ((code *)*puVar6 != (code *)0x0) {
        (*(code *)*puVar6)(iVar11,puVar6[9]);
        puVar6[10] = iVar11;
        *(undefined4 **)(iVar11 + 0x34) = puVar6;
      }
      iVar4 = func_0x0ca00838(param_1);
      iVar14 = 0;
      do {
        if ((iVar4 == iVar14) || (iVar2 = func_0x0ca00260(param_1,iVar14), iVar2 == 0)) {
          iVar2 = 0;
          break;
        }
        iVar8 = func_0x0ca00c10(iVar2,0x2cdba720);
        iVar14 = iVar14 + 1;
      } while (iVar8 == 0);
      goto LAB_0c9a365a;
    }
  }
LAB_0c9a33d6:
  func_0x0ca008e8(iVar11);
  iVar14 = *(int *)(param_1 + 100);
  iVar4 = *(int *)(param_1 + 0x70);
  uVar5 = (uint)*(byte *)(param_1 + 0x75);
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
LAB_0c9a33ea:
  if ((int)(uVar5 << 0x1e) < 0) {
    if (param_2 < iVar14) {
LAB_0c9a3580:
      iVar14 = iVar14 + -1;
      *(int *)(param_1 + 100) = iVar14;
LAB_0c9a3402:
      if (iVar4 <= iVar14) goto LAB_0c9a3406;
      goto LAB_0c9a341e;
    }
    if ((iVar4 + -1 != param_2) || (param_2 != iVar14)) goto LAB_0c9a33fe;
    *(undefined4 *)(param_1 + 100) = 0;
    iVar11 = param_2;
  }
  else {
    if (param_2 < iVar14) goto LAB_0c9a3580;
    if (iVar4 + -1 == param_2) {
      bVar15 = param_2 == iVar14;
      if (bVar15) {
        iVar14 = param_2 + -1;
      }
      if (bVar15) {
        *(int *)(param_1 + 100) = iVar14;
      }
    }
LAB_0c9a33fe:
    if (iVar14 != -1) goto LAB_0c9a3402;
LAB_0c9a3406:
    func_0x0ca00ac0(3,0x2ccab34c,0x142,0x2cdba5ec,0x2ccab610);
    iVar4 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 100) = 0;
LAB_0c9a341e:
    iVar11 = iVar4 + -1;
    if (param_2 < iVar4 + -1) {
      do {
        iVar12 = iVar12 + 4;
        *(undefined4 *)(*(int *)(param_1 + 0x68) + param_2 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x68) + iVar12);
        param_2 = param_2 + 1;
        iVar11 = *(int *)(param_1 + 0x70) + -1;
      } while (param_2 < iVar11);
    }
  }
  *(int *)(param_1 + 0x70) = iVar11;
  if (iVar11 == 0) {
    func_0x0ca008d0(*(undefined4 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 100) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xbe;
  }
  else {
    iVar4 = func_0x0ca00f98(*(undefined4 *)(param_1 + 0x68),iVar11 << 2);
    if (iVar4 == 0) {
      uVar1 = 0x153;
      uVar9 = 0x2ccab390;
LAB_0c9a349e:
      func_0x0ca00ac0(3,0x2ccab34c,uVar1,0x2cdba5ec,uVar9);
      return;
    }
    *(int *)(param_1 + 0x68) = iVar4;
    uVar1 = *(undefined4 *)(*(int *)(iVar4 + *(int *)(param_1 + 100) * 4) + 0x28);
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) | 8;
    func_0x0ca00510(uVar1,0);
    *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xf7;
    FUN_0c9a142c(param_1,1);
    FUN_0c9a0e08(param_1);
  }
  func_0x0ca008d0(iVar10);
  return;
}


