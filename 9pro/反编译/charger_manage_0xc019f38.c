// charger_manage @ 0xc019f38  (thumb)

void charger_manage(int param_1,int param_2,int param_3,int param_4,short param_5)

{
  int iVar1;
  short sVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = 0x1f - LZCOUNT(param_4) >> 1;
  if (0x1f - LZCOUNT(param_4) < 0x10) {
    param_4 = param_4 << ((7 - iVar1) * 2 & 0xffU);
  }
  else {
    param_4 = param_4 >> ((iVar1 + -7) * 2 & 0xffU);
  }
  sVar2 = bes_io_direction(param_4);
  puVar3 = (undefined2 *)(param_2 + -2);
  iVar4 = 0;
  puVar5 = (undefined4 *)(param_1 + -4);
  do {
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = (short)((int)(short)((uint)(((int)sVar2 * (int)param_5 + 0x4000) * 2) >> 0x10) *
                      (int)(short)*puVar5 + ((1 << (iVar1 + 1U & 0xff)) >> 1) >>
                     ((int)(short)(iVar1 + 1U) & 0xffU));
  } while (iVar4 < param_3);
  return;
}


