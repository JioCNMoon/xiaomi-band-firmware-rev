// FUN_0c1e8f6c @ 0xc1e8f6c  (thumb)

undefined4 FUN_0c1e8f6c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  
  while (param_4 = param_4 + 1, param_4 != unaff_r4[2] + 1) {
    unaff_r6[param_4] = param_2;
    *(int *)(unaff_r8 + param_4 * 4) = param_2;
  }
  for (iVar11 = 0; iVar11 != unaff_r4[3]; iVar11 = iVar11 + 1) {
    iVar4 = *(int *)(unaff_r4[1] + iVar11 * 4);
    *(int *)(unaff_r8 + iVar4 * 4) = *(int *)(unaff_r8 + iVar4 * 4) + 1;
  }
  piVar3 = (int *)(unaff_r8 + -4);
  piVar6 = unaff_r6;
  for (uVar8 = 1; uVar8 <= (uint)unaff_r4[2]; uVar8 = uVar8 + 1) {
    iVar11 = *piVar6;
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    *piVar6 = (iVar11 + *piVar3) * 2;
  }
  for (iVar11 = 0; iVar11 != unaff_r4[3]; iVar11 = iVar11 + 1) {
    iVar4 = *(int *)(unaff_r4[1] + iVar11 * 4);
    if (iVar4 != 0) {
      iVar10 = unaff_r6[iVar4];
      unaff_r6[iVar4] = iVar10 + 1;
      *(int *)(*unaff_r4 + iVar11 * 4) = iVar10;
      *(uint *)(*unaff_r4 + iVar11 * 4) =
           *(uint *)(*unaff_r4 + iVar11 * 4) & ~(-1 << (*(uint *)(unaff_r4[1] + iVar11 * 4) & 0xff))
      ;
    }
  }
  FUN_0c1e8abc();
  FUN_0c1e8abc();
  iVar11 = FUN_0c1e8a76(0x800);
  if (iVar11 != 0) {
    func_0x0c4349c0(iVar11,0,0x800);
    for (uVar8 = 0; uVar8 < (uint)unaff_r4[3]; uVar8 = uVar8 + 1) {
      uVar12 = *(uint *)(unaff_r4[1] + uVar8 * 4);
      if (9 < uVar12) {
        uVar5 = 0;
        uVar15 = 0;
        do {
          uVar13 = 8 - uVar15;
          uVar7 = uVar15 & 0xff;
          uVar15 = uVar15 + 1;
          uVar5 = uVar5 | ((*(uint *)(*unaff_r4 + uVar8 * 4) >> (uVar12 - 9 & 0xff)) >>
                           (uVar13 & 0xff) & 1) << uVar7;
        } while (uVar15 != 9);
        uVar15 = *(uint *)(iVar11 + uVar5 * 4);
        if (uVar15 < uVar12) {
          *(uint *)(iVar11 + uVar5 * 4) = uVar12;
        }
        else {
          *(uint *)(iVar11 + uVar5 * 4) = uVar15;
        }
      }
    }
    uVar8 = 0x200;
    puVar9 = (uint *)(iVar11 + -4);
    do {
      puVar9 = puVar9 + 1;
      if (9 < *puVar9) {
        uVar8 = uVar8 + (1 << (*puVar9 - 9 & 0xff));
      }
    } while ((uint *)(iVar11 + 0x7fc) != puVar9);
    iVar4 = FUN_0c1e8a76(uVar8);
    unaff_r4[4] = iVar4;
    iVar4 = FUN_0c1e8a76(uVar8 << 1);
    unaff_r4[5] = iVar4;
    if ((unaff_r4[4] != 0) && (iVar4 != 0)) {
      for (uVar12 = 0; uVar12 != uVar8; uVar12 = uVar12 + 1) {
        *(undefined1 *)(unaff_r4[4] + uVar12) = 0x10;
      }
      iVar10 = 0;
      iVar4 = 0x200;
      do {
        uVar12 = *(uint *)(iVar11 + iVar10 * 4);
        if (9 < uVar12) {
          *(char *)(unaff_r4[4] + iVar10) = (char)uVar12;
          *(short *)(unaff_r4[5] + iVar10 * 2) = (short)iVar4;
          iVar4 = iVar4 + (1 << (uVar12 - 9 & 0xff));
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x200);
      FUN_0c1e8abc(iVar11);
      uVar15 = 0;
      for (uVar12 = 0; uVar12 < (uint)unaff_r4[3]; uVar12 = uVar12 + 1) {
        uVar13 = *(uint *)(unaff_r4[1] + uVar12 * 4);
        uVar7 = 0;
        uVar5 = uVar13;
        while( true ) {
          uVar14 = uVar13 - uVar5;
          bVar16 = uVar5 == 0;
          uVar5 = uVar5 - 1;
          if (bVar16) break;
          uVar7 = uVar7 | (*(uint *)(*unaff_r4 + uVar12 * 4) >> (uVar5 & 0xff) & 1) <<
                          (uVar14 & 0xff);
        }
        if (uVar13 != 0) {
          uVar15 = uVar15 + 1;
          if (uVar13 < 10) {
            iVar11 = 0;
            do {
              uVar5 = iVar11 << (uVar13 & 0xff) | uVar7;
              if (*(char *)(unaff_r4[4] + uVar5) != '\x10') {
                return 0x37;
              }
              *(char *)(unaff_r4[4] + uVar5) = (char)uVar13;
              iVar11 = iVar11 + 1;
              *(short *)(unaff_r4[5] + uVar5 * 2) = (short)uVar12;
            } while (1 << (9 - uVar13 & 0xff) != iVar11);
          }
          else {
            uVar5 = (uint)*(byte *)(unaff_r4[4] + (uVar7 & 0x1ff));
            uVar1 = *(ushort *)(unaff_r4[5] + (uVar7 & 0x1ff) * 2);
            if (uVar5 < uVar13) {
              return 0x37;
            }
            iVar11 = 0;
            *(uint *)(unaff_r7 + 4) = uVar7 >> 9;
            do {
              iVar4 = (iVar11 << (uVar13 - 9 & 0xff) | *(uint *)(unaff_r7 + 4)) + (uint)uVar1;
              *(char *)(unaff_r4[4] + iVar4) = (char)uVar13;
              iVar11 = iVar11 + 1;
              *(short *)(unaff_r4[5] + iVar4 * 2) = (short)uVar12;
            } while (1 << (uVar5 - uVar13 & 0xff) != iVar11);
          }
        }
      }
      uVar12 = 0;
      if (1 < uVar15) {
        while( true ) {
          if (uVar12 == uVar8) {
            return 0;
          }
          if (*(char *)(unaff_r4[4] + uVar12) == '\x10') break;
          uVar12 = uVar12 + 1;
        }
        return 0x37;
      }
      for (; uVar12 != uVar8; uVar12 = uVar12 + 1) {
        if (*(char *)(unaff_r4[4] + uVar12) == '\x10') {
          if (uVar12 < 0x200) {
            uVar2 = 1;
          }
          else {
            uVar2 = 10;
          }
          *(undefined1 *)(unaff_r4[4] + uVar12) = uVar2;
          *(undefined2 *)(unaff_r4[5] + uVar12 * 2) = 0xffff;
        }
      }
      return 0;
    }
    FUN_0c1e8abc(iVar11);
  }
  return 0x53;
}


