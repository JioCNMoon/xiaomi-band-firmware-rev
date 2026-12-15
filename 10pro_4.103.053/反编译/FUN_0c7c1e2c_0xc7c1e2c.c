// FUN_0c7c1e2c @ 0xc7c1e2c  (thumb)

void FUN_0c7c1e2c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  longlong lVar19;
  undefined8 uVar20;
  
  if ((iRam201120cc != 0) &&
     (pcVar2 = (char *)func_0x0c595db0(param_2), iVar16 = iRam201120cc, pcVar2 != (char *)0x0)) {
    uVar4 = *(undefined4 *)(pcVar2 + 4);
    uVar6 = *(undefined4 *)(pcVar2 + 8);
    uVar9 = *(undefined4 *)(pcVar2 + 0xc);
    *(undefined4 *)(iRam201120cc + 0x70) = *(undefined4 *)pcVar2;
    *(undefined4 *)(iVar16 + 0x74) = uVar4;
    *(undefined4 *)(iVar16 + 0x78) = uVar6;
    *(undefined4 *)(iVar16 + 0x7c) = uVar9;
    if (*pcVar2 == '\0') {
      if (*(char *)(iVar16 + 0x89) != '\0') {
        if (*(int *)(iVar16 + 8) != 0) {
          (*(code *)0x1c02f83d)(*(int *)(iVar16 + 8));
          return;
        }
        if (*(int *)(iVar16 + 0x14) != 0) {
          func_0x0c596ec8();
          *(undefined4 *)(iRam201120cc + 0x14) = 0;
        }
      }
    }
    else if ((*(char *)(iVar16 + 0x89) != '\0') && (iVar15 = *(int *)(iVar16 + 0xc), iVar15 != 0)) {
      if (*(char *)(iVar16 + 0x70) == '\0') {
        uVar20 = 0;
        iVar12 = 0;
        iVar7 = 0;
        uVar4 = 0;
        iVar16 = 0;
      }
      else {
        lVar19 = FUN_0ca4fa14(0);
        iVar12 = (int)((ulonglong)lVar19 >> 0x20);
        iVar7 = *(int *)(iVar16 + 0x7c);
        bVar18 = *(uint *)(iVar16 + 0x78) < (uint)lVar19;
        if ((int)((iVar7 - iVar12) - (uint)bVar18) < 0 ==
            (SBORROW4(iVar7,iVar12) != SBORROW4(iVar7 - iVar12,(uint)bVar18))) {
          lVar19 = 0;
        }
        else {
          lVar19 = lVar19 - *(longlong *)(iVar16 + 0x78);
        }
        uVar3 = *(uint *)(iVar16 + 0x74) - (uint)lVar19;
        uVar5 = -(int)((ulonglong)lVar19 >> 0x20) - (uint)(*(uint *)(iVar16 + 0x74) < (uint)lVar19);
        if ((int)uVar5 < 0) {
          uVar3 = 0;
          uVar5 = 0;
        }
        uVar8 = ((uVar3 & 0xfffffff) + (uVar3 >> 0x1c | (uVar5 & 0xffffff) << 4) + (uVar5 >> 0x18) +
                ((int)uVar5 >> 0x1f & 0xdU)) % 0xf + ((int)uVar5 >> 0x1f & 0xfffffff2U);
        lVar19 = (ulonglong)(uVar3 - uVar8) * 0xeeeeeeef;
        uVar13 = (uint)lVar19;
        uVar10 = (int)((ulonglong)lVar19 >> 0x20) +
                 ((uVar5 - ((int)uVar8 >> 0x1f)) - (uint)(uVar3 < uVar8)) * -0x11111111 +
                 (uVar3 - uVar8) * -0x11111112;
        uVar17 = uVar10 & 0x80000000;
        uVar11 = uVar13 & 3;
        if ((int)uVar17 < 0) {
          uVar17 = uVar11 - 1 | 0xfffffffc;
          uVar11 = uVar17 + 1;
          uVar17 = -(uint)(uVar17 != 0xffffffff);
        }
        lVar19 = (ulonglong)uVar11 * 0xf + CONCAT44(uVar17 * 0xf,uVar8);
        uVar4 = (undefined4)lVar19;
        iVar16 = ((int)uVar8 >> 0x1f) + (int)((ulonglong)lVar19 >> 0x20);
        if ((int)uVar10 < 0) {
          bVar18 = 0xfffffffc < uVar13;
          uVar13 = uVar13 + 3;
          uVar10 = uVar10 + bVar18;
        }
        uVar14 = uVar13 >> 2 | uVar10 << 0x1e;
        uVar10 = (int)uVar10 >> 2;
        uVar17 = (uVar14 + uVar10 + (uint)CARRY4(uVar14,uVar10)) % 0xf;
        uVar8 = uVar14 - uVar17;
        lVar19 = (ulonglong)uVar8 * 0xeeeeeeef;
        uVar17 = (uVar10 - (uVar14 < uVar17)) * -0x11111111 + uVar8 * -0x11111112 +
                 (int)((ulonglong)lVar19 >> 0x20);
        uVar8 = (uint)lVar19 >> 2;
        uVar11 = uVar8 | uVar17 * 0x40000000;
        uVar17 = uVar17 >> 2;
        uVar8 = uVar8 * 0x10;
        uVar13 = uVar8 - uVar11;
        iVar12 = uVar14 + uVar13 * -4;
        iVar7 = (uVar10 - ((((uVar17 << 4 | uVar11 >> 0x1c) - uVar17) - (uint)(uVar8 < uVar11)) * 4
                          | uVar13 >> 0x1e)) - (uint)(uVar14 < uVar13 * 4);
        uVar20 = FUN_0ca9dcb8(uVar3,uVar5,0xe10,0);
      }
      cVar1 = func_0x0c596100(iVar15,0,0x27);
      if (cVar1 == '\x01') {
        func_0x0c5973b8(iVar15,0x2cc9d54c,uVar4,iVar16,iVar12,iVar7,uVar20);
      }
      else {
        func_0x0c5973b8(iVar15,0x2cc9d54c,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),iVar12,iVar7,
                        uVar4,iVar16);
      }
    }
  }
  return;
}


