// FUN_0c7c1c70 @ 0xc7c1c70  (thumb)

void FUN_0c7c1c70(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  longlong lVar16;
  undefined8 uVar17;
  
  iVar10 = iRam201120cc;
  if ((iRam201120cc != 0) && (iVar11 = *(int *)(iRam201120cc + 0xc), iVar11 != 0)) {
    if (*(char *)(iRam201120cc + 0x70) == '\0') {
      uVar17 = 0;
      iVar7 = 0;
      uVar9 = 0;
      iVar10 = 0;
      iVar4 = 0;
    }
    else {
      lVar16 = FUN_0ca4fa14(0);
      iVar7 = (int)((ulonglong)lVar16 >> 0x20);
      iVar4 = *(int *)(iVar10 + 0x7c);
      bVar15 = *(uint *)(iVar10 + 0x78) < (uint)lVar16;
      if ((int)((iVar4 - iVar7) - (uint)bVar15) < 0 ==
          (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)bVar15))) {
        lVar16 = 0;
      }
      else {
        lVar16 = lVar16 - *(longlong *)(iVar10 + 0x78);
      }
      uVar2 = *(uint *)(iVar10 + 0x74) - (uint)lVar16;
      uVar3 = -(int)((ulonglong)lVar16 >> 0x20) - (uint)(*(uint *)(iVar10 + 0x74) < (uint)lVar16);
      if ((int)uVar3 < 0) {
        uVar2 = 0;
        uVar3 = 0;
      }
      uVar5 = ((uVar2 & 0xfffffff) + (uVar2 >> 0x1c | (uVar3 & 0xffffff) << 4) + (uVar3 >> 0x18) +
              ((int)uVar3 >> 0x1f & 0xdU)) % 0xf + ((int)uVar3 >> 0x1f & 0xfffffff2U);
      lVar16 = (ulonglong)(uVar2 - uVar5) * 0xeeeeeeef;
      uVar13 = (uint)lVar16;
      uVar6 = (int)((ulonglong)lVar16 >> 0x20) +
              ((uVar3 - ((int)uVar5 >> 0x1f)) - (uint)(uVar2 < uVar5)) * -0x11111111 +
              (uVar2 - uVar5) * -0x11111112;
      uVar12 = uVar6 & 0x80000000;
      uVar8 = uVar13 & 3;
      if ((int)uVar12 < 0) {
        uVar12 = uVar8 - 1 | 0xfffffffc;
        uVar8 = uVar12 + 1;
        uVar12 = -(uint)(uVar12 != 0xffffffff);
      }
      lVar16 = (ulonglong)uVar8 * 0xf + CONCAT44(uVar12 * 0xf,uVar5);
      uVar9 = (undefined4)lVar16;
      iVar10 = ((int)uVar5 >> 0x1f) + (int)((ulonglong)lVar16 >> 0x20);
      if ((int)uVar6 < 0) {
        bVar15 = 0xfffffffc < uVar13;
        uVar13 = uVar13 + 3;
        uVar6 = uVar6 + bVar15;
      }
      uVar13 = uVar13 >> 2 | uVar6 << 0x1e;
      uVar6 = (int)uVar6 >> 2;
      uVar12 = (uVar13 + uVar6 + (uint)CARRY4(uVar13,uVar6)) % 0xf;
      uVar5 = uVar13 - uVar12;
      lVar16 = (ulonglong)uVar5 * 0xeeeeeeef;
      uVar12 = (uVar6 - (uVar13 < uVar12)) * -0x11111111 + uVar5 * -0x11111112 +
               (int)((ulonglong)lVar16 >> 0x20);
      uVar5 = (uint)lVar16 >> 2;
      uVar14 = uVar5 | uVar12 * 0x40000000;
      uVar12 = uVar12 >> 2;
      uVar5 = uVar5 * 0x10;
      uVar8 = uVar5 - uVar14;
      iVar7 = uVar13 + uVar8 * -4;
      iVar4 = (uVar6 - ((((uVar12 << 4 | uVar14 >> 0x1c) - uVar12) - (uint)(uVar5 < uVar14)) * 4 |
                       uVar8 >> 0x1e)) - (uint)(uVar13 < uVar8 * 4);
      uVar17 = FUN_0ca9dcb8(uVar2,uVar3,0xe10,0);
    }
    cVar1 = func_0x0c596100(iVar11,0,0x27);
    if (cVar1 == '\x01') {
      func_0x0c5973b8(iVar11,0x2cc9d54c,uVar9,iVar10,iVar7,iVar4,uVar17);
      return;
    }
    func_0x0c5973b8(iVar11,0x2cc9d54c,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20),iVar7,iVar4,uVar9
                    ,iVar10);
  }
  return;
}


