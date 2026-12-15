// FUN_0c6744f8 @ 0xc6744f8  (thumb)

void FUN_0c6744f8(float param_1,float param_2,undefined4 param_3,uint param_4,int param_5,
                 int param_6)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  undefined4 in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_84;
  int iStack_80;
  uint uStack_6c;
  float afStack_68 [11];
  
  fVar19 = 0.0;
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  bVar13 = bVar1 >> 4 & 1;
  afStack_68[2] = 189.39822;
  afStack_68[3] = 561.3982;
  afStack_68[4] = 636.7964;
  afStack_68[5] = 864.7964;
  afStack_68[6] = 940.1946;
  afStack_68[7] = 1312.1946;
  afStack_68[8] = 1387.5928;
  afStack_68[9] = 1501.5928;
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != bVar13) {
    if (bVar1 >> 7 == bVar13) {
      return;
    }
    fVar19 = param_1 * 1501.5929;
    fVar18 = param_2 * 1501.5929;
    if (fVar19 < 114.0 != NAN(fVar19)) goto LAB_0c6745a8;
    if (fVar19 < 189.39822 != NAN(fVar19)) {
      if (fVar18 <= 114.0) goto LAB_0c674784;
      if (fVar18 <= 189.39822) {
        iVar12 = 1;
        iVar11 = 1;
        goto LAB_0c67463c;
      }
      iVar11 = 1;
      goto LAB_0c6745d8;
    }
    if (fVar19 < 561.3982 != NAN(fVar19)) {
      if (fVar18 <= 189.39822) goto LAB_0c674d12;
      if (fVar18 <= 561.3982) {
        iVar12 = 2;
        iVar11 = 2;
        goto LAB_0c67463c;
      }
      iVar11 = 2;
      goto LAB_0c6745e8;
    }
    if (fVar19 < 636.7964 != NAN(fVar19)) {
      if (fVar18 <= 561.3982) goto LAB_0c674d12;
      if (fVar18 <= 636.7964) {
        iVar12 = 3;
        iVar11 = 3;
        goto LAB_0c67463c;
      }
      iVar11 = 3;
      goto LAB_0c6745f8;
    }
    if (fVar19 < 864.7964 != NAN(fVar19)) {
      if (fVar18 <= 636.7964) goto LAB_0c674d12;
      if (fVar18 <= 864.7964) {
        iVar12 = 4;
        iVar11 = 4;
        goto LAB_0c67463c;
      }
      iVar11 = 4;
      goto LAB_0c674608;
    }
    if (fVar19 < 940.1946 != NAN(fVar19)) {
      if (fVar18 <= 864.7964) goto LAB_0c674d12;
      if (fVar18 <= 940.1946) {
        iVar12 = 5;
        iVar11 = 5;
        goto LAB_0c67463c;
      }
      iVar11 = 5;
      goto LAB_0c674618;
    }
    if (fVar19 < 1312.1946 != NAN(fVar19)) {
      if (fVar18 <= 940.1946) goto LAB_0c674d12;
      if (fVar18 <= 1312.1946) {
        iVar12 = 6;
        iVar11 = 6;
        goto LAB_0c67463c;
      }
      iVar11 = 6;
      goto LAB_0c674628;
    }
    if (fVar19 < 1387.5928 == NAN(fVar19)) {
      if ((fVar19 < 1501.5928 != NAN(fVar19)) && (1387.5928 < fVar18)) {
        iVar12 = 8;
        iVar11 = 8;
        goto LAB_0c67463c;
      }
LAB_0c674d12:
      iVar12 = -1;
      iVar11 = -1;
      goto LAB_0c67463c;
    }
    if (fVar18 <= 1312.1946) goto LAB_0c674d12;
    if (fVar18 <= 1387.5928) {
      iVar12 = 7;
      iVar11 = 7;
      goto LAB_0c67463c;
    }
    iVar11 = 7;
  }
  else {
    if ((int)((uint)(param_2 < 0.0) << 0x1f) < 0) {
      do {
        FUN_0c6744f4(param_1,0x3f800000,param_3,param_4,param_5,0);
        param_5 = 0;
        param_1 = fVar19;
      } while( true );
    }
    FUN_0c6744f4(param_1,0x3f800000);
    if (param_2 <= 0.0) {
      return;
    }
    param_5 = 0;
LAB_0c6745a8:
    fVar18 = param_2 * 1501.5929;
    if (fVar18 <= 0.0) {
LAB_0c674784:
      iVar11 = -1;
      iVar12 = -1;
      goto LAB_0c67463c;
    }
    if (fVar18 <= 114.0) {
      iVar11 = 0;
      iVar12 = 0;
      goto LAB_0c67463c;
    }
    if (fVar18 <= 189.39822) {
      iVar12 = 1;
      iVar11 = 0;
      goto LAB_0c67463c;
    }
    iVar11 = 0;
LAB_0c6745d8:
    if (param_2 * 1501.5929 <= 561.3982) {
      iVar12 = 2;
      goto LAB_0c67463c;
    }
LAB_0c6745e8:
    if (param_2 * 1501.5929 <= 636.7964) {
      iVar12 = 3;
      goto LAB_0c67463c;
    }
LAB_0c6745f8:
    if (param_2 * 1501.5929 <= 864.7964) {
      iVar12 = 4;
      goto LAB_0c67463c;
    }
LAB_0c674608:
    if (param_2 * 1501.5929 <= 940.1946) {
      iVar12 = 5;
      goto LAB_0c67463c;
    }
LAB_0c674618:
    if (param_2 * 1501.5929 <= 1312.1946) {
      iVar12 = 6;
      goto LAB_0c67463c;
    }
LAB_0c674628:
    if (param_2 * 1501.5929 <= 1387.5928) {
      iVar12 = 7;
      goto LAB_0c67463c;
    }
  }
  iVar12 = 8;
LAB_0c67463c:
  param_2 = param_2 * 1501.5929;
  fVar18 = 114.0;
  iVar9 = 0;
  pfVar10 = afStack_68 + 2;
  do {
    if ((fVar18 <= fVar19) ||
       (fVar17 = pfVar10[-2], fVar17 < param_2 == (NAN(fVar17) || NAN(param_2)))) goto LAB_0c67471c;
    fVar15 = fVar19 - fVar17;
    fVar14 = ABS(fVar15);
    fVar16 = ABS(param_2 - fVar18);
    iVar3 = (uint)(fVar16 < 1.0) << 0x1f;
    if ((int)((uint)(fVar14 < 1.0) << 0x1f) < 0) {
      fVar16 = 0.0;
      if (-1 < iVar3) goto LAB_0c6746a4;
LAB_0c674b8a:
      fVar14 = 1.0;
    }
    else {
      iVar5 = (uint)(fVar17 < fVar19) << 0x1f;
      if (iVar3 < 0) {
        if (iVar5 < 0) {
          fVar14 = 1.0;
          fVar16 = fVar15 / (fVar18 - fVar17);
        }
        else {
          fVar16 = 0.0;
          fVar14 = 1.0;
        }
      }
      else {
        if (iVar5 < 0) {
          fVar14 = fVar18 - fVar17;
        }
        if (-1 < iVar5) {
          fVar16 = 0.0;
        }
        if (iVar5 < 0) {
          fVar16 = fVar15 / fVar14;
        }
LAB_0c6746a4:
        if (fVar18 == param_2 || fVar18 < param_2 != (NAN(fVar18) || NAN(param_2)))
        goto LAB_0c674b8a;
        fVar14 = (param_2 - fVar17) / (fVar18 - fVar17);
      }
    }
    iVar3 = param_5;
    if (iVar11 != iVar9) {
      iVar3 = 0;
    }
    iVar5 = param_6;
    if (iVar12 != iVar9) {
      iVar5 = 0;
    }
    if (iVar9 << 0x1f < 0) {
      uStack_6c = param_4 & 0xffffff;
      if ((fVar14 <= fVar16) || (iVar6 = iVar9 >> 1, iVar6 == 4)) goto LAB_0c67471c;
      uVar8 = *(undefined4 *)(iVar6 * 4 + 0x2cdccd04);
      iVar4 = *(int *)(iVar6 * 4 + 0x2cdccd14);
      uVar7 = *(undefined4 *)(iVar6 * 4 + 0x2cdcccf4);
      uVar2 = func_0x0c5966b8(param_3);
      func_0x0c596268((float)(longlong)((int)(fVar16 * 90.0) + iVar4),
                      (float)(longlong)((int)(fVar14 * 90.0) + iVar4));
      func_0x0c5969e0(uVar2,0,100);
      func_0x0c596888(uVar2,0x1a,0x20000);
      func_0x0c596068(uVar2,uStack_6c,0x20000);
      if (iVar3 != 0) {
        iVar5 = 1;
      }
      func_0x0c5961f0(uVar2,iVar5,0x20000);
      func_0x0c596248(uVar2,0x60);
      func_0x0c5964b8(uVar2,0x10);
      func_0x0c5964b8(uVar2,2);
      func_0x0c597468(uVar2,0);
      func_0x0c596888(uVar2,0);
      func_0x0c5975b8(uVar2,0,0x30000);
      func_0x0c5974d0(uVar2,0,0x30000);
      func_0x0c596708(uVar2,0,0x30000);
      func_0x0c596f60(uVar2,0);
      func_0x0c597290(uVar2,9,uVar8,uVar7);
      iVar9 = iVar9 + 1;
      goto LAB_0c67477e;
    }
    uStack_6c = param_4 & 0xffffff;
    if (fVar14 <= fVar16) goto LAB_0c67471c;
    switch(iVar9) {
    case 0:
      iStack_94 = (int)(fVar16 * 114.0);
      iStack_84 = 0x1a;
      iStack_98 = -0xea;
      iStack_80 = (int)(fVar14 * 114.0) - iStack_94;
      if (iStack_80 < 1) {
        iStack_80 = 1;
      }
      iStack_90 = iStack_94 + (iStack_80 >> 1);
      iVar6 = -0xdd;
      break;
    default:
      goto LAB_0c67477c;
    case 2:
      iStack_90 = 0x95;
      iStack_80 = 0x1a;
      iStack_94 = 0x88;
      iStack_84 = (int)(fVar14 * 372.0) - (int)(fVar16 * 372.0);
      if (iStack_84 < 1) {
        iStack_84 = 1;
      }
      iStack_98 = (int)(fVar16 * 372.0) + -0xba;
      iVar6 = iStack_98 + (iStack_84 >> 1);
      break;
    case 4:
      iStack_84 = 0x1a;
      iStack_98 = 0xd0;
      iStack_80 = (int)(fVar14 * 228.0) - (int)(fVar16 * 228.0);
      if (iStack_80 < 1) {
        iStack_80 = 1;
      }
      iStack_94 = 0x72 - (int)(fVar14 * 228.0);
      iStack_90 = iStack_94 + (iStack_80 >> 1);
      iVar6 = 0xdd;
      break;
    case 6:
      iStack_90 = -0x95;
      iStack_80 = 0x1a;
      iStack_94 = -0xa2;
      iStack_84 = (int)(fVar14 * 372.0) - (int)(fVar16 * 372.0);
      if (iStack_84 < 1) {
        iStack_84 = 1;
      }
      iStack_98 = 0xba - (int)(fVar14 * 372.0);
      iVar6 = iStack_98 + (iStack_84 >> 1);
      break;
    case 8:
      iStack_84 = 0x1a;
      iStack_98 = -0xea;
      iStack_80 = (int)(fVar14 * 114.0) - (int)(fVar16 * 114.0);
      if (iStack_80 < 1) {
        iStack_80 = 1;
      }
      iVar6 = -0xdd;
      iStack_94 = (int)(fVar16 * 114.0) + -0x72;
      iStack_90 = iStack_94 + (iStack_80 >> 1);
    }
    uVar2 = func_0x0c595bb0(param_3);
    func_0x0c596248(uVar2,iStack_80,iStack_84);
    func_0x0c5964d0(uVar2,uStack_6c,0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c597288(uVar2,0);
    func_0x0c597238(uVar2,0);
    func_0x0c5975c0(uVar2,0);
    func_0x0c595bc8(uVar2,0);
    func_0x0c596568(uVar2,0);
    func_0x0c595d88(uVar2,0);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c5964b8(uVar2,2);
    func_0x0c597290(uVar2,9,iStack_90,iVar6);
    if (iVar3 != 0) {
      switch(iVar9) {
      case 0:
      case 8:
        iVar6 = iStack_98 + 0xd;
        iVar3 = iStack_94;
        break;
      default:
        iVar6 = 0;
        iVar3 = 0;
        break;
      case 2:
        FUN_0c674464(param_3,iStack_94 + 0xd,iStack_98,uStack_6c);
        if (iVar5 != 0) {
          FUN_0c674464(param_3,iStack_94 + 0xd,iStack_84 + iStack_98,uStack_6c);
        }
        goto code_r0x0c674a18;
      case 4:
        FUN_0c674464(param_3,iStack_80 + iStack_94,iStack_98 + 0xd,uStack_6c);
        if (iVar5 != 0) {
          FUN_0c674464(param_3,iStack_94,iStack_98 + 0xd,uStack_6c);
        }
        goto code_r0x0c674a64;
      case 6:
        FUN_0c674464(param_3,iStack_94 + 0xd,iStack_84 + iStack_98,uStack_6c);
        if (iVar5 != 0) {
          FUN_0c674464(param_3,iStack_94 + 0xd,iStack_98,uStack_6c);
        }
        goto code_r0x0c674a3e;
      }
      FUN_0c674464(param_3,iVar3,iVar6,uStack_6c);
    }
    if (iVar5 == 0) {
LAB_0c67471c:
      iVar9 = iVar9 + 1;
      if (iVar9 == 9) {
        return;
      }
    }
    else {
      switch(iVar9) {
      case 0:
      case 8:
        FUN_0c674464(param_3,iStack_80 + iStack_94,iStack_98 + 0xd,uStack_6c);
        goto LAB_0c67471c;
      default:
        FUN_0c674464(param_3,0,0,uStack_6c);
LAB_0c67477c:
        iVar9 = iVar9 + 1;
        break;
      case 2:
        FUN_0c674464(param_3,iStack_94 + 0xd,iStack_84 + iStack_98,uStack_6c);
code_r0x0c674a18:
        iVar9 = 3;
        break;
      case 4:
        FUN_0c674464(param_3,iStack_94,iStack_98 + 0xd,uStack_6c);
code_r0x0c674a64:
        iVar9 = 5;
        break;
      case 6:
        FUN_0c674464(param_3,iStack_94 + 0xd,iStack_98,uStack_6c);
code_r0x0c674a3e:
        iVar9 = 7;
      }
    }
LAB_0c67477e:
    fVar18 = *pfVar10;
    pfVar10 = pfVar10 + 1;
  } while( true );
}


