// demo_show_timer_cb @ 0xc05ac78  (thumb)

int demo_show_timer_cb(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  uVar7 = LZCOUNT(param_1);
  iVar2 = -uVar7;
  iVar6 = iVar2 + 0x1f;
  bVar8 = iVar2 + 0x10 < 0;
  if (0xf < iVar6) {
    param_4 = 0x10 - uVar7;
  }
  if (iVar6 == 0xf || bVar8 != SBORROW4(iVar6,0xf)) {
    uVar5 = 0xf - iVar6;
  }
  else {
    uVar5 = param_1 >> (param_4 & 0xff);
  }
  sVar4 = (short)uVar5;
  if (iVar6 == 0xf || bVar8 != SBORROW4(iVar6,0xf)) {
    sVar4 = (short)(param_1 << (uVar5 & 0xff));
  }
  sVar4 = sVar4 + -0x8000;
  sVar1 = (short)(sVar4 * -0x3c3c >> 0xf) + 0x7878;
  sVar1 = sVar1 - (short)((int)sVar1 *
                          (int)(short)((short)((int)sVar1 * (int)sVar4 >> 0xf) + -0x8000 + sVar1) >>
                         0xf);
  iVar3 = (int)(short)(sVar1 + ~(ushort)((int)sVar1 *
                                         (int)(short)((short)((int)sVar1 * (int)sVar4 >> 0xf) +
                                                      -0x8000 + sVar1) >> 0xf));
  if (0x10 < iVar6) {
    uVar7 = 0xf - uVar7;
  }
  if (iVar6 == 0x10 || iVar2 + 0xf < 0 != SBORROW4(iVar6,0x10)) {
    iVar3 = iVar3 << (0x10U - iVar6 & 0xff);
  }
  else {
    iVar3 = iVar3 >> (uVar7 & 0xff);
  }
  return iVar3;
}


