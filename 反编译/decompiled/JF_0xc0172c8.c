/* JF @ 0xc0172c8 */

void JF(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  short *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar9;
  undefined4 unaff_r9;
  uint in_r12;
  uint in_lr;
  bool bVar10;
  bool bVar11;
  float extraout_s12;
  float in_s12;
  float extraout_s13;
  float in_s13;
  float fVar12;
  float extraout_s15;
  ulonglong uVar13;
  char in_stack_00000034;
  uint in_stack_0000003c;
  short asStack_100 [128];
  
  uVar13 = CONCAT44(param_2,unaff_r9);
code_r0x0c0172c8:
  uVar9 = (uint)uVar13;
  uVar2 = uVar13;
  if ((int)((int)*(short *)((int)&param_5 + (int)(uVar13 >> 0x20) * 2) - param_3) < 0x19)
  goto code_r0x0c01712c;
code_r0x0c0172da:
  if ((int)in_r12 < (int)param_4) {
    in_r12 = param_4;
  }
  if (unaff_r7 < 5) {
    (&stack0x00000034)[unaff_r7] = (char)uVar9;
    unaff_r7 = (int)(char)((char)unaff_r7 + '\x01');
  }
  param_4 = 0;
  unaff_r8 = 1000;
  uVar2 = (ulonglong)uVar9;
code_r0x0c01712c:
  do {
    psVar8 = unaff_r5;
    uVar4 = (undefined4)(uVar2 >> 0x20);
    uVar9 = (uint)uVar2;
    in_lr = in_lr + 1;
    unaff_r5 = psVar8 + 1;
    if (in_lr != 0x15) {
      param_3 = (uint)psVar8[3];
      if ((int)param_4 < (int)param_3) {
        param_4 = param_3;
      }
      if ((int)param_3 <= (int)unaff_r8) {
        unaff_r8 = param_3;
      }
      if ((int)psVar8[2] <= (int)param_3) goto code_r0x0c01712c;
      uVar9 = (uint)psVar8[4];
      iVar3 = (int)(char)in_lr;
      uVar1 = CONCAT44(uVar4,iVar3);
      if ((int)psVar8[2] <= (int)*unaff_r5) {
        fVar12 = (float)(longlong)(int)param_4;
        sVar5 = (short)(int)(fVar12 * in_s13);
        if ((int)unaff_r8 <= (int)sVar5) {
          sVar5 = (short)unaff_r8;
        }
        if ((int)param_3 <= (int)sVar5) {
          if ((int)param_3 < (int)uVar9) {
            uVar13 = CONCAT44(uVar4,iVar3);
            if (((in_lr < 4) && (uVar13 = CONCAT44(uVar4,iVar3), 0x32 < (int)(param_4 - param_3)))
               && (uVar13 = uVar1, (int)param_3 < 0x5a)) goto code_r0x0c0171c4;
            goto code_r0x0c0171da;
          }
          uVar2 = CONCAT44(uVar4,uVar9);
          if (param_3 == uVar9) {
            iVar6 = 2;
            while( true ) {
              iVar7 = iVar6 + in_lr;
              uVar9 = (uint)*(short *)((int)&param_5 + iVar7 * 2);
              if ((0x14 < iVar7) || (param_3 != uVar9)) break;
              iVar6 = (int)(char)((char)iVar6 + '\x01');
            }
            uVar2 = CONCAT44(uVar4,iVar6);
            if (((int)param_3 < (int)uVar9) &&
               (uVar2 = CONCAT44(uVar4,iVar6),
               (int)uVar9 < (int)*(short *)((int)&param_5 + iVar7 * 2 + 2))) {
              iVar7 = (int)(short)(int)(fVar12 * fRam0c017318);
              if (iVar7 < 10) {
                iVar7 = 10;
              }
              uVar2 = CONCAT44(uVar4,iVar6);
              if ((iVar7 <= (int)(param_4 - param_3)) &&
                 (iVar6 = (int)(char)((char)in_lr + (char)(iVar6 / 2)),
                 uVar13 = CONCAT44(uVar4,iVar6), uVar2 = uVar13, 0 < iVar6)) goto code_r0x0c01727c;
            }
          }
          goto code_r0x0c01712c;
        }
      }
      uVar2 = CONCAT44(uVar4,uVar9);
      if ((int)param_3 < (int)uVar9) {
code_r0x0c017116:
        iVar3 = (int)(uVar1 >> 0x20);
        uVar2 = CONCAT44((int)uVar1,uVar9);
        if ((iVar3 != 0) &&
           (uVar2 = CONCAT44(iVar3,uVar9), (int)param_3 < (int)*(short *)((int)&param_5 + iVar3 * 2)
           )) {
          uVar2 = CONCAT44((int)uVar1,uVar9);
        }
      }
      goto code_r0x0c01712c;
    }
    if (((*(int *)(unaff_r6 + 0x60) == 3) && (3 < *(int *)(unaff_r6 + 0x68))) && (99 < (int)in_r12))
    {
code_r0x0c0172fe:
      bVar10 = true;
    }
    else if ((unaff_r7 == 0) || (iVar3 = (int)in_stack_00000034, 0xe < iVar3)) {
code_r0x0c0171c4:
      bVar10 = false;
    }
    else {
      if (0x90 < (int)in_r12) goto code_r0x0c0172fe;
      sVar5 = *(short *)((int)&param_5 + iVar3 * 2);
      if (0x46 < sVar5) goto code_r0x0c0171c4;
      if (0x6d < (int)in_r12) goto code_r0x0c0172fe;
      if (0x32 < sVar5) goto code_r0x0c0171c4;
      if (0x4f < (int)in_r12) goto code_r0x0c0172fe;
      if (0x28 < sVar5) goto code_r0x0c0171c4;
      if (0x31 < (int)in_r12) goto code_r0x0c0172fe;
      if (0xf < sVar5) goto code_r0x0c0171c4;
      if (((0x27 < (int)in_r12) || (sVar5 < 0xb)) || (1 < unaff_r7)) goto code_r0x0c0172fe;
      bVar10 = 9 < iVar3;
    }
    param_3 = *puRam0c01730c ^ in_stack_0000003c;
    param_4 = 0;
    if (param_3 == 0) {
      return;
    }
    in_lr = 0xc0171db;
    uVar13 = func_0x0c029548(bVar10);
    in_s12 = extraout_s12;
    in_s13 = extraout_s13;
    fVar12 = extraout_s15;
code_r0x0c0171da:
    iVar3 = (int)uVar13;
    uVar1 = uVar13;
    if (((int)psVar8[5] < (int)uVar9) && ((psVar8[5] < 0x15f || (199 < (int)param_3))))
    goto code_r0x0c017116;
    iVar6 = (int)(short)(int)(fVar12 * in_s12);
    if (iVar6 < 10) {
      iVar6 = 10;
    }
    uVar9 = param_4 - param_3;
    if ((int)uVar9 < iVar6) goto code_r0x0c017116;
    if ((int)(uVar13 >> 0x20) == 0) {
      uVar13 = CONCAT44(iVar3,iVar3);
    }
code_r0x0c01727c:
    iVar6 = (int)(uVar13 >> 0x20);
    uVar9 = (uint)uVar13;
    if ((int)param_4 < 0x28) {
      uVar2 = CONCAT44(iVar3,uVar9);
      if ((int)(param_4 - param_3) < 0x10) goto code_r0x0c01712c;
      bVar11 = false;
      bVar10 = unaff_r7 == 0;
      iVar7 = unaff_r7;
code_r0x0c01729a:
      if (((bVar10 || iVar7 < 0 != bVar11) && ((int)param_3 < (int)param_5._2_2_)) &&
         (uVar2 = CONCAT44(iVar3,uVar9), 0x19 < (int)param_3)) goto code_r0x0c01712c;
    }
    else if (unaff_r7 < 1) {
      bVar11 = SBORROW4(param_4,0x46);
      iVar7 = param_4 - 0x46;
      bVar10 = param_4 == 0x46;
      goto code_r0x0c01729a;
    }
    if ((((int)param_3 < (int)param_5._2_2_) || (param_5._2_2_ < 0x33)) ||
       (uVar2 = uVar13, 0x13 < (int)(param_4 - param_3))) break;
  } while( true );
  if ((3 < (iVar6 - 2U & 0xff)) || (iVar3 <= iVar6)) goto code_r0x0c0172da;
  goto code_r0x0c0172c8;
}

