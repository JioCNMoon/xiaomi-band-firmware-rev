// FUN_0c05c3c8 @ 0xc05c3c8  (thumb)

void FUN_0c05c3c8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  short *psVar12;
  int *piVar13;
  int iVar14;
  
  iVar10 = 0;
  iVar9 = 0;
  iVar6 = *(int *)(param_1 + 0x24);
  psVar7 = *(short **)(param_1 + 0x18);
  do {
    iVar8 = 0;
    psVar12 = psVar7;
    do {
      while (iVar2 = *(int *)(param_4 + (*(int *)(param_1 + 8) * iVar9 + iVar8) * 4), iVar2 < 1) {
        uVar5 = 0xd;
        uVar11 = 0xfffffff3;
LAB_0c05c47a:
        sVar1 = demo_show_timer_cb((int)(short)(iVar2 << (uVar5 & 0xff)) << 3);
        iVar4 = param_7 * *psVar12;
        iVar14 = param_7 * psVar12[1];
LAB_0c05c496:
        psVar12 = psVar12 + 1;
        piVar13 = (int *)(param_2 + (iVar10 + iVar4) * 4);
        puVar3 = (undefined2 *)(param_3 + (iVar10 + iVar4) * 2);
        do {
          iVar4 = iVar4 + 1;
          *puVar3 = (short)((int)(short)(*piVar13 << (1 - uVar11 & 0xff)) * (int)sVar1 >> 0xf);
          piVar13 = piVar13 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar4 < iVar14);
        iVar8 = iVar8 + 1;
        if (param_5 <= iVar8) goto LAB_0c05c462;
      }
      uVar11 = 0x12 - LZCOUNT(iVar2);
      if ((int)uVar11 < 1) {
        uVar5 = -uVar11;
        goto LAB_0c05c47a;
      }
      sVar1 = demo_show_timer_cb((int)(short)(iVar2 >> (uVar11 & 0xff)) << 3);
      iVar4 = param_7 * *psVar12;
      iVar14 = param_7 * psVar12[1];
      if ((int)uVar11 < 2) goto LAB_0c05c496;
      puVar3 = (undefined2 *)(param_3 + (iVar10 + iVar4) * 2);
      piVar13 = (int *)(param_2 + (iVar10 + iVar4) * 4);
      do {
        iVar4 = iVar4 + 1;
        *puVar3 = (short)((int)(short)(*piVar13 >> (0x11U - LZCOUNT(iVar2) & 0xff)) * (int)sVar1 >>
                         0xf);
        puVar3 = puVar3 + 1;
        piVar13 = piVar13 + 1;
      } while (iVar14 - iVar4 != 0 && iVar4 <= iVar14);
      iVar8 = iVar8 + 1;
      psVar12 = psVar12 + 1;
    } while (iVar8 < param_5);
LAB_0c05c462:
    iVar9 = iVar9 + 1;
    iVar10 = iVar10 + iVar6 * param_7;
    if (param_6 <= iVar9) {
      return;
    }
  } while( true );
}


