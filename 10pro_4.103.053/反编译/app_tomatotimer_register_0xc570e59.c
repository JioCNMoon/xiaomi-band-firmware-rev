// app_tomatotimer_register @ 0xc570e59  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 app_tomatotimer_register(int *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined1 *puVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 *puStack_5c;
  undefined1 uStack_50;
  uint uStack_48;
  int *piStack_30;
  undefined1 *puStack_2c;
  
  puStack_5c = (undefined1 *)*param_2;
  if (1 < (byte)puStack_5c[2]) {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    if (*(byte *)(*param_2 + 2) == uVar2) {
      return 1;
    }
    func_0x0ca4ef40(6,0,_DAT_0c571158,_DAT_0c571154,(uint)*(byte *)(*param_2 + 2),uVar2);
    if (param_2[3] < 0x19) {
      return 0;
    }
    *(char *)(*param_2 + 2) = (char)uVar2;
    return 0;
  }
  if (puStack_5c[2] == 0) {
    return 0xffffffff;
  }
  if (param_2[3] < 0x19) {
    func_0x0ca4ef40(3,0,_DAT_0c571254,_DAT_0c571248);
    return 0xffffffff;
  }
  uVar2 = param_2[3] - 0x18;
  uVar7 = (uint)((ulonglong)_DAT_0c57115c * (ulonglong)uVar2 >> 0x28);
  iVar16 = uVar7 * 0x618;
  if (iVar16 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c571258,_DAT_0c571248);
    return 0xffffffff;
  }
  if (uVar2 != uVar7 * 0x619) {
    func_0x0ca4ef40(4,0,_DAT_0c57124c,_DAT_0c571248,uVar7 * 0x619,uVar2);
    puStack_5c = (undefined1 *)*param_2;
  }
  uVar2 = iVar16 + 0x18;
  puVar8 = (undefined1 *)param_2[1];
  uVar17 = (int)puVar8 - (int)puStack_5c;
  if (uVar17 < uVar2) {
    if ((uint)(param_2[2] - (int)puVar8) < uVar2 - uVar17) {
      uVar10 = param_2[2] - (int)puStack_5c;
      if (uVar10 < 0x3fffffff) {
        uVar10 = uVar10 * 2;
        if (uVar10 < uVar2) {
          uVar10 = uVar2;
        }
      }
      else {
        uVar10 = 0x7fffffff;
      }
      iVar4 = func_0x0c9c1e5c(uVar10);
      puStack_5c = (undefined1 *)(iVar4 + uVar17);
      puVar8 = (undefined1 *)(iVar4 + uVar2);
      if (puStack_5c != puVar8) {
        puVar6 = puStack_5c;
        do {
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0;
          }
          puVar6 = puVar6 + 1;
        } while (puVar8 != puVar6);
      }
      puVar6 = (undefined1 *)*param_2;
      puVar9 = (undefined1 *)param_2[1];
      if (puVar9 != puVar6) {
        puVar11 = puStack_5c;
        puVar14 = puVar9;
        do {
          puVar14 = puVar14 + -1;
          puVar11 = puVar11 + -1;
          *puVar11 = *puVar14;
        } while (puVar6 != puVar14);
        puStack_5c = puStack_5c + ((int)puVar6 - (int)puVar9);
      }
      iVar5 = param_2[2];
      *param_2 = (int)puStack_5c;
      param_2[1] = (int)puVar8;
      param_2[2] = uVar10 + iVar4;
      if (puVar6 != (undefined1 *)0x0) {
        func_0x0c9c1eac(puVar6,iVar5 - (int)puVar6);
        puStack_5c = (undefined1 *)*param_2;
        puVar8 = (undefined1 *)param_2[1];
      }
      uVar17 = (int)puVar8 - (int)puStack_5c;
    }
    else {
      puVar6 = puVar8 + (uVar2 - uVar17);
      if (puVar8 == (undefined1 *)0x0) {
        if (puVar6 != (undefined1 *)0x1) {
          puVar8 = (undefined1 *)0x1;
          goto LAB_0c570f0a;
        }
      }
      else {
LAB_0c570f0a:
        do {
          puVar9 = puVar8 + 1;
          *puVar8 = 0;
          puVar8 = puVar9;
        } while (puVar6 != puVar9);
        puStack_5c = (undefined1 *)*param_2;
      }
      param_2[1] = (int)puVar6;
      uVar17 = (int)puVar6 - (int)puStack_5c;
    }
  }
  if (uVar17 < 0x18) {
    uVar17 = 0x18;
  }
  if ((param_2[3] < 0x19) || (uVar10 = param_2[3] - 0x18, uVar17 - 0x18 < uVar10)) {
    func_0x0c54ca70(_DAT_0c571160,puStack_5c + 0x18,0,0);
    func_0x0c54c948(_DAT_0c571164,0);
  }
  else {
    puVar8 = puStack_5c + 0x18 + ((uVar17 - 0x18) - uVar10);
    func_0x0c595c58(puVar8);
    puVar6 = puStack_5c + uVar17;
    puStack_5c = (undefined1 *)*param_2;
    piVar12 = (int *)(puStack_5c + 0x18);
    uVar23 = func_0x0c54ca70(_DAT_0c571160,iVar16,0,0);
    iVar4 = func_0x0c54c948(_DAT_0c571164,0);
    if ((puVar8 + 0x619 <= puVar6) && (puStack_5c + 0x630 <= piVar12 + uVar7 * 0x186)) {
      piVar18 = (int *)0x0;
      piVar15 = (int *)0x0;
      uStack_48 = 0;
      piVar13 = (int *)(puStack_5c + 0x630);
      piStack_30 = piVar12;
      puStack_2c = puVar8 + 0x619;
      do {
        piVar20 = piVar13;
        uVar17 = (int)piVar18 - (int)piVar15;
        if (uVar17 < 0x619) {
          if (uStack_48 - (int)piVar18 < 0x619 - uVar17) {
            uVar10 = uStack_48 - (int)piVar15;
            if (uVar10 < 0x3fffffff) {
              uStack_48 = uVar10 * 2;
              if (uStack_48 < 0x619) {
                uStack_48 = 0x619;
              }
            }
            else {
              uStack_48 = 0x7fffffff;
            }
            iVar5 = func_0x0c9c1e5c(uStack_48);
            piVar19 = (int *)(uVar17 + iVar5);
            for (piVar13 = piVar19; piVar13 != (int *)(iVar5 + 0x619);
                piVar13 = (int *)((int)piVar13 + 1)) {
              if (piVar13 != (int *)0x0) {
                *(undefined1 *)piVar13 = 0;
              }
            }
            if (piVar15 != piVar18) {
              piVar13 = piVar18;
              piVar22 = piVar19;
              do {
                piVar13 = (int *)((int)piVar13 + -1);
                piVar22 = (int *)((int)piVar22 + -1);
                *(undefined1 *)piVar22 = *(undefined1 *)piVar13;
              } while (piVar13 != piVar15);
              piVar19 = (int *)((int)piVar19 + ((int)piVar15 - (int)piVar18));
            }
            if (piVar15 != (int *)0x0) {
              func_0x0c9c1eac(piVar15,uVar10);
            }
            uStack_48 = uStack_48 + iVar5;
            piVar15 = piVar19;
            piVar18 = (int *)(iVar5 + 0x619);
          }
          else {
            piVar13 = (int *)((0x619 - uVar17) + (int)piVar18);
            if (piVar18 == (int *)0x0) {
              if (piVar13 != (int *)0x1) {
                piVar18 = (int *)0x1;
                goto LAB_0c571010;
              }
            }
            else {
LAB_0c571010:
              do {
                piVar19 = (int *)((int)piVar18 + 1);
                *(undefined1 *)piVar18 = 0;
                piVar18 = piVar19;
              } while (piVar13 != piVar19);
            }
            piVar18 = piVar13;
          }
        }
        else if (uVar17 != 0x619) {
          piVar18 = (int *)((int)piVar15 + 0x619);
        }
        func_0x0c595e30(piVar15,puVar8,0x619);
        func_0x0c596e18(piStack_30,0,0x618);
        *piStack_30 = *piVar15;
        piStack_30[1] = piVar15[1];
        *(char *)(piStack_30 + 2) = (char)piVar15[2];
        *(undefined1 *)((int)piStack_30 + 9) = *(undefined1 *)((int)piVar15 + 9);
        *(undefined1 *)(piStack_30 + 3) = *(undefined1 *)((int)piVar15 + 10);
        iVar21 = *piVar15;
        iVar5 = piVar15[2];
        if (iVar4 - 1U < 0xfa) {
          uVar24 = uVar23;
          if ((int)((ulonglong)uVar23 >> 0x20) < (int)(uint)((int)uVar23 == 0)) {
            if (*_DAT_0c57116c == '\0') {
              *_DAT_0c57116c = '\x01';
              func_0x0ca4ef40(4,0,_DAT_0c571250,_DAT_0c571248);
            }
            uVar24 = func_0x0ca4fa14(0);
          }
          iVar5 = func_0x0c915104((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)(char)iVar5);
          if (iVar21 != iVar5) goto LAB_0c5710bc;
          uStack_50 = (undefined1)iVar4;
        }
        else {
LAB_0c5710bc:
          uStack_50 = 0;
        }
        *(undefined1 *)((int)piStack_30 + 0xd) = uStack_50;
        *(undefined2 *)((int)piStack_30 + 0xe) = 0;
        *(undefined1 *)(piStack_30 + 4) = 0;
        *(undefined1 *)((int)piStack_30 + 0x11) = *(undefined1 *)((int)piVar15 + 0x12);
        *(undefined1 *)((int)piStack_30 + 0x12) = *(undefined1 *)((int)piVar15 + 0x13);
        *(char *)((int)piStack_30 + 0x13) = (char)piVar15[5];
        piStack_30[5] = *(int *)((int)piVar15 + 0x15);
        func_0x0c595e30(piStack_30 + 6,(undefined1 *)((int)piVar15 + 0x19),0x600);
        if ((puVar6 < puStack_2c + 0x619) ||
           (piVar13 = piVar20 + 0x186, piVar12 + uVar7 * 0x186 < piVar13)) goto LAB_0c571198;
        puVar8 = puStack_2c;
        piStack_30 = piVar20;
        puStack_2c = puStack_2c + 0x619;
      } while( true );
    }
  }
LAB_0c570f48:
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  puStack_5c[0xe] = 0x18;
  puStack_5c[2] = uVar1;
  puStack_5c[0xf] = 6;
  param_2[3] = uVar2;
  uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
  func_0x0ca4ef40(6,0,_DAT_0c571168,_DAT_0c571154,uVar3,iVar16,uVar2);
  return 0;
LAB_0c571198:
  func_0x0c9c1eac(piVar15,uStack_48 - (int)piVar15);
  goto LAB_0c570f48;
}


