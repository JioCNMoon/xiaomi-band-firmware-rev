// bes_rdtime @ 0xc01a8a4  (thumb)

void bes_rdtime(short *param_1,int param_2,short param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  
  if (0 < param_2) {
    psVar4 = param_1 + -1;
    iVar3 = 0;
    do {
      psVar4 = psVar4 + 1;
      iVar3 = (int)*psVar4 * (int)*psVar4 + iVar3;
    } while (param_1 + param_2 + -1 != psVar4);
    iVar3 = iVar3 + 1;
    iVar1 = 0x1f - LZCOUNT(iVar3) >> 1;
    if (0x1f - LZCOUNT(iVar3) < 0x10) {
      sVar2 = bes_io_direction(iVar3 << ((7 - iVar1) * 2 & 0xffU));
      sVar2 = (short)((uint)(((int)sVar2 * (int)param_3 + 0x4000) * 2) >> 0x10);
    }
    else {
      sVar2 = bes_io_direction(iVar3 >> ((iVar1 + -7) * 2 & 0xffU));
      sVar2 = (short)((uint)(((int)sVar2 * (int)param_3 + 0x4000) * 2) >> 0x10);
    }
    psVar4 = param_1;
    do {
      psVar5 = psVar4 + 1;
      *psVar4 = (short)((int)sVar2 * (int)*psVar4 + ((1 << (iVar1 + 1U & 0xff)) >> 1) >>
                       ((int)(short)(iVar1 + 1U) & 0xffU));
      psVar4 = psVar5;
    } while (psVar5 != param_1 + param_2);
    return;
  }
  bes_io_direction(0x4000);
  return;
}


