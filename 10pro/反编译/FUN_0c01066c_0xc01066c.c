// FUN_0c01066c @ 0xc01066c  (thumb)

int FUN_0c01066c(float param_1,int param_2,byte *param_3,uint param_4,uint param_5,char param_6)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  ushort uVar7;
  undefined4 *puVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined4 uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (param_3 == (byte *)0x0) {
    bVar2 = true;
  }
  else {
    uVar7 = (ushort)*param_3;
    if (uVar7 != 2) {
      if (param_6 == '\x03') {
        uVar7 = *(short *)(param_3 + 0x518) + 1;
      }
      if (param_6 == '\x03') {
        *(ushort *)(param_3 + 0x518) = uVar7;
      }
      *(uint *)(param_3 + 0x520) = param_4;
      *(uint *)(param_3 + 0x524) = param_5;
      if (*(float *)(param_3 + 0x508) <= 1e-05) {
        *(float *)(param_3 + 0x508) = param_1;
      }
      puVar8 = *(undefined4 **)(param_3 + 0x28);
      if (((puVar8 == (undefined4 *)0x0) || (pfVar14 = (float *)puVar8[1], pfVar14 == (float *)0x0))
         || (puVar15 = (undefined4 *)*puVar8, puVar15 == (undefined4 *)0x0)) {
        func_0x0c0295c4(4,0x200a0881,0x200a0979,(int)cRam2cd5489c,0x200a0881);
        uVar17 = 0;
      }
      else {
        bVar6 = *(byte *)(puVar8 + 2);
        FUN_0c0025fc(pfVar14 + 1,pfVar14,(bVar6 - 1 & 0xffff) << 2);
        uVar19 = 0;
        *pfVar14 = param_1;
        pfVar13 = pfVar14 + (bVar6 - 1);
        while( true ) {
          uStack_4c = (undefined4)((ulonglong)uVar19 >> 0x20);
          uStack_50 = (undefined4)uVar19;
          if (pfVar13 + -1 == pfVar14 + -2) break;
          uVar17 = *puVar15;
          uVar11 = puVar15[1];
          uVar19 = func_0x0c029564(*pfVar13);
          uVar19 = func_0x0c02955c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar17,uVar11);
          uVar19 = func_0x0c029514(uStack_50,uStack_4c,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20))
          ;
          pfVar13 = pfVar13 + -1;
          puVar15 = puVar15 + 2;
        }
        uVar17 = func_0x0c029314(uStack_50,uStack_4c);
      }
      func_0x0c0293c4(uVar17,*(undefined4 *)(param_3 + 4));
      FUN_0c002550(&fStack_40,0,0x10);
      uVar9 = *(uint *)(param_3 + 0x520) - 0x78;
      iVar3 = *(int *)(param_3 + 4);
      param_5 = *(int *)(param_3 + 0x524) + -1 + (uint)(0x77 < *(uint *)(param_3 + 0x520));
      if (*(int *)(iVar3 + 4) == *(int *)(iVar3 + 8)) {
        func_0x0c0294d4(iVar3,&fStack_40,4);
        bVar6 = param_3[8];
        iVar3 = *(int *)(param_3 + 0xc) + -3;
        if (bVar6 == 0) {
          if (((fStack_3c < fStack_40) || (fStack_38 < fStack_40)) || (fStack_34 < fStack_40)) {
            bVar6 = 1;
          }
          else {
            bVar6 = 2;
          }
          param_3[8] = bVar6;
LAB_0c01076e:
          uVar12 = 0;
          bVar2 = true;
        }
        else {
          uVar12 = *(uint *)(param_3 + 0x18);
          if (bVar6 != 2) {
            if (((bVar6 == 1) && (fStack_40 <= fStack_3c)) &&
               ((fStack_40 <= fStack_38 && (fStack_40 <= fStack_34)))) {
              param_3[8] = 2;
              if (*(int *)(param_3 + 0x24) == 0) {
LAB_0c0109fc:
                *(float *)(param_3 + 0x14) = fStack_40;
                *(int *)(param_3 + 0x24) = iVar3;
              }
              else if (((uint)(iVar3 - *(int *)(param_3 + 0x24)) < 0xd) || (uVar12 == 0)) {
                if ((int)((uint)(fStack_40 < *(float *)(param_3 + 0x14)) << 0x1f) < 0) {
                  *(float *)(param_3 + 0x14) = fStack_40;
                  *(int *)(param_3 + 0x24) = iVar3;
                }
              }
              else if (3 < iVar3 - uVar12) goto LAB_0c0109fc;
            }
            goto LAB_0c01076e;
          }
          if (((fStack_40 == fStack_3c ||
                fStack_40 < fStack_3c != (NAN(fStack_40) || NAN(fStack_3c))) ||
              (fStack_40 == fStack_38 || fStack_40 < fStack_38 != (NAN(fStack_40) || NAN(fStack_38))
              )) || (fStack_40 == fStack_34 ||
                     fStack_40 < fStack_34 != (NAN(fStack_40) || NAN(fStack_34))))
          goto LAB_0c01076e;
          param_3[8] = 1;
          if (uVar12 == 0) {
            *(float *)(param_3 + 0x10) = fStack_40;
            *(int *)(param_3 + 0x18) = iVar3;
            goto LAB_0c01076e;
          }
          if ((iVar3 - uVar12 < 0xd) || (uVar4 = *(uint *)(param_3 + 0x24), uVar4 == 0)) {
LAB_0c0108fa:
            fVar18 = *(float *)(param_3 + 0x10);
            if (fStack_40 != fVar18 && fStack_40 < fVar18 == (NAN(fStack_40) || NAN(fVar18))) {
              *(float *)(param_3 + 0x10) = fStack_40;
              *(int *)(param_3 + 0x18) = iVar3;
            }
            goto LAB_0c01076e;
          }
          if (iVar3 - uVar4 < 4) goto LAB_0c01076e;
          if (uVar4 <= uVar12) goto LAB_0c0108fa;
          iVar5 = *(int *)(param_3 + 0x1c);
          *(float *)(param_3 + 0x10) = fStack_40;
          *(uint *)(param_3 + 0x1c) = uVar12;
          *(int *)(param_3 + 0x20) = iVar5;
          *(int *)(param_3 + 0x18) = iVar3;
          if (iVar5 == 0) goto LAB_0c01076e;
          fVar18 = ((float)(uVar12 - iVar5) * 1000.0) / (float)param_3[2];
          bVar2 = false;
          uVar12 = (uint)(0.0 < fVar18) * (int)fVar18 & 0xffff;
        }
        if ((((*(int *)(param_3 + 0x18) != 0) && (*(int *)(param_3 + 0x24) != 0)) &&
            (0x3e < (uint)(iVar3 - *(int *)(param_3 + 0x18)))) &&
           (0x3e < (uint)(iVar3 - *(int *)(param_3 + 0x24)))) {
          param_3[0x1c] = 0;
          param_3[0x1d] = 0;
          param_3[0x1e] = 0;
          param_3[0x1f] = 0;
          param_3[0x20] = 0;
          param_3[0x21] = 0;
          param_3[0x22] = 0;
          param_3[0x23] = 0;
          param_3[0x18] = 0;
          param_3[0x19] = 0;
          param_3[0x1a] = 0;
          param_3[0x1b] = 0;
          param_3[0x24] = 0;
          param_3[0x25] = 0;
          param_3[0x26] = 0;
          param_3[0x27] = 0;
          param_3[0x10] = 0;
          param_3[0x11] = 0;
          param_3[0x12] = 0;
          param_3[0x13] = 0;
          param_3[0x14] = 0;
          param_3[0x15] = 0;
          param_3[0x16] = 0;
          param_3[0x17] = 0;
          param_3[8] = 0;
        }
      }
      else {
        uVar12 = 0;
        bVar2 = true;
      }
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      if ((!bVar2) && (param_6 == '\x03')) {
        uVar7 = *(ushort *)(param_3 + 0x4e8);
        if (uVar7 < 0x4b0) {
          param_3[uVar7 + 0x38] = (byte)(uVar12 / 10);
          *(ushort *)(param_3 + 0x4e8) = uVar7 + 1;
        }
        bVar16 = (*(uint *)(param_3 + 0x30) | *(uint *)(param_3 + 0x34)) == 0;
        uVar4 = *(uint *)(param_3 + 0x30) | *(uint *)(param_3 + 0x34);
        if (bVar16) {
          uVar4 = uVar9;
        }
        if (bVar16) {
          *(uint *)(param_3 + 0x30) = uVar4;
          uVar4 = param_5;
        }
        if (bVar16) {
          *(uint *)(param_3 + 0x34) = uVar4;
        }
      }
      if (((uint)*(ushort *)(param_3 + 0x518) % 15000 == 0) && (*(ushort *)(param_3 + 0x518) != 0))
      {
        sVar1 = *(short *)(param_3 + 0x4e8);
        if (sVar1 == 0) {
          iVar3 = *(int *)(param_3 + 0x520);
          uVar17 = *(undefined4 *)(param_3 + 0x524);
          pbVar10 = (byte *)0x0;
        }
        else {
          iVar3 = *(int *)(param_3 + 0x30);
          uVar17 = *(undefined4 *)(param_3 + 0x34);
          if (120000 < (param_4 - iVar3) - 540000) {
            func_0x0c0295c4(4,0x200a0881,0x200a09a3,(int)cRam2cd5489c,0x200a0881,param_4 - iVar3,
                            iVar3,uVar17);
          }
          pbVar10 = param_3 + 0x38;
        }
        FUN_0c0103ac(param_3,1,*param_3,pbVar10,iVar3,uVar17,sVar1,pbVar10);
        param_3[0x30] = 0;
        param_3[0x31] = 0;
        param_3[0x32] = 0;
        param_3[0x33] = 0;
        param_3[0x34] = 0;
        param_3[0x35] = 0;
        param_3[0x36] = 0;
        param_3[0x37] = 0;
        param_3[0x4e8] = 0;
        param_3[0x4e9] = 0;
        param_3[0x518] = 0;
        param_3[0x519] = 0;
      }
      goto LAB_0c010838;
    }
    bVar2 = false;
  }
  uVar12 = 0;
  uVar9 = param_4;
LAB_0c010838:
  *(uint *)(param_2 + 8) = uVar9;
  *(uint *)(param_2 + 0xc) = param_5;
  *(bool *)param_2 = bVar2;
  *(short *)(param_2 + 0x10) = (short)uVar12;
  return param_2;
}


