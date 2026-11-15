// FUN_0c05a9aa @ 0xc05a9aa  (FUN_0c3a2658)

int FUN_0c05a9aa(int param_1,int param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    param_1 = param_1 << (-param_3 & 0xff);
    param_2 = param_2 << (-param_3 & 0xff);
  }
  else {
    param_1 = param_1 >> (param_3 & 0xff);
    param_2 = param_2 >> (param_3 & 0xff);
  }
  iVar4 = param_2 + 0x8000 >> 0x10;
  uVar6 = LZCOUNT(iVar4);
  iVar5 = -uVar6;
  iVar7 = iVar5 + 0x1f;
  if (0xf < iVar7) {
    param_4 = 0x10 - uVar6;
  }
  if (iVar7 == 0xf || iVar5 + 0x10 < 0 != SBORROW4(iVar7,0xf)) {
    sVar3 = (short)(iVar4 << (0xfU - iVar7 & 0xff));
  }
  else {
    sVar3 = (short)(iVar4 >> (param_4 & 0xff));
  }
  sVar3 = sVar3 + -0x8000;
  sVar2 = (short)(sVar3 * -0x3c3c >> 0xf) + 0x7878;
  sVar2 = sVar2 - (short)((int)sVar2 *
                          (int)(short)((short)((int)sVar2 * (int)sVar3 >> 0xf) + -0x8000 + sVar2) >>
                         0xf);
  iVar4 = (int)(short)(~(ushort)((int)sVar2 *
                                 (int)(short)((short)((int)sVar2 * (int)sVar3 >> 0xf) + -0x8000 +
                                             sVar2) >> 0xf) + sVar2);
  if (0x10 < iVar7) {
    uVar6 = 0xf - uVar6;
  }
  if (iVar7 == 0x10 || iVar5 + 0xf < 0 != SBORROW4(iVar7,0x10)) {
    iVar4 = iVar4 << (0x10U - iVar7 & 0xff);
  }
  else {
    iVar4 = iVar4 >> (uVar6 & 0xff);
  }
  sVar3 = (short)((uint)((iVar4 + 4) * 0x2000) >> 0x10);
  iVar5 = (int)((ulonglong)((longlong)param_1 * (longlong)sVar3) >> 0x10) * 2;
  lVar1 = (longlong)iVar5 * (longlong)param_2;
  iVar5 = iVar5 + (int)((ulonglong)
                        ((longlong)
                         (int)((param_1 + 2 >> 2) -
                              ((uint)lVar1 >> 0x1f | (int)((ulonglong)lVar1 >> 0x20) << 1)) *
                        (longlong)sVar3) >> 0x10) * 8;
  if (0x1fffffff < iVar5) {
    return 0x7fffffff;
  }
  if (iVar5 < -0x1fffffff) {
    return -0x7fffffff;
  }
  return iVar5 * 4;
}


