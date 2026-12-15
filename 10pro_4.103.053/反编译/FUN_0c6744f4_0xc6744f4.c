// FUN_0c6744f4 @ 0xc6744f4  (thumb)

void FUN_0c6744f4(float param_1,float param_2,undefined4 param_3,uint param_4,int param_5,
                 int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_84;
  int iStack_80;
  uint uStack_6c;
  float afStack_68 [11];
  
  fVar17 = 0.0;
  afStack_68[2] = 189.39822;
  afStack_68[3] = 561.3982;
  afStack_68[4] = 636.7964;
  afStack_68[5] = 864.7964;
  afStack_68[6] = 940.1946;
  afStack_68[7] = 1312.1946;
  afStack_68[8] = 1387.5928;
  afStack_68[9] = 1501.5928;
  if (param_1 == param_2 || param_1 < param_2 != (NAN(param_1) || NAN(param_2))) {
    if (param_1 < param_2 == (NAN(param_1) || NAN(param_2))) {
      return;
    }
    fVar17 = param_1 * 1501.5929;
    fVar16 = param_2 * 1501.5929;
    if (fVar17 < 114.0 != NAN(fVar17)) goto LAB_0c6745a8;
    if (fVar17 < 189.39822 != NAN(fVar17)) {
      if (fVar16 <= 114.0) goto LAB_0c674784;
      if (fVar16 <= 189.39822) {
        iVar11 = 1;
        iVar10 = 1;
        goto LAB_0c67463c;
      }
      iVar10 = 1;
      goto LAB_0c6745d8;
    }
    if (fVar17 < 561.3982 != NAN(fVar17)) {
      if (fVar16 <= 189.39822) goto LAB_0c674d12;
      if (fVar16 <= 561.3982) {
        iVar11 = 2;
        iVar10 = 2;
        goto LAB_0c67463c;
      }
      iVar10 = 2;
      goto LAB_0c6745e8;
    }
    if (fVar17 < 636.7964 != NAN(fVar17)) {
      if (fVar16 <= 561.3982) goto LAB_0c674d12;
      if (fVar16 <= 636.7964) {
        iVar11 = 3;
        iVar10 = 3;
        goto LAB_0c67463c;
      }
      iVar10 = 3;
      goto LAB_0c6745f8;
    }
    if (fVar17 < 864.7964 != NAN(fVar17)) {
      if (fVar16 <= 636.7964) goto LAB_0c674d12;
      if (fVar16 <= 864.7964) {
        iVar11 = 4;
        iVar10 = 4;
        goto LAB_0c67463c;
      }
      iVar10 = 4;
      goto LAB_0c674608;
    }
    if (fVar17 < 940.1946 != NAN(fVar17)) {
      if (fVar16 <= 864.7964) goto LAB_0c674d12;
      if (fVar16 <= 940.1946) {
        iVar11 = 5;
        iVar10 = 5;
        goto LAB_0c67463c;
      }
      iVar10 = 5;
      goto LAB_0c674618;
    }
    if (fVar17 < 1312.1946 != NAN(fVar17)) {
      if (fVar16 <= 940.1946) goto LAB_0c674d12;
      if (fVar16 <= 1312.1946) {
        iVar11 = 6;
        iVar10 = 6;
        goto LAB_0c67463c;
      }
      iVar10 = 6;
      goto LAB_0c674628;
    }
    if (fVar17 < 1387.5928 == NAN(fVar17)) {
      if ((fVar17 < 1501.5928 != NAN(fVar17)) && (1387.5928 < fVar16)) {
        iVar11 = 8;
        iVar10 = 8;
        goto LAB_0c67463c;
      }
LAB_0c674d12:
      iVar11 = -1;
      iVar10 = -1;
      goto LAB_0c67463c;
    }
    if (fVar16 <= 1312.1946) goto LAB_0c674d12;
    if (fVar16 <= 1387.5928) {
      iVar11 = 7;
      iVar10 = 7;
      goto LAB_0c67463c;
    }
    iVar10 = 7;
  }
  else {
    if ((int)((uint)(param_2 < 0.0) << 0x1f) < 0) {
      do {
        FUN_0c6744f4(param_1,0x3f800000,param_3,param_4,param_5,0);
        param_5 = 0;
        param_1 = fVar17;
      } while( true );
    }
    FUN_0c6744f4(param_1,0x3f800000);
    if (param_2 <= 0.0) {
      return;
    }
    param_5 = 0;
LAB_0c6745a8:
    fVar16 = param_2 * 1501.5929;
    if (fVar16 <= 0.0) {
LAB_0c674784:
      iVar10 = -1;
      iVar11 = -1;
      goto LAB_0c67463c;
    }
    if (fVar16 <= 114.0) {
      iVar10 = 0;
      iVar11 = 0;
      goto LAB_0c67463c;
    }
    if (fVar16 <= 189.39822) {
      iVar11 = 1;
      iVar10 = 0;
      goto LAB_0c67463c;
    }
    iVar10 = 0;
LAB_0c6745d8:
    if (param_2 * 1501.5929 <= 561.3982) {
      iVar11 = 2;
      goto LAB_0c67463c;
    }
LAB_0c6745e8:
    if (param_2 * 1501.5929 <= 636.7964) {
      iVar11 = 3;
      goto LAB_0c67463c;
    }
LAB_0c6745f8:
    if (param_2 * 1501.5929 <= 864.7964) {
      iVar11 = 4;
      goto LAB_0c67463c;
    }
LAB_0c674608:
    if (param_2 * 1501.5929 <= 940.1946) {
      iVar11 = 5;
      goto LAB_0c67463c;
    }
LAB_0c674618:
    if (param_2 * 1501.5929 <= 1312.1946) {
      iVar11 = 6;
      goto LAB_0c67463c;
    }
LAB_0c674628:
    if (param_2 * 1501.5929 <= 1387.5928) {
      iVar11 = 7;
      goto LAB_0c67463c;
    }
  }
  iVar11 = 8;
LAB_0c67463c:
  param_2 = param_2 * 1501.5929;
  fVar16 = 114.0;
  iVar8 = 0;
  pfVar9 = afStack_68 + 2;
  do {
    if ((fVar16 <= fVar17) ||
       (fVar15 = pfVar9[-2], fVar15 < param_2 == (NAN(fVar15) || NAN(param_2)))) goto LAB_0c67471c;
    fVar13 = fVar17 - fVar15;
    fVar12 = ABS(fVar13);
    fVar14 = ABS(param_2 - fVar16);
    iVar2 = (uint)(fVar14 < 1.0) << 0x1f;
    if ((int)((uint)(fVar12 < 1.0) << 0x1f) < 0) {
      fVar14 = 0.0;
      if (-1 < iVar2) goto LAB_0c6746a4;
LAB_0c674b8a:
      fVar12 = 1.0;
    }
    else {
      iVar4 = (uint)(fVar15 < fVar17) << 0x1f;
      if (iVar2 < 0) {
        if (iVar4 < 0) {
          fVar12 = 1.0;
          fVar14 = fVar13 / (fVar16 - fVar15);
        }
        else {
          fVar14 = 0.0;
          fVar12 = 1.0;
        }
      }
      else {
        if (iVar4 < 0) {
          fVar12 = fVar16 - fVar15;
        }
        if (-1 < iVar4) {
          fVar14 = 0.0;
        }
        if (iVar4 < 0) {
          fVar14 = fVar13 / fVar12;
        }
LAB_0c6746a4:
        if (fVar16 == param_2 || fVar16 < param_2 != (NAN(fVar16) || NAN(param_2)))
        goto LAB_0c674b8a;
        fVar12 = (param_2 - fVar15) / (fVar16 - fVar15);
      }
    }
    iVar2 = param_5;
    if (iVar10 != iVar8) {
      iVar2 = 0;
    }
    iVar4 = param_6;
    if (iVar11 != iVar8) {
      iVar4 = 0;
    }
    if (iVar8 << 0x1f < 0) {
      uStack_6c = param_4 & 0xffffff;
      if ((fVar12 <= fVar14) || (iVar5 = iVar8 >> 1, iVar5 == 4)) goto LAB_0c67471c;
      uVar7 = *(undefined4 *)(iVar5 * 4 + 0x2cdccd04);
      iVar3 = *(int *)(iVar5 * 4 + 0x2cdccd14);
      uVar6 = *(undefined4 *)(iVar5 * 4 + 0x2cdcccf4);
      uVar1 = func_0x0c5966b8(param_3);
      func_0x0c596268((float)(longlong)((int)(fVar14 * 90.0) + iVar3),
                      (float)(longlong)((int)(fVar12 * 90.0) + iVar3));
      func_0x0c5969e0(uVar1,0,100);
      func_0x0c596888(uVar1,0x1a,0x20000);
      func_0x0c596068(uVar1,uStack_6c,0x20000);
      if (iVar2 != 0) {
        iVar4 = 1;
      }
      func_0x0c5961f0(uVar1,iVar4,0x20000);
      func_0x0c596248(uVar1,0x60);
      func_0x0c5964b8(uVar1,0x10);
      func_0x0c5964b8(uVar1,2);
      func_0x0c597468(uVar1,0);
      func_0x0c596888(uVar1,0);
      func_0x0c5975b8(uVar1,0,0x30000);
      func_0x0c5974d0(uVar1,0,0x30000);
      func_0x0c596708(uVar1,0,0x30000);
      func_0x0c596f60(uVar1,0);
      func_0x0c597290(uVar1,9,uVar7,uVar6);
      iVar8 = iVar8 + 1;
      goto LAB_0c67477e;
    }
    uStack_6c = param_4 & 0xffffff;
    if (fVar12 <= fVar14) goto LAB_0c67471c;
    switch(iVar8) {
    case 0:
      iStack_94 = (int)(fVar14 * 114.0);
      iStack_84 = 0x1a;
      iStack_98 = -0xea;
      iStack_80 = (int)(fVar12 * 114.0) - iStack_94;
      if (iStack_80 < 1) {
        iStack_80 = 1;
      }
      iStack_90 = iStack_94 + (iStack_80 >> 1);
      iVar5 = -0xdd;
      break;
    default:
      goto LAB_0c67477c;
    case 2:
      iStack_90 = 0x95;
      iStack_80 = 0x1a;
      iStack_94 = 0x88;
      iStack_84 = (int)(fVar12 * 372.0) - (int)(fVar14 * 372.0);
      if (iStack_84 < 1) {
        iStack_84 = 1;
      }
      iStack_98 = (int)(fVar14 * 372.0) + -0xba;
      iVar5 = iStack_98 + (iStack_84 >> 1);
      break;
    case 4:
      iStack_84 = 0x1a;
      iStack_98 = 0xd0;
      iStack_80 = (int)(fVar12 * 228.0) - (int)(fVar14 * 228.0);
      if (iStack_80 < 1) {
        iStack_80 = 1;
      }
      iStack_94 = 0x72 - (int)(fVar12 * 228.0);
      iStack_90 = iStack_94 + (iStack_80 >> 1);
      iVar5 = 0xdd;
      break;
    case 6:
      iStack_90 = -0x95;
      iStack_80 = 0x1a;
      iStack_94 = -0xa2;
      iStack_84 = (int)(fVar12 * 372.0) - (int)(fVar14 * 372.0);
      if (iStack_84 < 1) {
        iStack_84 = 1;
      }
      iStack_98 = 0xba - (int)(fVar12 * 372.0);
      iVar5 = iStack_98 + (iStack_84 >> 1);
      break;
    case 8:
      iStack_84 = 0x1a;
      iStack_98 = -0xea;
      iStack_80 = (int)(fVar12 * 114.0) - (int)(fVar14 * 114.0);
      if (iStack_80 < 1) {
        iStack_80 = 1;
      }
      iVar5 = -0xdd;
      iStack_94 = (int)(fVar14 * 114.0) + -0x72;
      iStack_90 = iStack_94 + (iStack_80 >> 1);
    }
    uVar1 = func_0x0c595bb0(param_3);
    func_0x0c596248(uVar1,iStack_80,iStack_84);
    func_0x0c5964d0(uVar1,uStack_6c,0);
    func_0x0c596f60(uVar1,0xff,0);
    func_0x0c597288(uVar1,0);
    func_0x0c597238(uVar1,0);
    func_0x0c5975c0(uVar1,0);
    func_0x0c595bc8(uVar1,0);
    func_0x0c596568(uVar1,0);
    func_0x0c595d88(uVar1,0);
    func_0x0c5964b8(uVar1,0x10);
    func_0x0c5964b8(uVar1,2);
    func_0x0c597290(uVar1,9,iStack_90,iVar5);
    if (iVar2 != 0) {
      switch(iVar8) {
      case 0:
      case 8:
        iVar5 = iStack_98 + 0xd;
        iVar2 = iStack_94;
        break;
      default:
        iVar5 = 0;
        iVar2 = 0;
        break;
      case 2:
        FUN_0c674464(param_3,iStack_94 + 0xd,iStack_98,uStack_6c);
        if (iVar4 != 0) {
          FUN_0c674464(param_3,iStack_94 + 0xd,iStack_84 + iStack_98,uStack_6c);
        }
        goto code_r0x0c674a18;
      case 4:
        FUN_0c674464(param_3,iStack_80 + iStack_94,iStack_98 + 0xd,uStack_6c);
        if (iVar4 != 0) {
          FUN_0c674464(param_3,iStack_94,iStack_98 + 0xd,uStack_6c);
        }
        goto code_r0x0c674a64;
      case 6:
        FUN_0c674464(param_3,iStack_94 + 0xd,iStack_84 + iStack_98,uStack_6c);
        if (iVar4 != 0) {
          FUN_0c674464(param_3,iStack_94 + 0xd,iStack_98,uStack_6c);
        }
        goto code_r0x0c674a3e;
      }
      FUN_0c674464(param_3,iVar2,iVar5,uStack_6c);
    }
    if (iVar4 == 0) {
LAB_0c67471c:
      iVar8 = iVar8 + 1;
      if (iVar8 == 9) {
        return;
      }
    }
    else {
      switch(iVar8) {
      case 0:
      case 8:
        FUN_0c674464(param_3,iStack_80 + iStack_94,iStack_98 + 0xd,uStack_6c);
        goto LAB_0c67471c;
      default:
        FUN_0c674464(param_3,0,0,uStack_6c);
LAB_0c67477c:
        iVar8 = iVar8 + 1;
        break;
      case 2:
        FUN_0c674464(param_3,iStack_94 + 0xd,iStack_84 + iStack_98,uStack_6c);
code_r0x0c674a18:
        iVar8 = 3;
        break;
      case 4:
        FUN_0c674464(param_3,iStack_94,iStack_98 + 0xd,uStack_6c);
code_r0x0c674a64:
        iVar8 = 5;
        break;
      case 6:
        FUN_0c674464(param_3,iStack_94 + 0xd,iStack_98,uStack_6c);
code_r0x0c674a3e:
        iVar8 = 7;
      }
    }
LAB_0c67477e:
    fVar16 = *pfVar9;
    pfVar9 = pfVar9 + 1;
  } while( true );
}


