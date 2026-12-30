// FUN_0c1e85b8 @ 0xc1e85b8  (thumb)

undefined4 FUN_0c1e85b8(char *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  undefined4 extraout_s10_00;
  undefined4 extraout_s11;
  undefined4 extraout_s11_00;
  undefined4 extraout_s12;
  undefined4 extraout_s12_00;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined4 extraout_s13_01;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  undefined4 extraout_s14_01;
  undefined4 extraout_s15;
  undefined4 extraout_s15_00;
  undefined4 extraout_s15_01;
  undefined8 uVar17;
  int iStack_40;
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;
  
  uVar14 = param_5 + 7U >> 3;
  uVar17 = FUN_0c1e8404(param_3,1);
  iVar5 = (int)uVar17;
  uVar16 = iVar5 - 1;
  pcVar15 = (char *)(param_2 + (int)((ulonglong)uVar17 >> 0x20));
  pcVar7 = (char *)0x0;
  for (iStack_40 = 0; iStack_40 != param_4; iStack_40 = iStack_40 + 1) {
    switch(pcVar15[-1]) {
    case '\0':
      for (uVar8 = 0; uVar16 != uVar8; uVar8 = uVar8 + 1) {
        param_1[uVar8] = pcVar15[uVar8];
      }
      break;
    case '\x01':
      for (uVar8 = 0; uVar14 != uVar8; uVar8 = uVar8 + 1) {
        param_1[uVar8] = pcVar15[uVar8];
      }
      pcVar7 = param_1 + -1;
      for (; uVar8 < uVar16; uVar8 = uVar8 + 1) {
        pcVar7 = pcVar7 + 1;
        param_1[uVar8] = pcVar15[uVar8] + *pcVar7;
      }
      break;
    case '\x02':
      if (pcVar7 == (char *)0x0) {
        for (uVar8 = 0; uVar16 != uVar8; uVar8 = uVar8 + 1) {
          param_1[uVar8] = pcVar15[uVar8];
        }
      }
      else {
        for (uVar8 = 0; uVar16 != uVar8; uVar8 = uVar8 + 1) {
          param_1[uVar8] = pcVar15[uVar8] + pcVar7[uVar8];
        }
      }
      break;
    case '\x03':
      if (pcVar7 == (char *)0x0) {
        for (uVar8 = 0; uVar14 != uVar8; uVar8 = uVar8 + 1) {
          param_1[uVar8] = pcVar15[uVar8];
        }
        pbVar6 = (byte *)(param_1 + -1);
        for (; uVar8 < uVar16; uVar8 = uVar8 + 1) {
          pbVar6 = pbVar6 + 1;
          param_1[uVar8] = pcVar15[uVar8] + (*pbVar6 >> 1);
        }
      }
      else {
        for (uVar8 = 0; uVar14 != uVar8; uVar8 = uVar8 + 1) {
          param_1[uVar8] = pcVar15[uVar8] + ((byte)pcVar7[uVar8] >> 1);
        }
        pbVar6 = (byte *)(param_1 + -1);
        for (; uVar8 < uVar16; uVar8 = uVar8 + 1) {
          pbVar6 = pbVar6 + 1;
          param_1[uVar8] = pcVar15[uVar8] + (char)((uint)*pbVar6 + (uint)(byte)pcVar7[uVar8] >> 1);
        }
      }
      break;
    case '\x04':
      if (pcVar7 == (char *)0x0) {
        for (uVar8 = 0; uVar14 != uVar8; uVar8 = uVar8 + 1) {
          param_1[uVar8] = pcVar15[uVar8];
        }
        pcVar7 = param_1 + -1;
        for (; uVar8 < uVar16; uVar8 = uVar8 + 1) {
          pcVar7 = pcVar7 + 1;
          param_1[uVar8] = pcVar15[uVar8] + *pcVar7;
        }
      }
      else {
        for (uVar8 = 0; uVar14 != uVar8; uVar8 = uVar8 + 1) {
          param_1[uVar8] = pcVar15[uVar8] + pcVar7[uVar8];
        }
        uVar13 = uVar14;
        if (uVar14 < 4) {
          pcVar10 = param_1;
          pcVar12 = pcVar7;
          pcVar9 = pcVar15;
          if (uVar14 == 3) {
            while( true ) {
              pcStack_30 = pcVar9 + 3;
              if (uVar16 <= uVar13 + 2) break;
              cVar3 = pcVar9[4];
              cVar1 = pcVar9[5];
              cVar4 = FUN_0c1e6d2c(*pcVar10,pcVar12[3],*pcVar12);
              pcVar10[3] = cVar4 + *pcStack_30;
              cVar4 = FUN_0c1e6d2c(extraout_s15_00,extraout_s13_00,extraout_s11_00);
              pcVar10[4] = cVar4 + cVar3;
              cVar3 = FUN_0c1e6d2c(extraout_s14_00,extraout_s12_00,extraout_s10_00);
              pcVar10[5] = cVar3 + cVar1;
              pcVar10 = pcVar10 + 3;
              pcVar12 = pcVar12 + 3;
              uVar13 = uVar13 + 3;
              pcVar9 = pcStack_30;
            }
          }
          else if (uVar14 == 2) {
            uVar13 = 3;
            pcVar9 = pcVar7;
            while( true ) {
              if (uVar16 <= uVar13) break;
              cVar3 = pcVar15[uVar13 - 1];
              cVar1 = pcVar15[uVar13];
              cVar4 = FUN_0c1e6d2c(*pcVar10,pcVar9[2],*pcVar9,pcVar9[1]);
              pcVar10[2] = cVar4 + cVar3;
              cVar3 = FUN_0c1e6d2c(extraout_s15_01,extraout_s14_01,extraout_s13_01);
              pcVar10[3] = cVar3 + cVar1;
              uVar13 = uVar13 + 2;
              pcVar9 = pcVar9 + 2;
              pcVar10 = pcVar10 + 2;
            }
            uVar13 = (iVar5 - 3U & 0xfffffffe) + 2;
            if (uVar16 < 2) {
              uVar13 = 2;
            }
          }
        }
        else {
          pcVar9 = pcVar7;
          pcVar10 = param_1 + uVar14;
          pcStack_38 = param_1;
          pcStack_34 = pcVar15 + uVar14;
          pcStack_30 = pcVar7 + uVar14;
          while( true ) {
            if (uVar16 <= uVar13 + 3) break;
            cVar3 = pcStack_34[1];
            uVar13 = uVar13 + 4;
            cVar1 = pcStack_34[2];
            cVar4 = pcStack_34[3];
            cVar2 = FUN_0c1e6d2c(*pcStack_38,*pcStack_30,*pcVar9);
            *pcVar10 = cVar2 + *pcStack_34;
            cVar2 = FUN_0c1e6d2c(extraout_s15,extraout_s12,extraout_s9);
            pcVar10[1] = cVar2 + cVar3;
            cVar3 = FUN_0c1e6d2c(extraout_s14,extraout_s11,extraout_s8);
            pcVar10[2] = cVar3 + cVar1;
            cVar3 = FUN_0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
            pcVar10[3] = cVar3 + cVar4;
            pcVar9 = pcVar9 + 4;
            pcVar10 = pcVar10 + 4;
            pcStack_38 = pcStack_38 + 4;
            pcStack_34 = pcStack_34 + 4;
            pcStack_30 = pcStack_30 + 4;
          }
        }
        iVar11 = uVar13 - uVar8;
        for (; uVar16 != uVar13; uVar13 = uVar13 + 1) {
          cVar3 = pcVar15[uVar13];
          cVar1 = FUN_0c1e6d2c(param_1[iVar11],pcVar7[uVar13],pcVar7[iVar11]);
          iVar11 = iVar11 + 1;
          param_1[uVar13] = cVar1 + cVar3;
        }
      }
      break;
    default:
      return 0x24;
    }
    pcVar15 = pcVar15 + iVar5;
    pcVar7 = param_1;
    param_1 = param_1 + uVar16;
  }
  return 0;
}


