// FUN_0c572c84 @ 0xc572c84  (thumb)

undefined4 FUN_0c572c84(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 uVar13;
  int iStack_30;
  
  uVar5 = uRam2ce08064;
  uVar9 = param_3 - 1;
  if (uVar9 < 7) {
    iVar12 = *(int *)(uVar9 * 4 + 0x2cdbc978);
  }
  else {
    iVar12 = 0;
  }
  iVar3 = FUN_0ca284b8(uRam2ce08064,0x407,0x1b6);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cc3289c,0x2cc32858,uVar5);
    FUN_0ca4ef40(3,0,0x2cc328b0,0x2cc32858);
    return 0xffffffff;
  }
  FUN_0ca2a76c(iVar3,param_4,0x18);
  uVar13 = FUN_0ca57fd4(iVar12);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc328c4,0x2cc32858,iVar12);
    FUN_0ca2661c(iVar3);
    return 0xffffffff;
  }
  if (param_5 == -1) {
    switch(uVar9) {
    case 0:
      iStack_30 = param_1 + 0x54;
      puVar11 = (undefined4 *)(param_1 + 0x50);
      func_0x0c596e18(iStack_30,0,iVar12);
      break;
    case 1:
      iStack_30 = param_1 + 0x34;
      puVar11 = (undefined4 *)(param_1 + 0x30);
      func_0x0c596e18(iStack_30,0,iVar12);
      break;
    case 2:
      iStack_30 = param_1 + 0x1c;
      puVar11 = (undefined4 *)(param_1 + 0x18);
      func_0x0c596e18(iStack_30,0,iVar12);
      break;
    case 3:
      iStack_30 = param_1 + 0x870;
      puVar11 = (undefined4 *)(param_1 + 0x86c);
      func_0x0c596e18(iStack_30,0,iVar12);
      break;
    case 4:
      iStack_30 = param_1 + 0x670;
      puVar11 = (undefined4 *)(param_1 + 0x66c);
      func_0x0c596e18(iStack_30,0,iVar12);
      break;
    case 5:
      iStack_30 = param_1 + 0xa70;
      puVar11 = (undefined4 *)(param_1 + 0xa6c);
      func_0x0c596e18(iStack_30,0,iVar12);
      break;
    case 6:
      iStack_30 = param_1 + 0xc70;
      func_0x0c596e18(iStack_30,0,iVar12);
      FUN_0c56197c();
      uVar5 = FUN_0c561990();
      puVar11 = (undefined4 *)(param_1 + 0xc6c);
      *(undefined4 *)(param_1 + 0xc74) = uVar5;
      goto code_r0x0c573002;
    default:
LAB_0c5731e0:
      func_0x0c596e18(4,0,iVar12);
      FUN_0ca4fa14(0);
      uRam00000008 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc5731f4);
      (*pcVar1)();
    }
    uVar5 = FUN_0ca4fa14(0);
    puVar11[2] = uVar5;
code_r0x0c573002:
    uVar2 = FUN_0c56197c();
    *(undefined1 *)(puVar11 + 3) = uVar2;
    uVar5 = FUN_0c915104(puVar11[2],0);
    puVar11[1] = uVar5;
    FUN_0ca2a76c(iVar3,iStack_30,iVar12);
    *puVar11 = 0x18;
    uVar5 = extraout_r1_11;
  }
  iVar10 = 0;
  FUN_0ca27eb8(param_2,uVar5,0x18,0,0);
  iVar6 = *(int *)(param_4 + 0x10);
  uVar5 = extraout_r1;
  if (0 < iVar6) {
    iVar7 = param_5 * iVar12 + iVar12 + 0x18;
    iVar8 = param_5 + 1;
    if (param_3 == 1) {
      do {
        while( true ) {
          uVar13 = FUN_0ca28e80(param_2,iVar4,iVar12);
          uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != iVar12) goto LAB_0c572d5a;
          FUN_0ca2a76c(iVar3,iVar4,iVar12);
          if (param_5 == iVar10) break;
          iVar6 = *(int *)(param_4 + 0x10);
          iVar10 = iVar10 + 1;
          uVar5 = extraout_r1_12;
          if (iVar6 <= iVar10) goto LAB_0c572d5e;
        }
        func_0x0c596e18(param_1 + 0x54,0,iVar12);
        uVar5 = FUN_0ca4fa14(0);
        *(undefined4 *)(param_1 + 0x58) = uVar5;
        uVar2 = FUN_0c56197c();
        *(undefined1 *)(param_1 + 0x5c) = uVar2;
        uVar5 = FUN_0c915104(*(undefined4 *)(param_1 + 0x58),0);
        *(undefined4 *)(param_1 + 0x54) = uVar5;
        FUN_0ca2a76c(iVar3,param_1 + 0x54,iVar12);
        *(int *)(param_1 + 0x50) = iVar7;
        iVar6 = *(int *)(param_4 + 0x10);
        uVar5 = extraout_r1_13;
        iVar10 = iVar8;
      } while (iVar8 < iVar6);
    }
    else if (param_3 == 3) {
      do {
        while( true ) {
          uVar13 = FUN_0ca28e80(param_2,iVar4,iVar12);
          uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if (iVar12 != (int)uVar13) goto LAB_0c572d5a;
          FUN_0ca2a76c(iVar3,iVar4,iVar12);
          if (param_5 == iVar10) break;
          iVar6 = *(int *)(param_4 + 0x10);
          iVar10 = iVar10 + 1;
          uVar5 = extraout_r1_14;
          if (iVar6 <= iVar10) goto LAB_0c572d5e;
        }
        func_0x0c596e18(param_1 + 0x1c,0,iVar12);
        uVar5 = FUN_0ca4fa14(0);
        *(undefined4 *)(param_1 + 0x20) = uVar5;
        uVar2 = FUN_0c56197c();
        *(undefined1 *)(param_1 + 0x24) = uVar2;
        uVar5 = FUN_0c915104(*(undefined4 *)(param_1 + 0x20),0);
        *(undefined4 *)(param_1 + 0x1c) = uVar5;
        FUN_0ca2a76c(iVar3,param_1 + 0x1c,iVar12);
        *(int *)(param_1 + 0x18) = iVar7;
        iVar6 = *(int *)(param_4 + 0x10);
        uVar5 = extraout_r1_15;
        iVar10 = iVar8;
      } while (iVar8 < iVar6);
    }
    else {
      do {
        uVar13 = FUN_0ca28e80(param_2,iVar4,iVar12);
        uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if (iVar12 != (int)uVar13) goto LAB_0c572d5a;
        FUN_0ca2a76c(iVar3,iVar4,iVar12);
        uVar5 = extraout_r1_00;
        if (param_5 == iVar10) {
          switch(param_3) {
          case 2:
            do {
              func_0x0c596e18(param_1 + 0x34,0,iVar12);
              uVar5 = FUN_0ca4fa14(0);
              *(undefined4 *)(param_1 + 0x38) = uVar5;
              uVar2 = FUN_0c56197c();
              *(undefined1 *)(param_1 + 0x3c) = uVar2;
              uVar5 = FUN_0c915104(*(undefined4 *)(param_1 + 0x38),0);
              *(undefined4 *)(param_1 + 0x34) = uVar5;
              FUN_0ca2a76c(iVar3,param_1 + 0x34,iVar12);
              iVar10 = iVar10 + 1;
              *(int *)(param_1 + 0x30) = iVar7;
              iVar6 = *(int *)(param_4 + 0x10);
              uVar5 = extraout_r1_07;
              if (iVar6 <= iVar10) goto LAB_0c572d5e;
              uVar13 = FUN_0ca28e80(param_2,iVar4,iVar12);
              uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if (iVar12 != (int)uVar13) goto LAB_0c572d5a;
              FUN_0ca2a76c(iVar3,iVar4,iVar12);
              uVar5 = extraout_r1_08;
            } while (param_5 == iVar10);
            break;
          default:
            goto LAB_0c5731e0;
          case 4:
            do {
              func_0x0c596e18(param_1 + 0x870,0,iVar12);
              uVar5 = FUN_0ca4fa14(0);
              *(undefined4 *)(param_1 + 0x874) = uVar5;
              uVar2 = FUN_0c56197c();
              *(undefined1 *)(param_1 + 0x878) = uVar2;
              uVar5 = FUN_0c915104(*(undefined4 *)(param_1 + 0x874),0);
              *(undefined4 *)(param_1 + 0x870) = uVar5;
              FUN_0ca2a76c(iVar3,param_1 + 0x870,iVar12);
              iVar10 = iVar10 + 1;
              *(int *)(param_1 + 0x86c) = iVar7;
              iVar6 = *(int *)(param_4 + 0x10);
              uVar5 = extraout_r1_05;
              if (iVar6 <= iVar10) goto LAB_0c572d5e;
              uVar13 = FUN_0ca28e80(param_2,iVar4,iVar12);
              uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if (iVar12 != (int)uVar13) goto LAB_0c572d5a;
              FUN_0ca2a76c(iVar3,iVar4,iVar12);
              uVar5 = extraout_r1_06;
            } while (iVar10 == param_5);
            break;
          case 5:
            do {
              func_0x0c596e18(param_1 + 0x670,0,iVar12);
              uVar5 = FUN_0ca4fa14(0);
              *(undefined4 *)(param_1 + 0x674) = uVar5;
              uVar2 = FUN_0c56197c();
              *(undefined1 *)(param_1 + 0x678) = uVar2;
              uVar5 = FUN_0c915104(*(undefined4 *)(param_1 + 0x674),0);
              *(undefined4 *)(param_1 + 0x670) = uVar5;
              FUN_0ca2a76c(iVar3,param_1 + 0x670,iVar12);
              iVar10 = iVar10 + 1;
              *(int *)(param_1 + 0x66c) = iVar7;
              iVar6 = *(int *)(param_4 + 0x10);
              uVar5 = extraout_r1_03;
              if (iVar6 <= iVar10) goto LAB_0c572d5e;
              uVar13 = FUN_0ca28e80(param_2,iVar4,iVar12);
              uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if (iVar12 != (int)uVar13) goto LAB_0c572d5a;
              FUN_0ca2a76c(iVar3,iVar4,iVar12);
              uVar5 = extraout_r1_04;
            } while (param_5 == iVar10);
            break;
          case 6:
            do {
              func_0x0c596e18(param_1 + 0xa70,0,iVar12);
              uVar5 = FUN_0ca4fa14(0);
              *(undefined4 *)(param_1 + 0xa74) = uVar5;
              uVar2 = FUN_0c56197c();
              *(undefined1 *)(param_1 + 0xa78) = uVar2;
              uVar5 = FUN_0c915104(*(undefined4 *)(param_1 + 0xa74),0);
              *(undefined4 *)(param_1 + 0xa70) = uVar5;
              FUN_0ca2a76c(iVar3,param_1 + 0xa70,iVar12);
              iVar10 = iVar10 + 1;
              *(int *)(param_1 + 0xa6c) = iVar7;
              iVar6 = *(int *)(param_4 + 0x10);
              uVar5 = extraout_r1_01;
              if (iVar6 <= iVar10) goto LAB_0c572d5e;
              uVar13 = FUN_0ca28e80(param_2,iVar4,iVar12);
              uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if (iVar12 != (int)uVar13) goto LAB_0c572d5a;
              FUN_0ca2a76c(iVar3,iVar4,iVar12);
              uVar5 = extraout_r1_02;
            } while (param_5 == iVar10);
            break;
          case 7:
            do {
              func_0x0c596e18(param_1 + 0xc70,0,iVar12);
              FUN_0c56197c();
              uVar5 = FUN_0c561990();
              *(undefined4 *)(param_1 + 0xc74) = uVar5;
              uVar2 = FUN_0c56197c();
              *(undefined1 *)(param_1 + 0xc78) = uVar2;
              uVar5 = FUN_0c915104(*(undefined4 *)(param_1 + 0xc74),0);
              *(undefined4 *)(param_1 + 0xc70) = uVar5;
              FUN_0ca2a76c(iVar3,param_1 + 0xc70,iVar12);
              iVar10 = iVar10 + 1;
              *(int *)(param_1 + 0xc6c) = iVar7;
              iVar6 = *(int *)(param_4 + 0x10);
              uVar5 = extraout_r1_09;
              if (iVar6 <= iVar10) goto LAB_0c572d5e;
              uVar13 = FUN_0ca28e80(param_2,iVar4,iVar12);
              uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if (iVar12 != (int)uVar13) goto LAB_0c572d5a;
              FUN_0ca2a76c(iVar3,iVar4,iVar12);
              uVar5 = extraout_r1_10;
            } while (param_5 == iVar10);
          }
        }
        iVar6 = *(int *)(param_4 + 0x10);
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar6);
    }
  }
LAB_0c572d5e:
  *(int *)(param_4 + 0x10) = iVar6 + 1;
  FUN_0ca27eb8(iVar3,uVar5,0,0,0);
  FUN_0ca2a76c(iVar3,param_4,0x18);
  FUN_0ca2661c(iVar3);
  FUN_0ca57f88(iVar4);
  return 0;
LAB_0c572d5a:
  iVar6 = *(int *)(param_4 + 0x10);
  goto LAB_0c572d5e;
}


