//  @ 0xc3bced4  (thumb)

void FUN_0c3bced4(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  short unaff_r6;
  uint uVar8;
  int unaff_r7;
  int unaff_r8;
  uint uVar9;
  byte unaff_r10;
  bool bVar10;
  undefined8 uVar11;
  longlong lVar12;
  
  lVar12 = ((longlong)param_1 * (longlong)param_4 & 0xffffffffU) * (ulonglong)param_2;
  uVar11 = func_0x0c486984((int)lVar12,
                           param_2 * (int)((ulonglong)((longlong)param_1 * (longlong)param_4) >>
                                          0x20) + (int)((ulonglong)lVar12 >> 0x20),
                           *(undefined2 *)(unaff_r5 + 0xca));
  lVar12 = func_0x0c486984((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xfffffc18,0xffffffff);
  iVar7 = (int)(lVar12 + 0x100);
  lVar12 = (lVar12 + 0x100) * (longlong)(int)*(short *)(unaff_r4 + 4);
  iVar5 = (int)((ulonglong)lVar12 >> 0x20);
  uVar9 = (uint)lVar12 >> 8 | iVar5 * 0x1000000;
  *(int *)(unaff_r7 + 0xc) = iVar5 >> 8;
  sVar3 = *(short *)(unaff_r4 + 2);
  *(int *)(unaff_r7 + 4) = iVar7;
  uVar1 = *(ushort *)(unaff_r5 + 0xa8);
  *(int *)(unaff_r7 + 0x14) = sVar3 * iVar7;
  *(uint *)(unaff_r7 + 0x10) = (uint)uVar1;
  uVar4 = func_0x0c1ba18c();
  *(undefined4 *)(unaff_r7 + 8) = uVar4;
  func_0x0c1ba2b8();
  uVar8 = (uint)(short)((unaff_r6 - (short)*(undefined4 *)(unaff_r7 + 8)) -
                       (short)(unaff_r8 * uVar9 >> 8));
  func_0x0c1baf42();
  func_0x0c1baf58();
  sVar3 = func_0x0c434ef0();
  sVar3 = *(short *)(unaff_r5 + 0xb0) * (*(short *)(unaff_r4 + 4) + sVar3);
  if ((int)uVar8 <=
      (int)sVar3 + (int)(short)((*(short *)(unaff_r5 + 0x1a) + 1) - *(short *)(unaff_r5 + 0x16))) {
    uVar2 = -(int)sVar3;
    iVar5 = *(int *)(unaff_r7 + 0xc) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar9);
    iVar7 = (int)uVar2 >> 0x1f;
    bVar10 = uVar8 + uVar9 < uVar2;
    if ((int)((iVar5 - iVar7) - (uint)bVar10) < 0 ==
        (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)bVar10))) {
      *(short *)(unaff_r4 + 0xc) = (short)*(undefined4 *)(unaff_r7 + 4);
      bVar6 = *(byte *)(unaff_r4 + 0x10) & 0xfe | unaff_r10 & 1;
      goto LAB_0c3bcfbe;
    }
  }
  *(undefined2 *)(unaff_r4 + 0xc) = 0;
  bVar6 = *(byte *)(unaff_r4 + 0x10) | 1;
LAB_0c3bcfbe:
  *(byte *)(unaff_r4 + 0x10) = bVar6;
  return;
}


