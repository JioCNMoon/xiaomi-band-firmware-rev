// sensor_ppgq @ 0xc024620  (thumb)

undefined4 sensor_ppgq(undefined1 *param_1,short *param_2,short *param_3,int param_4)

{
  short sVar1;
  short *psVar2;
  undefined1 *puVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int unaff_r5;
  int iVar18;
  short *unaff_r6;
  short *psVar19;
  short *psVar20;
  int iVar21;
  short *psVar22;
  undefined2 *puVar23;
  undefined2 *puVar24;
  short *psVar25;
  byte *pbVar26;
  int *piStack00000020;
  int iStack00000024;
  short *psStack0000002c;
  int iStack00000030;
  int *piStack00000034;
  short *psStack00000038;
  int iStack00000044;
  undefined1 *puStack0000005c;
  int in_stack_00000064;
  int in_stack_00000100;
  int in_stack_00000104;
  int in_stack_00000108;
  
  iVar7 = in_stack_00000104;
  psStack0000002c = param_3;
  psStack00000038 = param_2;
  iStack00000044 = param_4;
  puStack0000005c = param_1;
  func_0x0c02ff5c(param_2,*(undefined4 *)(unaff_r6 + 0x12),(int)param_3[1]);
  iVar18 = unaff_r5 + (-unaff_r5 & 3U) + *unaff_r6 * 4;
  func_0x0c024464();
  iVar6 = iVar18 + (-iVar18 & 3U);
  iVar18 = iVar18 + (-iVar18 & 3U) + in_stack_00000104 * 4;
  func_0x0c0272cc((-unaff_r5 & 3U) + unaff_r5,iVar6,(int)*unaff_r6,in_stack_00000104);
  uVar10 = -iVar18 & 3;
  iVar7 = iVar18 + iVar7 * 4 + uVar10;
  if (0 < in_stack_00000104) {
    iStack00000030 = 0;
    iVar11 = in_stack_00000108 >> 1;
    iVar12 = in_stack_00000100 >> 2;
    piStack00000034 = (int *)(iVar6 + -4);
    piStack00000020 = (int *)(iVar18 + uVar10 + -4);
    iStack00000024 = iVar7;
LAB_0c0246b6:
    do {
      psVar2 = psStack0000002c;
      iVar5 = (int)psStack0000002c[1];
      piStack00000034 = piStack00000034 + 1;
      iVar15 = *piStack00000034;
      if (0 < iVar5) {
        pbVar26 = (byte *)(iVar15 * iVar5 + -1 + *(int *)(psStack0000002c + 4));
        psVar25 = (short *)(*(int *)(psStack0000002c + 6) + (iVar15 * iVar5 + 0x7fffffff) * 2);
        psVar22 = (short *)(iStack00000044 + -2);
        psVar19 = psStack00000038;
        puVar23 = (undefined2 *)&stack0x00000098;
        puVar24 = (undefined2 *)&stack0x00000078;
        do {
          while( true ) {
            psVar25 = psVar25 + 1;
            sVar1 = *psVar25;
            uVar8 = (int)sVar1 * (int)sVar1;
            uVar16 = LZCOUNT((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) - 1;
            iVar9 = uVar8 << (uVar16 & 0xff);
            psVar22 = psVar22 + 1;
            uVar8 = (uint)*psVar22;
            pbVar26 = pbVar26 + 1;
            psVar20 = psVar19 + 1;
            iVar13 = LZCOUNT((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f) & 0xffff);
            sVar4 = (short)(0x1fffffff / (iVar9 >> 0x10));
            iVar21 = uVar8 << (iVar13 - 1U & 0xff);
            iVar17 = (iVar13 + 0x1c) - uVar16;
            iVar13 = (int)((ulonglong)((longlong)iVar21 * (longlong)sVar4) >> 0x10);
            iVar13 = (int)((uint6)((int6)(iVar21 + (int)((ulonglong)
                                                         ((longlong)iVar9 * (longlong)iVar13) >>
                                                        0x20) * -8) * (int6)sVar4 +
                                  (int6)iVar13 * 0x10000) >> 0x10);
            uVar8 = iVar17 - 0x15;
            *puVar24 = (short)((int)(short)(*psVar19 + (ushort)*pbVar26 * -0x80) * (int)sVar1 >> 0xe
                              );
            psVar19 = psVar20;
            if (-1 < (int)uVar8) break;
            uVar8 = 0x15 - iVar17;
            iVar9 = -0x80000000 >> (uVar8 & 0xff);
            iVar17 = 0x7fffffff >> (uVar8 & 0xff);
            if (iVar17 < iVar9) {
              iVar21 = iVar9;
              if ((iVar13 <= iVar9) && (iVar21 = iVar13, iVar13 < iVar17)) {
                iVar21 = iVar17;
              }
            }
            else {
              iVar21 = iVar17;
              if ((iVar13 <= iVar17) && (iVar21 = iVar13, iVar13 < iVar9)) {
                iVar21 = iVar9;
              }
            }
            *puVar23 = (short)(iVar21 << (uVar8 & 0xff));
            puVar23 = puVar23 + 1;
            puVar24 = puVar24 + 1;
            if (psStack00000038 + iVar5 == psVar20) goto LAB_0c0247aa;
          }
          iVar9 = iVar17 + -0x34;
          if (0x1f < (int)uVar8) {
            iVar17 = 0;
          }
          uVar14 = (undefined2)iVar17;
          if ((int)uVar8 < 0x20) {
            iVar13 = iVar13 >> (uVar8 & 0xff);
          }
          if (uVar8 == 0x1f || iVar9 < 0 != SBORROW4(uVar8,0x1f)) {
            uVar14 = (undefined2)iVar13;
          }
          *puVar23 = uVar14;
          puVar23 = puVar23 + 1;
          puVar24 = puVar24 + 1;
        } while (psStack00000038 + iVar5 != psVar20);
      }
LAB_0c0247aa:
      func_0x0c028448(&stack0x000000b8,&stack0x00000068,psStack0000002c,iVar15);
      iVar5 = func_0x0c0295f0(iStack00000024,&stack0x00000078,&stack0x00000098,&stack0x00000068);
      piStack00000020[1] = iVar5;
      iVar9 = iVar11 * *psVar2;
      iVar13 = *(int *)(psVar2 + 8);
      iVar5 = iVar13 + iVar9;
      sVar1 = (short)iVar12;
      if (iVar15 != 0) {
        iStack00000024 = iStack00000024 + 0x10;
        iStack00000030 = iStack00000030 + 1;
        sVar4 = func_0x0c02c55c((uint)*(byte *)(iVar5 + iVar15 + -1) -
                                (uint)*(byte *)(iVar5 + iVar15));
        piStack00000020 = piStack00000020 + 1;
        *piStack00000020 = (int)(short)(0x400 - sVar4) * (int)sVar1 + *piStack00000020;
        if (in_stack_00000104 == iStack00000030) break;
        goto LAB_0c0246b6;
      }
      iStack00000030 = iStack00000030 + 1;
      sVar4 = func_0x0c02c55c(0x100 - (uint)*(byte *)(iVar13 + iVar9));
      iStack00000024 = iStack00000024 + 0x10;
      piStack00000020 = piStack00000020 + 1;
      *piStack00000020 = (int)(short)(0x400 - sVar4) * (int)sVar1 + *piStack00000020;
    } while (iStack00000030 != in_stack_00000104);
  }
  func_0x0c0272cc(iVar18 + uVar10,&stack0x00000064,in_stack_00000104,1);
  puVar3 = puStack0000005c;
  psVar2 = psStack0000002c;
  *puStack0000005c = (char)*(undefined4 *)(iVar6 + in_stack_00000064 * 4);
  func_0x0c034bec(puStack0000005c + 1,iVar7 + in_stack_00000064 * 0x10,(int)psStack0000002c[1]);
  func_0x0c02d65c(psStack00000038,puVar3,psVar2);
  return *(undefined4 *)(iVar18 + uVar10);
}


