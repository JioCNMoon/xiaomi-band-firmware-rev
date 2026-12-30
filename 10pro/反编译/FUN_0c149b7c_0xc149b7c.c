// FUN_0c149b7c @ 0xc149b7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c149b7c(uint *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int extraout_r1;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint *in_stack_000001cc;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_4c;
  uint *puStack_48;
  
  uVar3 = FUN_0c149a18();
  if (uVar3 == 0) {
    return 0;
  }
  *(char *)(uVar3 + 9) = *(char *)(uVar3 + 9) + '\x01';
  iVar4 = FUN_0c1481f8(*(undefined4 *)(uVar3 + 0xc),uVar3 + 0x40,2,uVar3 + 0x50);
  if (-1 < iVar4) {
    iVar4 = FUN_0c149ee4(uVar3);
    if (iVar4 == 0) {
      return 0;
    }
    if (*(int *)(uVar3 + 0x18) == 0 && *(int *)(uVar3 + 0x1c) == 0) {
      return iVar4;
    }
    lVar14 = FUN_0c142174();
    lVar1 = *(longlong *)(uVar3 + 0x20);
    lVar2 = *(longlong *)(uVar3 + 0x18);
    lVar14 = (lVar14 - *(longlong *)(uVar3 + 0x20)) + lVar2;
    lVar14 = FUN_0c67e758((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),*(undefined4 *)(uVar3 + 0x18)
                          ,*(undefined4 *)(uVar3 + 0x1c));
    *(int *)(uVar3 + 0x10) = (int)lVar14 + -1;
    *(longlong *)(uVar3 + 0x20) = lVar14 * lVar2 + lVar1;
    iVar4 = FUN_0c14a0d0(uVar3 + 0x28);
    return iVar4;
  }
  puVar9 = (uint *)0x0;
  FUN_0c124180(0x2cb2c510,0x4c);
  *param_1 = uVar3;
  puStack_48 = param_1 + 1;
  uStack_4c = uVar3;
  iVar4 = FUN_0c149a18(uVar3 >> 0x10);
  if ((iVar4 == 0) || (puVar9 == (uint *)0x0)) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    *puVar6 = 0x16;
  }
  else {
    iVar10 = iVar4 + 0x28;
    if (in_stack_000001cc != (uint *)0x0) {
      uVar15 = FUN_0c14a3fc(iVar10);
      uVar3 = (uint)(uVar15 >> 0x20);
      lVar14 = (uVar15 & 0xffffffff) * 0x346dc5d6 + (ulonglong)uVar3 * 0x3886594b;
      lVar14 = (ulonglong)uVar3 * 0x346dc5d6 +
               (ulonglong)
               ((int)((ulonglong)lVar14 >> 0x20) +
               (uint)CARRY4((uint)lVar14,(uint)((uVar15 & 0xffffffff) * 0x3886594b >> 0x20)));
      uVar11 = (uint)((ulonglong)lVar14 >> 0x20);
      uVar3 = (uint)lVar14 >> 0xb | uVar11 * 0x200000;
      in_stack_000001cc[4] = uVar3;
      in_stack_000001cc[5] = uVar11 >> 0xb;
      in_stack_000001cc[6] = ((int)uVar15 + uVar3 * -10000) * 100000;
      uVar12 = *(uint *)(iVar4 + 0x18);
      lVar14 = (ulonglong)*(uint *)(iVar4 + 0x1c) * 0x3886594b + (ulonglong)uVar12 * 0x346dc5d6;
      lVar14 = (ulonglong)*(uint *)(iVar4 + 0x1c) * 0x346dc5d6 +
               (ulonglong)
               ((int)((ulonglong)lVar14 >> 0x20) +
               (uint)CARRY4((uint)lVar14,(uint)((ulonglong)uVar12 * 0x3886594b >> 0x20)));
      uVar11 = (uint)((ulonglong)lVar14 >> 0x20);
      uVar3 = (uint)lVar14 >> 0xb | uVar11 * 0x200000;
      *in_stack_000001cc = uVar3;
      in_stack_000001cc[1] = uVar11 >> 0xb;
      in_stack_000001cc[2] = (uVar12 + uVar3 * -10000) * 100000;
    }
    J03n(iVar10);
    FUN_0c148290(iVar4 + 0x50);
    if (((int)puVar9[5] < (int)(uint)(puVar9[4] == 0)) && ((int)puVar9[6] < 1)) {
      return 0;
    }
    uVar11 = *puVar9;
    uVar3 = puVar9[1];
    if (((int)uVar3 < (int)(uint)(uVar11 == 0)) && ((int)puVar9[2] < 1)) {
      iVar5 = 0;
      iVar8 = iVar5;
    }
    else {
      iVar8 = puVar9[2] + 99999;
      uVar12 = (int)((longlong)_h0FI * (longlong)iVar8 >> 0x2d) - (iVar8 >> 0x1f);
      iVar5 = ((uVar3 + (((((uVar3 + (uVar3 << 2 | uVar11 >> 0x1e) + (uint)CARRY4(uVar11 * 4,uVar11)
                            ) * 8 | uVar11 * 5 >> 0x1d) - uVar3) - (uint)(uVar11 * 0x28 < uVar11)) *
                         0x10 | uVar11 * 0x27 >> 0x1c) + (uint)CARRY4(uVar11 * 0x270,uVar11)) * 0x10
              | uVar11 * 0x271 >> 0x1c) +
              ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar11 * 10000);
      iVar8 = uVar12 + uVar11 * 10000;
    }
    *(int *)(iVar4 + 0x18) = iVar8;
    *(int *)(iVar4 + 0x1c) = iVar5;
    if (extraout_r1 << 0x1f < 0) {
      FUN_0c141ef8(*(undefined4 *)(iVar4 + 4),&uStack_60);
      uVar3 = puVar9[4] - uStack_60;
      iVar8 = (puVar9[5] - iStack_5c) - (uint)(puVar9[4] < uStack_60);
      iStack_58 = puVar9[6] - iStack_58;
      if (iStack_58 < 0) {
        bVar13 = uVar3 == 0;
        uVar3 = uVar3 - 1;
        iStack_58 = iStack_58 + 1000000000;
        iVar8 = iVar8 - (uint)bVar13;
      }
      if (iVar8 < 0) {
        iVar5 = 0;
        iVar8 = iVar5;
      }
      else {
        uVar11 = (int)((longlong)_h0FI * (longlong)(iStack_58 + 99999) >> 0x2d) -
                 (iStack_58 + 99999 >> 0x1f);
        iVar5 = uVar11 + uVar3 * 10000;
        iVar8 = ((iVar8 + (((((iVar8 + (iVar8 << 2 | uVar3 >> 0x1e) + (uint)CARRY4(uVar3 * 4,uVar3))
                              * 8 | uVar3 * 5 >> 0x1d) - iVar8) - (uint)(uVar3 * 0x28 < uVar3)) *
                           0x10 | uVar3 * 0x27 >> 0x1c) + (uint)CARRY4(uVar3 * 0x270,uVar3)) * 0x10
                | uVar3 * 0x271 >> 0x1c) +
                ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar3 * 10000);
      }
      *(int *)(iVar4 + 0x20) = iVar5;
      *(int *)(iVar4 + 0x24) = iVar8;
      lVar14 = FUN_0c142174();
      lVar14 = lVar14 + *(longlong *)(iVar4 + 0x20);
    }
    else {
      uVar12 = puVar9[4];
      uVar11 = puVar9[5];
      lVar14 = (longlong)_h0FI * (longlong)(int)(puVar9[6] + 99999);
      uVar3 = (int)(lVar14 >> 0x2d) - ((int)(puVar9[6] + 99999) >> 0x1f);
      lVar14 = FUN_0c142174((int)lVar14);
      lVar14 = lVar14 + CONCAT44(((uVar11 + (((((uVar11 + (uVar11 << 2 | uVar12 >> 0x1e) +
                                                          (uint)CARRY4(uVar12 * 4,uVar12)) * 8 |
                                               uVar12 * 5 >> 0x1d) - uVar11) -
                                             (uint)(uVar12 * 0x28 < uVar12)) * 0x10 |
                                            uVar12 * 0x27 >> 0x1c) +
                                            (uint)CARRY4(uVar12 * 0x270,uVar12)) * 0x10 |
                                 uVar12 * 0x271 >> 0x1c) +
                                 ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar12 * 10000,uVar3),
                                 uVar12 * 10000 + uVar3);
    }
    *(longlong *)(iVar4 + 0x20) = lVar14;
    iVar4 = FUN_0c14a0d0(iVar10);
    if (-1 < iVar4) {
      return iVar4;
    }
    piVar7 = (int *)FUN_0c1245bc();
    *piVar7 = -iVar4;
  }
  return -1;
}


