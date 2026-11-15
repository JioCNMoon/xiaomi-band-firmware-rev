//  @ 0xc35785c  (thumb)

undefined4
FUN_0c35785c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,int *param_7,uint param_8)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int *piVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uStack_40;
  uint auStack_3c [2];
  
  uVar2 = param_8;
  piVar1 = param_7;
  puVar3 = (undefined4 *)func_0x0c15235c();
  if (puVar3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (puVar3[1] == 3) {
    return 0xffffffff;
  }
  uVar16 = func_0x0c35ce40(param_1,param_5,*puVar3,puVar3[1],param_5);
  uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar4 = (undefined4)uVar16;
  iVar5 = func_0x0c14d940(param_1,uVar8,*puVar3,puVar3[1],param_5);
  if (iVar5 == -1) {
    func_0x0c35f0d4(param_1);
  }
  uVar6 = *puVar3;
  uVar9 = puVar3[1];
  if (0xfffffff4 < uVar2) {
    *piVar1 = *piVar1 + 1;
  }
  uVar20 = 0x4000;
  piVar18 = piVar1;
  uVar19 = uVar2;
  uVar9 = func_0x0c155c18(param_1,uVar9,uVar6,uVar9,param_5);
  uVar16 = FUN_0c356b58(param_1);
  uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  iVar10 = *(int *)(iVar7 + 0x80);
  iVar11 = *(int *)(iVar7 + 0x7c);
  if (iVar5 == 1) {
    uVar16 = func_0x0c152ce0(param_1,uVar6,uVar4,uVar8,piVar1,uVar2,piVar18,uVar19,uVar20);
    uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 != 1) goto LAB_0c357906;
  }
  else {
LAB_0c357906:
    uVar16 = func_0x0c35c486(param_1,uVar6,*puVar3,puVar3[1]);
    uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if (((int)uVar16 != 0) && (param_5 == iVar10)) {
      puVar12 = (undefined4 *)puVar3[2];
      while (puVar3 + 3 != puVar12) {
        uVar16 = func_0x0c14eb9c(param_1,puVar12[4]);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar6 = uVar20;
        if (puVar12[4] == iVar10) {
LAB_0c357a1a:
          puVar13 = (undefined4 *)puVar12[6];
          for (puVar14 = (undefined4 *)puVar12[5]; puVar14 != puVar13; puVar14 = puVar14 + 2) {
            func_0x0c3768a8(iVar7,*puVar14,puVar14[1]);
            uVar6 = extraout_r1_00;
          }
        }
        else {
          uVar17 = func_0x0c35ca36(param_1,auStack_3c,(int)uVar16,uVar20);
          uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 != 0) {
            uVar17 = func_0x0c35ca36(param_1,&uStack_40,piVar1,uVar2);
            uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
            if (((int)uVar17 != 0) && (uStack_40 <= auStack_3c[0])) goto LAB_0c357a1a;
          }
        }
        func_0x0c35baf8(param_1,uVar6,(int)uVar16,uVar20);
        puVar13 = (undefined4 *)puVar12[1];
        puVar14 = puVar12;
        uVar6 = extraout_r1_01;
        if ((undefined4 *)puVar12[1] == (undefined4 *)0x0) {
          do {
            puVar12 = (undefined4 *)puVar14[2];
            bVar15 = puVar14 != (undefined4 *)*puVar12;
            puVar14 = puVar12;
          } while (bVar15);
        }
        else {
          do {
            puVar12 = puVar13;
            puVar13 = (undefined4 *)*puVar12;
          } while ((undefined4 *)*puVar12 != (undefined4 *)0x0);
        }
      }
      goto LAB_0c3579ca;
    }
    if (iVar5 != 1) {
      auStack_3c[0] = 0xffffffff;
      puVar12 = (undefined4 *)puVar3[2];
      while (puVar3 + 3 != puVar12) {
        if (puVar12[4] == param_5) {
LAB_0c357938:
          puVar14 = (undefined4 *)puVar12[6];
          for (puVar13 = (undefined4 *)puVar12[5]; puVar13 != puVar14; puVar13 = puVar13 + 2) {
            func_0x0c3768a8(iVar7,*puVar13,puVar13[1]);
            uVar6 = extraout_r1_03;
          }
        }
        else {
          uVar16 = func_0x0c35c486(param_1,uVar6,param_3,param_4);
          uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
          if (((int)uVar16 == 0) && (puVar12[4] == iVar11)) goto LAB_0c357938;
          uVar16 = func_0x0c14beec(param_1,auStack_3c,param_5);
          uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
          if (((int)uVar16 == 1) && (puVar12[4] == iVar10)) {
            puVar14 = (undefined4 *)puVar12[6];
            for (puVar13 = (undefined4 *)puVar12[5]; puVar13 != puVar14; puVar13 = puVar13 + 2) {
              func_0x0c3768a8(iVar7,*puVar13,puVar13[1]);
              uVar6 = extraout_r1_02;
            }
          }
        }
        puVar13 = (undefined4 *)puVar12[1];
        puVar14 = puVar12;
        if ((undefined4 *)puVar12[1] == (undefined4 *)0x0) {
          do {
            puVar12 = (undefined4 *)puVar14[2];
            bVar15 = puVar14 != (undefined4 *)*puVar12;
            puVar14 = puVar12;
          } while (bVar15);
        }
        else {
          do {
            puVar12 = puVar13;
            puVar13 = (undefined4 *)*puVar12;
          } while ((undefined4 *)*puVar12 != (undefined4 *)0x0);
        }
      }
      goto LAB_0c3579ca;
    }
  }
  uVar16 = func_0x0c152ce0(param_1,uVar6,uVar4,uVar8,piVar1,uVar2,piVar18,uVar19,uVar20);
  uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 != 1) {
    uVar16 = FUN_0c352708(puVar3 + 2,&param_5);
    uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 != 0) {
      uVar16 = FUN_0c354e2c(puVar3 + 2);
      uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
      puVar12 = (undefined4 *)((undefined4 *)uVar16)[1];
      for (puVar3 = (undefined4 *)*(undefined4 *)uVar16; puVar3 != puVar12; puVar3 = puVar3 + 2) {
        func_0x0c3768a8(iVar7,*puVar3,puVar3[1]);
        uVar6 = extraout_r1;
      }
    }
  }
LAB_0c3579ca:
  if (*(char *)(iVar7 + 0x4c) == '\0') {
    uVar16 = func_0x0c14dac4(param_1,&UNK_0c3d9aa1,0);
    uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 0) {
      *(undefined1 *)(iVar7 + 0x4c) = 1;
    }
    else {
      func_0x0c35e5e0(3,0x2c70aab6,0x2c70ad80,0x1a6);
      uVar6 = extraout_r1_04;
    }
  }
  func_0x0c35baf8(param_1,uVar6,uVar4,uVar8);
  return uVar9;
}


