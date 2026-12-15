// FUN_0c574a9c @ 0xc574a9c  (thumb)

undefined4 FUN_0c574a9c(int *param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined4 extraout_r1_00;
  int iVar8;
  undefined4 extraout_r1_01;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  longlong lVar14;
  undefined8 uVar15;
  int *piStack_64;
  uint uStack_60;
  uint uStack_54;
  uint auStack_50 [11];
  
  pcVar9 = *(code **)(*param_1 + 0x4c);
  if (param_2 - 1 < 7) {
    uVar10 = *(uint *)((param_2 - 1) * 4 + 0x2cdbc978);
    if (pcVar9 != (code *)0xc5709f5) goto LAB_0c574b00;
    switch(param_2) {
    case 2:
      piStack_64 = piRam2ce08058;
      if (piRam2ce08058 == (int *)0x0) goto LAB_0c574abc;
      break;
    case 3:
      piStack_64 = piRam2ce0805c;
      if (piRam2ce0805c == (int *)0x0) goto LAB_0c574abc;
      break;
    case 4:
      piStack_64 = piRam2ce08054;
      if (piRam2ce08054 == (int *)0x0) goto LAB_0c574abc;
      break;
    case 5:
      piStack_64 = piRam2ce08050;
      if (piRam2ce08050 == (int *)0x0) goto LAB_0c574abc;
      break;
    case 6:
      piStack_64 = piRam2ce0804c;
      if (piRam2ce0804c == (int *)0x0) goto LAB_0c574abc;
      break;
    case 7:
      piStack_64 = param_1 + 800;
      break;
    default:
      piStack_64 = piRam2ce08060;
      if (piRam2ce08060 == (int *)0x0) goto LAB_0c574abc;
    }
LAB_0c574b0e:
    if (uVar10 != 0) {
      iVar2 = FUN_0ca284b8(piStack_64,0x407,0x1b6);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc32b2c,0x2cc32858,piStack_64);
        return 0xffffffff;
      }
      auStack_50[4] = 0;
      auStack_50[5] = 0;
      auStack_50[6] = 0;
      auStack_50[7] = 0;
      auStack_50[8] = 0;
      auStack_50[9] = 0;
      iVar3 = FUN_0ca28e80(iVar2,auStack_50 + 4,0x18);
      if (iVar3 != 0x18) {
        FUN_0c572708(param_1,param_2,uVar10,auStack_50 + 4);
        FUN_0ca27eb8(iVar2,extraout_r1_01,0,0,0);
        FUN_0ca2a76c(iVar2,auStack_50 + 4,0x18);
        FUN_0ca4ef40(4,0,0x2cc32b40,0x2cc32858,param_2);
      }
      uVar1 = uRam2ce08064;
      iVar3 = FUN_0ca284b8(uRam2ce08064,0x407,0x1b6);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cc3289c,0x2cc32858,uVar1);
        FUN_0ca2661c(iVar2);
        return 0xffffffff;
      }
      FUN_0ca2a76c(iVar3,auStack_50 + 4,0x18);
      piVar4 = (int *)FUN_0ca57fd4(uVar10);
      if (piVar4 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc32b5c,0x2cc32858,uVar10);
        FUN_0ca2661c(iVar3);
        FUN_0ca2661c(iVar2);
        return 0xffffffff;
      }
      uVar11 = 0;
      FUN_0ca2a76c(iVar3,param_3,uVar10);
      FUN_0ca27eb8(iVar2,extraout_r1,0x18,0,0);
      if (auStack_50[8] == 0) {
        uStack_60 = 1;
        uStack_54 = 1;
      }
      else {
        uStack_60 = 1;
        if (param_2 - 4 < 3) {
          uStack_54 = 1;
          do {
            while( true ) {
              uVar5 = FUN_0ca28e80(iVar2,piVar4,uVar10);
              if (uVar5 != uVar10) goto LAB_0c574c7a;
              lVar14 = FUN_0c9150b4(piVar4[1],0,(int)(char)piVar4[2]);
              iVar8 = (int)((ulonglong)lVar14 >> 0x20);
              FUN_0ca4fa14(0);
              uVar15 = FUN_0c915068();
              iVar7 = (int)((ulonglong)uVar15 >> 0x20);
              uVar5 = (uint)uVar15;
              iVar12 = (int)((ulonglong)(lVar14 + 0x72b280) >> 0x20);
              bVar13 = (uint)(lVar14 + 0x72b280) < uVar5;
              if ((int)((iVar12 - iVar7) - (uint)bVar13) < 0 !=
                  (SBORROW4(iVar12,iVar7) != SBORROW4(iVar12 - iVar7,(uint)bVar13))) break;
              if (iVar7 < (int)(uint)(uVar5 < 0x2a300)) {
                uVar15 = 0x2a300;
              }
              iVar7 = (int)((ulonglong)uVar15 >> 0x20) - (uint)((uint)uVar15 < 0x2a300);
              bVar13 = (uint)lVar14 < (uint)uVar15 - 0x2a300;
              if ((int)((iVar8 - iVar7) - (uint)bVar13) < 0 ==
                  (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)bVar13)))
              goto LAB_0c574e54;
LAB_0c574df6:
              uVar11 = uVar11 + 1;
              if (auStack_50[8] <= uVar11) goto LAB_0c574c7a;
            }
            FUN_0ca4ef40(4,0,0x2cc32864,0x2cc32858,uVar15,lVar14);
LAB_0c574e54:
            if (*(char *)((int)piVar4 + 9) == '\0') goto LAB_0c574df6;
            if (*piVar4 == *param_3) {
              if (2 < uStack_60) goto LAB_0c574df6;
              uStack_60 = uStack_60 + 1;
            }
            FUN_0ca2a76c(iVar3,piVar4,uVar10);
            uVar11 = uVar11 + 1;
            uStack_54 = uStack_54 + 1;
          } while (uVar11 < auStack_50[8]);
        }
        else {
          uStack_54 = 1;
          do {
            while( true ) {
              uVar5 = FUN_0ca28e80(iVar2,piVar4,uVar10);
              if (uVar5 != uVar10) goto LAB_0c574c7a;
              lVar14 = FUN_0c9150b4(piVar4[1],0,(int)(char)piVar4[2]);
              iVar8 = (int)((ulonglong)lVar14 >> 0x20);
              uVar5 = (uint)lVar14;
              FUN_0ca4fa14(0);
              uVar15 = FUN_0c915068();
              iVar7 = (int)((ulonglong)uVar15 >> 0x20);
              uVar6 = (uint)uVar15;
              iVar12 = (int)((ulonglong)(lVar14 + 0x72b280) >> 0x20);
              bVar13 = (uint)(lVar14 + 0x72b280) < uVar6;
              if ((int)((iVar12 - iVar7) - (uint)bVar13) < 0 !=
                  (SBORROW4(iVar12,iVar7) != SBORROW4(iVar12 - iVar7,(uint)bVar13))) break;
              if ((int)param_2 < 3) {
                if (0 < (int)param_2) {
                  if (iVar7 < (int)(uint)(uVar6 < 0x2a300)) {
                    uVar15 = 0x2a300;
                  }
                  iVar7 = (int)((ulonglong)uVar15 >> 0x20) - (uint)((uint)uVar15 < 0x2a300);
                  bVar13 = uVar5 < (uint)uVar15 - 0x2a300;
                  if ((int)((iVar8 - iVar7) - (uint)bVar13) < 0 !=
                      (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)bVar13)))
                  goto LAB_0c574bd2;
                }
                goto LAB_0c574c40;
              }
              if (param_2 != 3) goto LAB_0c574c40;
              if (iVar7 < (int)(uint)(uVar6 < 0x263b80)) {
                uVar15 = 0x263b80;
              }
              iVar7 = (int)((ulonglong)uVar15 >> 0x20) - (uint)((uint)uVar15 < 0x263b80);
              bVar13 = uVar5 < (uint)uVar15 - 0x263b80;
              if ((int)((iVar8 - iVar7) - (uint)bVar13) < 0 ==
                  (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)bVar13)))
              goto LAB_0c574c40;
LAB_0c574bd2:
              uVar11 = uVar11 + 1;
              if (auStack_50[8] <= uVar11) goto LAB_0c574c7a;
            }
            FUN_0ca4ef40(4,0,0x2cc32864,0x2cc32858,uVar15,lVar14);
LAB_0c574c40:
            if (*(char *)((int)piVar4 + 9) == '\0') goto LAB_0c574bd2;
            if (*param_3 == *piVar4) {
              if (2 < uStack_60) goto LAB_0c574bd2;
              uStack_60 = uStack_60 + 1;
            }
            FUN_0ca2a76c(iVar3,piVar4,uVar10);
            uVar11 = uVar11 + 1;
            uStack_54 = uStack_54 + 1;
          } while (uVar11 < auStack_50[8]);
        }
      }
LAB_0c574c7a:
      auStack_50[0] = 0;
      auStack_50[1] = 0;
      auStack_50[2] = 0;
      auStack_50[3] = 0;
      auStack_50[8] = uStack_54;
      FUN_0ca61a5c(1,auStack_50);
      uVar11 = (uint)((ulonglong)uVar10 * (ulonglong)uStack_54);
      auStack_50[6] = auStack_50[0];
      FUN_0ca2ada4(iVar3,auStack_50[0],uVar11 + 0x18,
                   uStack_54 * ((int)uVar10 >> 0x1f) +
                   (int)((ulonglong)uVar10 * (ulonglong)uStack_54 >> 0x20) +
                   (uint)(0xffffffe7 < uVar11));
      FUN_0ca27eb8(iVar3,extraout_r1_00,0,0,0);
      FUN_0ca2a76c(iVar3,auStack_50 + 4,0x18);
      FUN_0ca2661c(iVar3);
      FUN_0ca57f88(piVar4);
      FUN_0ca2661c(iVar2);
      FUN_0ca46c70(piStack_64);
      iVar2 = FUN_0ca28f60(uVar1,piStack_64);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc328dc,0x2cc32858,piStack_64);
        return 0xffffffff;
      }
      FUN_0ca4ef40(6,0,0x2cc32b78,0x2cc32858,param_2,uStack_54,uStack_60,param_3[5],param_3[6]);
      if (-1 < param_1[5]) {
        auStack_50[1] = 0;
        auStack_50[0] = param_2 & 0xff;
        FUN_0c287554(param_1[5],auStack_50,uRam2ce0a79c);
      }
      return 0;
    }
  }
  else if (pcVar9 != (code *)0xc5709f5) {
    uVar10 = 0;
LAB_0c574b00:
    piStack_64 = (int *)(*pcVar9)(param_1,param_2);
    if (piStack_64 == (int *)0x0) goto LAB_0c574abc;
    goto LAB_0c574b0e;
  }
  uVar10 = 0;
LAB_0c574abc:
  FUN_0ca4ef40(3,0,0x2cc32b10,0x2cc32858,param_2,uVar10);
  return 0xffffffff;
}


