// FUN_0c5752b8 @ 0xc5752b8  (thumb)

int * FUN_0c5752b8(int *param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  int iVar8;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar9;
  code *pcVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 uStack_204;
  undefined1 uStack_203;
  undefined1 uStack_201;
  undefined1 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  uint uStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  int *piStack_64;
  uint uStack_60;
  int iStack_5c;
  int *piStack_58;
  uint uStack_54;
  uint auStack_50 [11];
  undefined1 *puStack_24;
  uint uStack_20;
  
  cVar1 = *param_2;
  if (cVar1 == '\x05') {
    if (param_2 != (char *)0x0) {
      func_0x0c596e18(&uStack_20c,0,0x1fc);
      uStack_208 = FUN_0ca4fa14(0);
      uStack_204 = FUN_0c56197c();
      uStack_20c = FUN_0c915104(uStack_208,0);
      uStack_1f8 = FUN_0ca9dd58(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),1000000,
                                0);
      uStack_1f4 = FUN_0ca9dd58(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                                1000000,0);
      uStack_203 = 1;
      uStack_201 = 1;
      uStack_200 = uStack_204;
      piVar5 = (int *)FUN_0c574a9c(param_1,6,&uStack_20c);
      return piVar5;
    }
    uVar6 = 3;
    uVar11 = 0x2cc32ba8;
code_r0x0ca4ef40:
    piVar5 = (int *)FUN_0ca4efc4();
    if (piVar5 != (int *)0x0) {
      puStack_24 = &stack0xfffffffc;
      piVar5 = (int *)FUN_0c9fbb04(uVar6,0,uVar11,&puStack_24);
    }
    return piVar5;
  }
  if (cVar1 == '\x02') {
    iVar14 = *(int *)(param_2 + 4);
    switch(param_2[1]) {
    case '\0':
      func_0x0c596e18(param_1 + 0x19c,0,0x1fc);
      param_1[0x1a1] = iVar14;
      *(char *)((int)param_1 + 0x67a) = (char)*(undefined4 *)(param_2 + 0x18);
      param_1[(*(uint *)(param_2 + 8) >> 5 | *(int *)(param_2 + 0xc) << 0x1b) + 0x1a3] =
           1 << (*(uint *)(param_2 + 8) & 0x1f);
      *(undefined1 *)((int)param_1 + 0xd01) = 1;
      uStack_20 = iVar14;
      param_1 = (int *)FUN_0ca4ef40(6,0,0x2cc32bb8,0x2cc32858);
      break;
    case '\x01':
      uVar9 = iVar14 + ((uint)param_1[0x1a1] / 0x3c) * -0x3c;
      uStack_20 = uVar9 / 0x3c;
      if (uVar9 < 900) {
        iVar14 = (*(uint *)(param_2 + 8) >> 5 | *(int *)(param_2 + 0xc) << 0x1b) + uStack_20 * 8;
        param_1[iVar14 + 0x1a3] = param_1[iVar14 + 0x1a3] | 1 << (*(uint *)(param_2 + 8) & 0x1f);
        return (int *)0x1;
      }
      param_1 = (int *)FUN_0ca4ef40(4,0,0x2cc32c18,0x2cc32858);
      break;
    case '\x03':
      if (*(char *)((int)param_1 + 0xd01) == '\0') {
        uVar6 = 4;
        uVar11 = 0x2cc32c2c;
        goto code_r0x0ca4ef40;
      }
      param_1[0x19d] = iVar14;
      *(undefined1 *)((int)param_1 + 0xd01) = 0;
      uVar2 = FUN_0c56197c();
      *(undefined1 *)(param_1 + 0x19e) = uVar2;
      iVar7 = FUN_0c915104(param_1[0x19d],0);
      param_1[0x19c] = iVar7;
      uVar9 = 5;
      *(char *)(param_1 + 0x19f) = (char)param_1[0x19e];
      iVar7 = 0x670;
      param_1[0x1a2] = iVar14;
      *(undefined1 *)((int)param_1 + 0x679) = 1;
      *(undefined1 *)((int)param_1 + 0x67b) = 1;
      goto code_r0x0c574a9c;
    case '\x05':
      *(undefined1 *)((int)param_1 + 0xd01) = 0;
      return param_1;
    }
    return param_1;
  }
  if (cVar1 != '\x01') {
    return param_1;
  }
  iVar14 = *(int *)(param_2 + 4);
  switch(param_2[1]) {
  case '\0':
    func_0x0c596e18(param_1 + 0x21c,0,0x1fc);
    param_1[0x221] = iVar14;
    *(char *)((int)param_1 + 0x87a) = (char)*(undefined4 *)(param_2 + 0x18);
    param_1[(*(uint *)(param_2 + 8) >> 5 | *(int *)(param_2 + 0xc) << 0x1b) + 0x223] =
         1 << (*(uint *)(param_2 + 8) & 0x1f);
    *(undefined1 *)(param_1 + 0x340) = 1;
    uStack_20 = iVar14;
    param_1 = (int *)FUN_0ca4ef40(6,0,0x2cc32bb8,0x2cc32858);
    break;
  case '\x01':
    uVar9 = iVar14 + ((uint)param_1[0x221] / 0x3c) * -0x3c;
    uStack_20 = uVar9 / 0x3c;
    if (uVar9 < 900) {
      iVar14 = (*(uint *)(param_2 + 8) >> 5 | *(int *)(param_2 + 0xc) << 0x1b) + uStack_20 * 8;
      param_1[iVar14 + 0x223] = param_1[iVar14 + 0x223] | 1 << (*(uint *)(param_2 + 8) & 0x1f);
      return (int *)0x1;
    }
    param_1 = (int *)FUN_0ca4ef40(4,0,0x2cc32bd8,0x2cc32858);
    break;
  case '\x03':
    if ((char)param_1[0x340] == '\0') {
      uVar6 = 4;
      uVar11 = 0x2cc32bec;
      goto code_r0x0ca4ef40;
    }
    param_1[0x21d] = iVar14;
    *(undefined1 *)(param_1 + 0x340) = 0;
    uVar2 = FUN_0c56197c();
    *(undefined1 *)(param_1 + 0x21e) = uVar2;
    iVar7 = FUN_0c915104(param_1[0x21d],0);
    param_1[0x21c] = iVar7;
    uVar9 = 4;
    *(char *)(param_1 + 0x21f) = (char)param_1[0x21e];
    iVar7 = 0x870;
    param_1[0x222] = iVar14;
    *(undefined1 *)((int)param_1 + 0x879) = 1;
    *(undefined1 *)((int)param_1 + 0x87b) = 1;
code_r0x0c574a9c:
    piStack_58 = (int *)((int)param_1 + iVar7);
    pcVar10 = *(code **)(*param_1 + 0x4c);
    piStack_68 = param_1;
    if (uVar9 - 1 < 7) {
      uVar12 = *(uint *)((uVar9 - 1) * 4 + 0x2cdbc978);
      if (pcVar10 != (code *)0xc5709f5) {
LAB_0c574b00:
        piStack_64 = (int *)(*pcVar10)(param_1,uVar9);
        goto joined_r0x0c574f4c;
      }
      switch(uVar9) {
      case 2:
        piStack_64 = piRam2ce08058;
        break;
      case 3:
        piStack_64 = piRam2ce0805c;
        break;
      case 4:
        piStack_64 = piRam2ce08054;
        break;
      case 5:
        piStack_64 = piRam2ce08050;
        break;
      case 6:
        piStack_64 = piRam2ce0804c;
        break;
      case 7:
        piStack_64 = param_1 + 800;
        goto LAB_0c574b0e;
      default:
        piStack_64 = piRam2ce08060;
      }
joined_r0x0c574f4c:
      if (piStack_64 == (int *)0x0) goto LAB_0c574abc;
LAB_0c574b0e:
      if (uVar12 != 0) {
        iVar14 = FUN_0ca284b8(piStack_64,0x407,0x1b6);
        if (iVar14 < 0) {
          uStack_88._0_4_ = piStack_64;
          FUN_0ca4ef40(3,0,0x2cc32b2c,0x2cc32858);
          return (int *)0xffffffff;
        }
        auStack_50[4] = 0;
        auStack_50[5] = 0;
        auStack_50[6] = 0;
        auStack_50[7] = 0;
        auStack_50[8] = 0;
        auStack_50[9] = 0;
        iVar7 = FUN_0ca28e80(iVar14,auStack_50 + 4,0x18);
        if (iVar7 != 0x18) {
          FUN_0c572708(piStack_68,uVar9,uVar12,auStack_50 + 4);
          uStack_88._0_4_ = (int *)0x0;
          FUN_0ca27eb8(iVar14,extraout_r1_01,0,0);
          FUN_0ca2a76c(iVar14,auStack_50 + 4,0x18);
          uStack_88._0_4_ = (int *)uVar9;
          FUN_0ca4ef40(4,0,0x2cc32b40,0x2cc32858);
        }
        uStack_6c = uRam2ce08064;
        iStack_5c = FUN_0ca284b8(uRam2ce08064,0x407,0x1b6);
        if (iStack_5c < 0) {
          uStack_88._0_4_ = (int *)uStack_6c;
          FUN_0ca4ef40(3,0,0x2cc3289c,0x2cc32858);
          FUN_0ca2661c(iVar14);
          return (int *)0xffffffff;
        }
        FUN_0ca2a76c(iStack_5c,auStack_50 + 4,0x18);
        piVar5 = (int *)FUN_0ca57fd4(uVar12);
        if (piVar5 == (int *)0x0) {
          uStack_88._0_4_ = (int *)uVar12;
          FUN_0ca4ef40(3,0,0x2cc32b5c,0x2cc32858);
          FUN_0ca2661c(iStack_5c);
          FUN_0ca2661c(iVar14);
          return (int *)0xffffffff;
        }
        uVar13 = 0;
        FUN_0ca2a76c(iStack_5c,piStack_58,uVar12);
        uStack_88._0_4_ = (int *)0x0;
        FUN_0ca27eb8(iVar14,extraout_r1,0x18,0);
        if (auStack_50[8] == 0) {
          uStack_60 = 1;
          uStack_54 = 1;
        }
        else {
          uStack_60 = 1;
          if (uVar9 - 4 < 3) {
            uStack_54 = 1;
            uStack_70 = uVar9;
            do {
              while( true ) {
                uVar3 = FUN_0ca28e80(iVar14,piVar5,uVar12);
                uVar9 = uStack_70;
                if (uVar3 != uVar12) goto LAB_0c574c7a;
                lVar17 = FUN_0c9150b4(piVar5[1],0,(int)(char)piVar5[2]);
                iVar7 = (int)((ulonglong)lVar17 >> 0x20);
                FUN_0ca4fa14(0);
                uVar18 = FUN_0c915068();
                iVar8 = (int)((ulonglong)uVar18 >> 0x20);
                uVar9 = (uint)uVar18;
                iVar15 = (int)((ulonglong)(lVar17 + 0x72b280) >> 0x20);
                bVar16 = (uint)(lVar17 + 0x72b280) < uVar9;
                if ((int)((iVar15 - iVar8) - (uint)bVar16) < 0 !=
                    (SBORROW4(iVar15,iVar8) != SBORROW4(iVar15 - iVar8,(uint)bVar16))) break;
                if (iVar8 < (int)(uint)(uVar9 < 0x2a300)) {
                  uVar18 = 0x2a300;
                }
                iVar8 = (int)((ulonglong)uVar18 >> 0x20) - (uint)((uint)uVar18 < 0x2a300);
                bVar16 = (uint)lVar17 < (uint)uVar18 - 0x2a300;
                if ((int)((iVar7 - iVar8) - (uint)bVar16) < 0 ==
                    (SBORROW4(iVar7,iVar8) != SBORROW4(iVar7 - iVar8,(uint)bVar16)))
                goto LAB_0c574e54;
LAB_0c574df6:
                uVar13 = uVar13 + 1;
                uVar9 = uStack_70;
                if (auStack_50[8] <= uVar13) goto LAB_0c574c7a;
              }
              uStack_80 = lVar17;
              uStack_88 = uVar18;
              FUN_0ca4ef40(4,0,0x2cc32864,0x2cc32858);
LAB_0c574e54:
              if (*(char *)((int)piVar5 + 9) == '\0') goto LAB_0c574df6;
              if (*piVar5 == *piStack_58) {
                if (2 < uStack_60) goto LAB_0c574df6;
                uStack_60 = uStack_60 + 1;
              }
              FUN_0ca2a76c(iStack_5c,piVar5,uVar12);
              uVar13 = uVar13 + 1;
              uStack_54 = uStack_54 + 1;
              uVar9 = uStack_70;
            } while (uVar13 < auStack_50[8]);
          }
          else {
            uStack_54 = 1;
            do {
              while( true ) {
                uVar3 = FUN_0ca28e80(iVar14,piVar5,uVar12);
                if (uVar3 != uVar12) goto LAB_0c574c7a;
                lVar17 = FUN_0c9150b4(piVar5[1],0,(int)(char)piVar5[2]);
                iVar7 = (int)((ulonglong)lVar17 >> 0x20);
                uVar3 = (uint)lVar17;
                FUN_0ca4fa14(0);
                uVar18 = FUN_0c915068();
                iVar8 = (int)((ulonglong)uVar18 >> 0x20);
                uVar4 = (uint)uVar18;
                iVar15 = (int)((ulonglong)(lVar17 + 0x72b280) >> 0x20);
                bVar16 = (uint)(lVar17 + 0x72b280) < uVar4;
                if ((int)((iVar15 - iVar8) - (uint)bVar16) < 0 !=
                    (SBORROW4(iVar15,iVar8) != SBORROW4(iVar15 - iVar8,(uint)bVar16))) break;
                if (uVar9 < 3) {
                  if (uVar9 != 0) {
                    if (iVar8 < (int)(uint)(uVar4 < 0x2a300)) {
                      uVar18 = 0x2a300;
                    }
                    iVar8 = (int)((ulonglong)uVar18 >> 0x20) - (uint)((uint)uVar18 < 0x2a300);
                    bVar16 = uVar3 < (uint)uVar18 - 0x2a300;
                    if ((int)((iVar7 - iVar8) - (uint)bVar16) < 0 !=
                        (SBORROW4(iVar7,iVar8) != SBORROW4(iVar7 - iVar8,(uint)bVar16)))
                    goto LAB_0c574bd2;
                  }
                  goto LAB_0c574c40;
                }
                if (uVar9 != 3) goto LAB_0c574c40;
                if (iVar8 < (int)(uint)(uVar4 < 0x263b80)) {
                  uVar18 = 0x263b80;
                }
                iVar8 = (int)((ulonglong)uVar18 >> 0x20) - (uint)((uint)uVar18 < 0x263b80);
                bVar16 = uVar3 < (uint)uVar18 - 0x263b80;
                if ((int)((iVar7 - iVar8) - (uint)bVar16) < 0 ==
                    (SBORROW4(iVar7,iVar8) != SBORROW4(iVar7 - iVar8,(uint)bVar16)))
                goto LAB_0c574c40;
LAB_0c574bd2:
                uVar13 = uVar13 + 1;
                if (auStack_50[8] <= uVar13) goto LAB_0c574c7a;
              }
              uStack_80 = lVar17;
              uStack_88 = uVar18;
              FUN_0ca4ef40(4,0,0x2cc32864,0x2cc32858);
LAB_0c574c40:
              if (*(char *)((int)piVar5 + 9) == '\0') goto LAB_0c574bd2;
              if (*piStack_58 == *piVar5) {
                if (2 < uStack_60) goto LAB_0c574bd2;
                uStack_60 = uStack_60 + 1;
              }
              FUN_0ca2a76c(iStack_5c,piVar5,uVar12);
              uVar13 = uVar13 + 1;
              uStack_54 = uStack_54 + 1;
            } while (uVar13 < auStack_50[8]);
          }
        }
LAB_0c574c7a:
        uVar13 = uStack_54;
        auStack_50[0] = 0;
        auStack_50[1] = 0;
        auStack_50[2] = 0;
        auStack_50[3] = 0;
        auStack_50[8] = uStack_54;
        FUN_0ca61a5c(1,auStack_50);
        iVar7 = iStack_5c;
        lVar17 = (ulonglong)uVar12 * (ulonglong)uVar13;
        uVar3 = (uint)lVar17;
        auStack_50[6] = auStack_50[0];
        FUN_0ca2ada4(iStack_5c,auStack_50[0],uVar3 + 0x18,
                     uVar13 * ((int)uVar12 >> 0x1f) +
                     (int)((ulonglong)lVar17 >> 0x20) + (uint)(0xffffffe7 < uVar3));
        uStack_88._0_4_ = (int *)0x0;
        FUN_0ca27eb8(iVar7,extraout_r1_00,0,0);
        FUN_0ca2a76c(iVar7,auStack_50 + 4,0x18);
        FUN_0ca2661c(iVar7);
        FUN_0ca57f88(piVar5);
        FUN_0ca2661c(iVar14);
        piVar5 = piStack_64;
        FUN_0ca46c70(piStack_64);
        iVar14 = FUN_0ca28f60(uStack_6c,piVar5);
        if (iVar14 < 0) {
          uStack_88._0_4_ = piStack_64;
          FUN_0ca4ef40(3,0,0x2cc328dc,0x2cc32858);
          return (int *)0xffffffff;
        }
        uStack_80._0_4_ = uStack_60;
        uStack_88._4_4_ = uStack_54;
        iStack_78 = piStack_58[6];
        uStack_80._4_4_ = piStack_58[5];
        uStack_88._0_4_ = (int *)uVar9;
        FUN_0ca4ef40(6,0,0x2cc32b78,0x2cc32858);
        if (-1 < piStack_68[5]) {
          auStack_50[1] = 0;
          auStack_50[0] = uVar9 & 0xff;
          FUN_0c287554(piStack_68[5],auStack_50,uRam2ce0a79c);
        }
        return (int *)0x0;
      }
    }
    else if (pcVar10 != (code *)0xc5709f5) {
      uVar12 = 0;
      goto LAB_0c574b00;
    }
    uVar12 = 0;
LAB_0c574abc:
    uStack_88._0_4_ = (int *)uVar9;
    uStack_88._4_4_ = uVar12;
    FUN_0ca4ef40(3,0,0x2cc32b10,0x2cc32858);
    return (int *)0xffffffff;
  case '\x05':
    piVar5 = (int *)FUN_0ca4ef40(4,0,0x2cc32c04,0x2cc32858);
    *(undefined1 *)(param_1 + 0x340) = 0;
    return piVar5;
  }
  return param_1;
}


