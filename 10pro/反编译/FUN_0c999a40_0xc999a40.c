// FUN_0c999a40 @ 0xc999a40  (thumb)

void FUN_0c999a40(int param_1,int param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  undefined4 extraout_r1;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  uint auStack_2c [2];
  
  uVar12 = *(undefined4 *)(param_2 + 0xc);
  lVar1 = (longlong)*(int *)(param_1 + 0xd4) * (longlong)*(int *)(param_1 + 0xd4);
  uVar4 = (longlong)(int)(param_3 - 0x80) * (longlong)*(int *)(param_2 + 8) >> 8;
  lVar17 = (uVar4 & 0xffffffff) * (uVar4 & 0xffffffff);
  uVar9 = *(uint *)(param_1 + 0xdc);
  uVar5 = lVar1 + CONCAT44((int)((ulonglong)lVar17 >> 0x20) + (int)uVar4 * (int)(uVar4 >> 0x20) * 2,
                           (int)lVar17);
  iVar15 = (int)uVar5;
  iVar16 = (int)(uVar5 >> 0x20);
  if (uVar5 == 0) {
LAB_0c999a92:
    uVar13 = 0;
    iVar15 = 0;
  }
  else {
    uVar10 = param_4 - uVar9;
    iVar11 = (((int)param_4 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(param_4 < uVar9);
    uVar2 = (ulonglong)uVar10 * (uVar4 & 0xffffffff);
    lVar17 = uVar4 * CONCAT44(iVar11,uVar10);
    uVar13 = (uint)lVar17;
    iVar14 = (int)((ulonglong)lVar17 >> 0x20);
    lVar17 = (uVar2 & 0xffffffff) * (uVar2 & 0xffffffff);
    uVar9 = (uint)lVar17;
    lVar3 = (uVar5 & 0xffffffff) * (uVar5 & 0xffffffff);
    iVar7 = FUN_0c67e758(uVar9 << 0x10,
                         ((int)((ulonglong)lVar17 >> 0x20) + uVar13 * iVar14 * 2) * 0x10000 |
                         uVar9 >> 0x10,(int)lVar3,
                         (int)((ulonglong)lVar3 >> 0x20) + iVar15 * iVar16 * 2);
    lVar17 = FUN_0c67e758(uVar13 << 8,iVar14 * 0x100 | uVar13 >> 0x18,iVar15,iVar16);
    uVar9 = (uint)((ulonglong)uVar10 * (ulonglong)uVar10);
    uVar13 = uVar9 - (uint)lVar1;
    iVar15 = FUN_0c67e758(uVar13 * 0x10000,
                          ((((int)((ulonglong)uVar10 * (ulonglong)uVar10 >> 0x20) +
                            uVar10 * iVar11 * 2) - (int)((ulonglong)lVar1 >> 0x20)) -
                          (uint)(uVar9 < (uint)lVar1)) * 0x10000 | uVar13 >> 0x10,iVar15,iVar16);
    func_0x0ca00ca8(iVar7 - iVar15,auStack_2c,0x8000);
    uVar10 = (auStack_2c[0] & 0xffff) + (auStack_2c[0] >> 0x18);
    uVar13 = (uint)lVar17 - uVar10;
    iVar15 = (int)((ulonglong)lVar17 >> 0x20) - (uint)((uint)lVar17 < uVar10);
    uVar9 = iVar15 + -1 + (uint)(uVar13 != 0);
    if (uVar9 != 0 || uVar9 < (0xff < uVar13 - 1)) {
      lVar17 = lVar17 + (ulonglong)uVar10;
      uVar9 = (uint)((ulonglong)(lVar17 + -1) >> 0x20);
      if (uVar9 == 0 && (0xff < (uint)(lVar17 + -1)) <= uVar9) {
        if ((int)((ulonglong)lVar17 >> 0x20) <
            (int)(uint)((uint)lVar17 < (uint)*(ushort *)(param_1 + 200))) goto LAB_0c999c3c;
        goto LAB_0c999aa8;
      }
      goto LAB_0c999a92;
    }
  }
  lVar17 = CONCAT44(iVar15,uVar13);
  if (iVar15 < (int)(uint)(uVar13 < *(ushort *)(param_1 + 200))) {
LAB_0c999c3c:
    bVar8 = *(byte *)(param_2 + 0x14) | 1;
    *(byte *)(param_2 + 0x14) = bVar8;
    *(undefined2 *)(param_2 + 0x10) = 2;
    FUN_0c999424(param_2,bVar8,2,0);
    return;
  }
LAB_0c999aa8:
  iVar16 = *(int *)(param_1 + 0xd8);
  lVar1 = lVar17 * *(int *)(param_2 + 8);
  iVar15 = (int)((ulonglong)lVar1 >> 0x20);
  uVar10 = (uint)lVar1 >> 8 | iVar15 * 0x1000000;
  lVar1 = (ulonglong)uVar10 * (ulonglong)param_3;
  lVar3 = lVar17 * *(int *)(param_1 + 0xd4);
  uVar6 = func_0x0ca002b8(uVar12);
  uVar9 = func_0x0ca00e08(uVar6,0,0x10);
  auStack_2c[0] = uVar9;
  auStack_2c[0] = func_0x0ca00e08(uVar6,0,0x12);
  func_0x0ca003e0(uVar12,(iVar16 - ((uint)lVar3 >> 8 | (int)((ulonglong)lVar3 >> 0x20) * 0x1000000))
                         - auStack_2c[0],
                  (param_4 -
                  ((uint)lVar1 >> 8 |
                  (param_3 * (iVar15 >> 8) + uVar10 * ((int)param_3 >> 0x1f) +
                  (int)((ulonglong)lVar1 >> 0x20)) * 0x1000000)) - uVar9);
  FUN_0c999424(param_2,extraout_r1,(int)lVar17,(int)((ulonglong)lVar17 >> 0x20));
  *(short *)(param_2 + 0x10) = (short)lVar17;
  *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe;
  return;
}


