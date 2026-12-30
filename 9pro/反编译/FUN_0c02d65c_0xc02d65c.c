// FUN_0c02d65c @ 0xc02d65c  (thumb)

void FUN_0c02d65c(int param_1,char *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int6 iVar3;
  int iVar4;
  short *psVar5;
  char *pcVar6;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined2 *puVar12;
  int iVar13;
  short *psVar14;
  byte *pbVar15;
  byte abStack_71 [17];
  undefined1 auStack_60 [32];
  short asStack_40 [18];
  char *pcVar7;
  
  FUN_0c028448(auStack_60,abStack_71 + 1,param_3,(int)*param_2);
  sVar1 = *(short *)(param_3 + 2);
  iVar13 = (int)sVar1;
  sVar2 = *(short *)(param_3 + 4);
  if (-1 < iVar13 + -1) {
    uVar11 = 0;
    pcVar7 = param_2 + iVar13;
    pbVar8 = abStack_71 + iVar13;
    psVar5 = asStack_40 + iVar13 + -1;
    do {
      pcVar6 = pcVar7 + -1;
      iVar4 = *pcVar7 * 0x400;
      if (iVar4 < 1) {
        if (iVar4 != 0) {
          iVar4 = iVar4 + 0x66;
        }
      }
      else {
        iVar4 = iVar4 + -0x66;
      }
      iVar3 = (int6)iVar4 * (int6)sVar2 +
              (int6)((int)(short)uVar11 * (int)(short)(ushort)*pbVar8 >> 8) * 0x10000;
      uVar11 = (undefined4)((uint6)iVar3 >> 0x10);
      *psVar5 = (short)((uint6)iVar3 >> 0x10);
      pcVar7 = pcVar6;
      pbVar8 = pbVar8 + -1;
      psVar5 = psVar5 + -1;
    } while (param_2 != pcVar6);
  }
  iVar4 = (int)(short)*param_2 * (int)sVar1;
  if (0 < iVar13) {
    pbVar15 = (byte *)(*(int *)(param_3 + 8) + iVar4);
    psVar5 = (short *)(*(int *)(param_3 + 0xc) + (iVar4 + 0x7fffffff) * 2);
    puVar12 = (undefined2 *)(param_1 + -2);
    pbVar8 = pbVar15;
    psVar14 = asStack_40;
    do {
      while( true ) {
        psVar5 = psVar5 + 1;
        pbVar9 = pbVar8 + 1;
        iVar13 = ((int)*psVar14 << 0xe) / (int)*psVar5 + (uint)*pbVar8 * 0x80;
        pbVar8 = pbVar9;
        if (iVar13 < 0x8000) break;
        puVar12 = puVar12 + 1;
        *puVar12 = 0x7fff;
        iVar13 = (int)*(short *)(param_3 + 2);
        psVar14 = psVar14 + 1;
        if (iVar13 <= (int)pbVar9 - (int)pbVar15) goto LAB_0c02d730;
      }
      if (iVar13 < 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined2)iVar13;
      }
      puVar12 = puVar12 + 1;
      *puVar12 = uVar10;
      iVar13 = (int)*(short *)(param_3 + 2);
      psVar14 = psVar14 + 1;
    } while ((int)pbVar9 - (int)pbVar15 < iVar13);
  }
LAB_0c02d730:
  FUN_0c02ff5c(param_1,*(undefined4 *)(param_3 + 0x24),iVar13);
  return;
}


