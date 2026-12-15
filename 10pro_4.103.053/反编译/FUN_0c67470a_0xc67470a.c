// FUN_0c67470a @ 0xc67470a  (thumb)

void FUN_0c67470a(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  float *unaff_r10;
  float *pfVar8;
  int unaff_r11;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 unaff_d8;
  float unaff_s18;
  
code_r0x0c67470a:
  FUN_0c674464(unaff_r7[8],unaff_r7[6] + unaff_r7[1],*unaff_r7 + 0xd,unaff_r7[0xb]);
  do {
    unaff_r6 = unaff_r6 + 1;
    pfVar8 = unaff_r10;
    if (unaff_r6 == 9) {
      return;
    }
    while( true ) {
      fVar14 = *pfVar8;
      unaff_r10 = pfVar8 + 1;
      fVar13 = (float)((ulonglong)unaff_d8 >> 0x20);
      if (fVar14 <= fVar13) break;
      fVar12 = pfVar8[-1];
      fVar15 = (float)unaff_d8;
      if (fVar12 < fVar15 == (NAN(fVar12) || NAN(fVar15))) break;
      fVar10 = fVar13 - fVar12;
      fVar9 = ABS(fVar10);
      fVar11 = ABS(fVar15 - fVar14);
      iVar2 = (uint)(fVar11 < unaff_s18) << 0x1f;
      if ((int)((uint)(fVar9 < unaff_s18) << 0x1f) < 0) {
        fVar11 = 0.0;
        if (-1 < iVar2) goto LAB_0c6746a4;
LAB_0c674b8a:
        fVar13 = 1.0;
      }
      else {
        iVar6 = (uint)(fVar12 < fVar13) << 0x1f;
        if (iVar2 < 0) {
          if (iVar6 < 0) {
            fVar13 = 1.0;
            fVar11 = fVar10 / (fVar14 - fVar12);
          }
          else {
            fVar11 = 0.0;
            fVar13 = 1.0;
          }
        }
        else {
          if (iVar6 < 0) {
            fVar9 = fVar14 - fVar12;
          }
          if (-1 < iVar6) {
            fVar11 = 0.0;
          }
          if (iVar6 < 0) {
            fVar11 = fVar10 / fVar9;
          }
LAB_0c6746a4:
          if (fVar14 == fVar15 || fVar14 < fVar15 != (NAN(fVar14) || NAN(fVar15)))
          goto LAB_0c674b8a;
          fVar13 = (fVar15 - fVar12) / (fVar14 - fVar12);
        }
      }
      iVar2 = unaff_r9;
      if (unaff_r11 != unaff_r6) {
        iVar2 = 0;
      }
      if (unaff_r7[7] == unaff_r6) {
        iVar6 = unaff_r7[4];
      }
      else {
        iVar6 = 0;
      }
      pfVar8 = unaff_r10;
      if (unaff_r6 << 0x1f < 0) {
        *(short *)(unaff_r7 + 0xb) = (short)unaff_r7[9];
        *(char *)((int)unaff_r7 + 0x2e) = (char)((uint)unaff_r7[9] >> 0x10);
        if ((fVar13 <= fVar11) || (iVar4 = unaff_r6 >> 1, iVar4 == 4)) break;
        uVar7 = *(undefined4 *)(iVar4 * 4 + 0x2cdccd04);
        iVar3 = *(int *)(iVar4 * 4 + 0x2cdccd14);
        unaff_r7[5] = iVar6;
        unaff_r7[6] = *(int *)(iVar4 * 4 + 0x2cdcccf4);
        uVar1 = func_0x0c5966b8(unaff_r7[8]);
        func_0x0c596268((float)(longlong)((int)(fVar11 * 90.0) + iVar3),
                        (float)(longlong)((int)(fVar13 * 90.0) + iVar3));
        func_0x0c5969e0(uVar1,0,100);
        func_0x0c596888(uVar1,0x1a,0x20000);
        func_0x0c596068(uVar1,unaff_r7[0xb],0x20000);
        iVar6 = unaff_r7[5];
        if (iVar2 != 0) {
          iVar6 = 1;
        }
        func_0x0c5961f0(uVar1,iVar6,0x20000);
        func_0x0c596248(uVar1,0x60);
        func_0x0c5964b8(uVar1,0x10);
        func_0x0c5964b8(uVar1,2);
        func_0x0c597468(uVar1,0);
        func_0x0c596888(uVar1,0);
        func_0x0c5975b8(uVar1,0,0x30000);
        func_0x0c5974d0(uVar1,0,0x30000);
        func_0x0c596708(uVar1,0,0x30000);
        func_0x0c596f60(uVar1,0);
        func_0x0c597290(uVar1,9,uVar7,unaff_r7[6]);
        unaff_r6 = unaff_r6 + 1;
      }
      else {
        *(short *)(unaff_r7 + 0xb) = (short)unaff_r7[9];
        *(char *)((int)unaff_r7 + 0x2e) = (char)((uint)unaff_r7[9] >> 0x10);
        if (fVar13 <= fVar11) break;
        switch(unaff_r6) {
        case 0:
          iVar3 = (int)(fVar11 * 114.0);
          unaff_r7[5] = 0x1a;
          *unaff_r7 = -0xea;
          iVar4 = (int)(fVar13 * 114.0) - iVar3;
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          unaff_r7[6] = iVar4;
          iVar5 = -0xdd;
          unaff_r7[1] = iVar3;
          unaff_r7[2] = iVar3 + (iVar4 >> 1);
          break;
        default:
          goto LAB_0c67477c;
        case 2:
          unaff_r7[2] = 0x95;
          unaff_r7[6] = 0x1a;
          unaff_r7[1] = 0x88;
          iVar4 = (int)(fVar13 * 372.0) - (int)(fVar11 * 372.0);
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          iVar5 = (int)(fVar11 * 372.0) + -0xba;
          *unaff_r7 = iVar5;
          unaff_r7[5] = iVar4;
          iVar5 = iVar5 + (iVar4 >> 1);
          break;
        case 4:
          unaff_r7[5] = 0x1a;
          *unaff_r7 = 0xd0;
          iVar4 = (int)(fVar13 * 228.0) - (int)(fVar11 * 228.0);
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          iVar3 = 0x72 - (int)(fVar13 * 228.0);
          unaff_r7[1] = iVar3;
          iVar5 = 0xdd;
          unaff_r7[6] = iVar4;
          unaff_r7[2] = iVar3 + (iVar4 >> 1);
          break;
        case 6:
          unaff_r7[2] = -0x95;
          unaff_r7[6] = 0x1a;
          unaff_r7[1] = -0xa2;
          iVar4 = (int)(fVar13 * 372.0) - (int)(fVar11 * 372.0);
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          iVar5 = 0xba - (int)(fVar13 * 372.0);
          *unaff_r7 = iVar5;
          unaff_r7[5] = iVar4;
          iVar5 = iVar5 + (iVar4 >> 1);
          break;
        case 8:
          unaff_r7[5] = 0x1a;
          *unaff_r7 = -0xea;
          iVar4 = (int)(fVar13 * 114.0) - (int)(fVar11 * 114.0);
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          iVar5 = -0xdd;
          iVar3 = (int)(fVar11 * 114.0) + -0x72;
          unaff_r7[1] = iVar3;
          unaff_r7[6] = iVar4;
          unaff_r7[2] = iVar3 + (iVar4 >> 1);
        }
        unaff_r7[3] = iVar5;
        uVar1 = func_0x0c595bb0(unaff_r7[8]);
        func_0x0c596248(uVar1,unaff_r7[6],unaff_r7[5]);
        func_0x0c5964d0(uVar1,unaff_r7[0xb],0);
        func_0x0c596f60(uVar1,0xff,0);
        func_0x0c597288(uVar1,0);
        func_0x0c597238(uVar1,0);
        func_0x0c5975c0(uVar1,0);
        func_0x0c595bc8(uVar1,0);
        func_0x0c596568(uVar1,0);
        func_0x0c595d88(uVar1,0);
        func_0x0c5964b8(uVar1,0x10);
        func_0x0c5964b8(uVar1,2);
        func_0x0c597290(uVar1,9,unaff_r7[2],unaff_r7[3]);
        if (iVar2 != 0) {
          switch(unaff_r6) {
          case 0:
          case 8:
            iVar2 = unaff_r7[1];
            iVar4 = *unaff_r7 + 0xd;
            break;
          default:
            iVar4 = 0;
            iVar2 = 0;
            break;
          case 2:
            iVar2 = unaff_r7[1];
            FUN_0c674464(unaff_r7[8],iVar2 + 0xd,*unaff_r7,unaff_r7[0xb]);
            if (iVar6 != 0) {
              FUN_0c674464(unaff_r7[8],iVar2 + 0xd,unaff_r7[5] + *unaff_r7,unaff_r7[0xb]);
            }
            goto code_r0x0c674a18;
          case 4:
            iVar2 = *unaff_r7;
            FUN_0c674464(unaff_r7[8],unaff_r7[6] + unaff_r7[1],iVar2 + 0xd,unaff_r7[0xb]);
            if (iVar6 != 0) {
              FUN_0c674464(unaff_r7[8],unaff_r7[1],iVar2 + 0xd,unaff_r7[0xb]);
            }
            goto code_r0x0c674a64;
          case 6:
            iVar2 = unaff_r7[1];
            FUN_0c674464(unaff_r7[8],iVar2 + 0xd,unaff_r7[5] + *unaff_r7,unaff_r7[0xb]);
            if (iVar6 != 0) {
              FUN_0c674464(unaff_r7[8],iVar2 + 0xd,*unaff_r7,unaff_r7[0xb]);
            }
            goto code_r0x0c674a3e;
          }
          FUN_0c674464(unaff_r7[8],iVar2,iVar4,unaff_r7[0xb]);
        }
        if (iVar6 == 0) break;
        switch(unaff_r6) {
        case 0:
        case 8:
          goto code_r0x0c67470a;
        default:
          FUN_0c674464(unaff_r7[8],0,0,unaff_r7[0xb]);
LAB_0c67477c:
          unaff_r6 = unaff_r6 + 1;
          break;
        case 2:
          FUN_0c674464(unaff_r7[8],unaff_r7[1] + 0xd,unaff_r7[5] + *unaff_r7,unaff_r7[0xb]);
code_r0x0c674a18:
          unaff_r6 = 3;
          break;
        case 4:
          FUN_0c674464(unaff_r7[8],unaff_r7[1],*unaff_r7 + 0xd,unaff_r7[0xb]);
code_r0x0c674a64:
          unaff_r6 = 5;
          break;
        case 6:
          FUN_0c674464(unaff_r7[8],unaff_r7[1] + 0xd,*unaff_r7,unaff_r7[0xb]);
code_r0x0c674a3e:
          unaff_r6 = 7;
        }
      }
    }
  } while( true );
}


