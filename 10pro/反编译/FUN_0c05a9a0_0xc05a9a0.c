// FUN_0c05a9a0 @ 0xc05a9a0  (thumb)

int FUN_0c05a9a0(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = 2 - LZCOUNT(param_2);
  if ((int)uVar4 < 1) {
    param_1 = param_1 << (-uVar4 & 0xff);
    param_2 = param_2 << (-uVar4 & 0xff);
  }
  else {
    param_1 = param_1 >> (uVar4 & 0xff);
    param_2 = param_2 >> (uVar4 & 0xff);
  }
  iVar5 = param_2 + 0x8000 >> 0x10;
  uVar4 = LZCOUNT(iVar5);
  iVar6 = -uVar4;
  iVar7 = iVar6 + 0x1f;
  if (0xf < iVar7) {
    param_4 = 0x10 - uVar4;
  }
  if (iVar7 == 0xf || iVar6 + 0x10 < 0 != SBORROW4(iVar7,0xf)) {
    sVar3 = (short)(iVar5 << (0xfU - iVar7 & 0xff));
  }
  else {
    sVar3 = (short)(iVar5 >> (param_4 & 0xff));
  }
  sVar3 = sVar3 + -0x8000;
  sVar2 = (short)(sVar3 * -0x3c3c >> 0xf) + 0x7878;
  sVar2 = sVar2 - (short)((int)sVar2 *
                          (int)(short)((short)((int)sVar2 * (int)sVar3 >> 0xf) + -0x8000 + sVar2) >>
                         0xf);
  iVar5 = (int)(short)(~(ushort)((int)sVar2 *
                                 (int)(short)((short)((int)sVar2 * (int)sVar3 >> 0xf) + -0x8000 +
                                             sVar2) >> 0xf) + sVar2);
  if (0x10 < iVar7) {
    uVar4 = 0xf - uVar4;
  }
  if (iVar7 == 0x10 || iVar6 + 0xf < 0 != SBORROW4(iVar7,0x10)) {
    iVar5 = iVar5 << (0x10U - iVar7 & 0xff);
  }
  else {
    iVar5 = iVar5 >> (uVar4 & 0xff);
  }
  sVar3 = (short)((uint)((iVar5 + 4) * 0x2000) >> 0x10);
  iVar6 = (int)((ulonglong)((longlong)param_1 * (longlong)sVar3) >> 0x10) * 2;
  lVar1 = (longlong)iVar6 * (longlong)param_2;
  iVar6 = iVar6 + (int)((ulonglong)
                        ((longlong)
                         (int)((param_1 + 2 >> 2) -
                              ((uint)lVar1 >> 0x1f | (int)((ulonglong)lVar1 >> 0x20) << 1)) *
                        (longlong)sVar3) >> 0x10) * 8;
  if (0x1fffffff < iVar6) {
    return 0x7fffffff;
  }
  if (iVar6 < -0x1fffffff) {
    return -0x7fffffff;
  }
  return iVar6 * 4;
}


