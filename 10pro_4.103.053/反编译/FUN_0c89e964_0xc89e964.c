// FUN_0c89e964 @ 0xc89e964  (thumb)

void FUN_0c89e964(uint param_1,int param_2,uint *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ushort auStack_2c [4];
  
  param_2 = param_2 >> 1;
  iVar4 = (param_2 * 0x1c) / 100;
  iVar10 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  if (param_2 * 8 < 500) {
    uVar11 = 8;
    iVar6 = 4;
  }
  else {
    iVar6 = (param_2 * 8) / 100;
    uVar11 = iVar6 * 2;
  }
  if (iVar4 < iVar10) {
    iVar3 = (param_2 * 0x4f) / 100;
    if ((int)(iVar4 + uVar11) < iVar10) {
      iVar5 = (param_2 * 0x75) / 100;
      if ((iVar10 < iVar3 - iVar6) || (iVar6 + iVar3 < iVar10)) {
        if ((iVar10 < iVar5 - iVar6) || (iVar6 + iVar5 < iVar10)) {
          if (iVar3 < iVar10) {
            if (iVar5 < iVar10) {
              iVar4 = 0x4000;
            }
            else {
              iVar4 = func_0x0c596828(iVar10,iVar3,iVar5,0xa290,0x4000);
            }
          }
          else {
            iVar4 = func_0x0c596828(iVar10,iVar4,iVar3,0x10000,0xa290);
          }
          goto LAB_0c89eab6;
        }
        iVar4 = func_0x0c596828(iVar5 - iVar6,iVar3,iVar5,0xa290,0x4000);
        iVar10 = func_0x0c5968c0((int)(short)((short)((((iVar10 - iVar5) + iVar6) * 0xb4) /
                                                     (int)uVar11) + 0x5a));
        uVar1 = (longlong)(0x4000 - iVar4) * (longlong)(0x7fff - iVar10);
        uVar8 = (uint)uVar1;
        uVar11 = (uint)(uVar1 >> 0x20);
        uVar7 = ((int)(uVar1 & 0xfffffff3fffffff) +
                 (uVar8 >> 0x1e | (int)((uVar1 & 0xfffffff3fffffff) >> 0x20) << 2) +
                 (uVar11 >> 0x1c) + ((int)uVar11 >> 0x1f & 0xffedU)) % 0x7fff +
                ((int)uVar11 >> 0x1f & 0xffff8002U);
        lVar2 = (ulonglong)(uVar8 - uVar7) * 0xbfff7fff;
        uVar9 = (uint)lVar2;
        iVar10 = (int)((ulonglong)lVar2 >> 0x20) +
                 ((uVar11 - ((int)uVar7 >> 0x1f)) - (uint)(uVar8 < uVar7)) * -0x40008001 +
                 (uVar8 - uVar7) * -0x10002001;
      }
      else {
        iVar4 = func_0x0c596828(iVar3 - iVar6,iVar4,iVar3,0x10000,0xa290);
        iVar5 = func_0x0c596828(iVar6 + iVar3,iVar3,iVar5,0xa290,0x4000);
        iVar10 = func_0x0c5968c0((int)(short)((short)((((iVar10 - iVar3) + iVar6) * 0xb4) /
                                                     (int)uVar11) + 0x5a));
        uVar1 = (longlong)(iVar5 - iVar4) * (longlong)(0x7fff - iVar10);
        uVar8 = (uint)uVar1;
        uVar11 = (uint)(uVar1 >> 0x20);
        uVar7 = ((int)(uVar1 & 0xfffffff3fffffff) +
                 (uVar8 >> 0x1e | (int)((uVar1 & 0xfffffff3fffffff) >> 0x20) << 2) +
                 (uVar11 >> 0x1c) + ((int)uVar11 >> 0x1f & 0xffedU)) % 0x7fff +
                ((int)uVar11 >> 0x1f & 0xffff8002U);
        lVar2 = (ulonglong)(uVar8 - uVar7) * 0xbfff7fff;
        uVar9 = (uint)lVar2;
        iVar10 = (int)((ulonglong)lVar2 >> 0x20) +
                 ((uVar11 - ((int)uVar7 >> 0x1f)) - (uint)(uVar8 < uVar7)) * -0x40008001 +
                 (uVar8 - uVar7) * -0x10002001;
      }
      iVar4 = iVar4 + (-(iVar10 >> 0x1f) + uVar9 >> 1 |
                      (iVar10 + (uint)CARRY4(-(iVar10 >> 0x1f),uVar9)) * -0x80000000);
    }
    else {
      iVar6 = func_0x0c596828(iVar4 + uVar11,iVar4,iVar3,0x10000,0xa290);
      iVar4 = func_0x0c5968c0((int)(short)((short)((uint)((iVar10 - iVar4) * 0x5a) / uVar11) + 0x5a)
                             );
      uVar1 = (longlong)(iVar6 + -0x10000) * (longlong)(0x7fff - iVar4);
      uVar7 = (uint)(uVar1 >> 0x20);
      uVar11 = (int)uVar7 >> 0x1f;
      iVar4 = ((uint)uVar1 -
              (((int)(uVar1 & 0xfffffff3fffffff) +
                ((uint)uVar1 >> 0x1e | (int)((uVar1 & 0xfffffff3fffffff) >> 0x20) << 2) +
                (uVar7 >> 0x1c) + (uVar11 & 0xffed)) % 0x7fff + (uVar11 & 0xffff8002))) *
              -0x40008001 + 0x10000;
    }
  }
  else {
    iVar4 = 0x10000;
  }
LAB_0c89eab6:
  func_0x0c596208(iVar4,auStack_2c,0x800);
  param_3[2] = 0;
  *param_3 = (uint)auStack_2c[0];
  *(undefined1 *)(param_3 + 1) = 0xff;
  param_3[3] = 0;
  return;
}


