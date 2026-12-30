// FUN_0c1e8f08 @ 0xc1e8f08  (thumb)

uint FUN_0c1e8f08(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *unaff_r4;
  uint unaff_r5;
  uint uVar10;
  int unaff_r7;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  if (param_1 != 0) {
    func_0x0c4349c0();
    for (uVar10 = unaff_r5; uVar10 < (uint)unaff_r4[3]; uVar10 = uVar10 + 1) {
      uVar8 = *(uint *)(unaff_r4[1] + uVar10 * 4);
      if (9 < uVar8) {
        uVar4 = 0;
        uVar12 = 0;
        do {
          uVar9 = 8 - uVar12;
          uVar5 = uVar12 & 0xff;
          uVar12 = uVar12 + 1;
          uVar4 = uVar4 | ((*(uint *)(*unaff_r4 + uVar10 * 4) >> (uVar8 - 9 & 0xff)) >>
                           (uVar9 & 0xff) & 1) << uVar5;
        } while (uVar12 != 9);
        uVar12 = *(uint *)(param_1 + uVar4 * 4);
        if (uVar12 < uVar8) {
          *(uint *)(param_1 + uVar4 * 4) = uVar8;
        }
        else {
          *(uint *)(param_1 + uVar4 * 4) = uVar12;
        }
      }
    }
    uVar10 = 0x200;
    puVar6 = (uint *)(param_1 + -4);
    do {
      puVar6 = puVar6 + 1;
      if (9 < *puVar6) {
        uVar10 = uVar10 + (1 << (*puVar6 - 9 & 0xff));
      }
    } while ((uint *)(param_1 + 0x7fc) != puVar6);
    iVar3 = FUN_0c1e8a76(uVar10);
    unaff_r4[4] = iVar3;
    iVar3 = FUN_0c1e8a76(uVar10 << 1);
    unaff_r4[5] = iVar3;
    if ((unaff_r4[4] != 0) && (iVar3 != 0)) {
      for (uVar8 = 0; uVar8 != uVar10; uVar8 = uVar8 + 1) {
        *(undefined1 *)(unaff_r4[4] + uVar8) = 0x10;
      }
      iVar7 = 0;
      iVar3 = 0x200;
      do {
        uVar8 = *(uint *)(param_1 + iVar7 * 4);
        if (9 < uVar8) {
          *(char *)(unaff_r4[4] + iVar7) = (char)uVar8;
          *(short *)(unaff_r4[5] + iVar7 * 2) = (short)iVar3;
          iVar3 = iVar3 + (1 << (uVar8 - 9 & 0xff));
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x200);
      FUN_0c1e8abc(param_1);
      uVar12 = 0;
      for (uVar8 = 0; uVar8 < (uint)unaff_r4[3]; uVar8 = uVar8 + 1) {
        uVar9 = *(uint *)(unaff_r4[1] + uVar8 * 4);
        uVar5 = 0;
        uVar4 = uVar9;
        while( true ) {
          uVar11 = uVar9 - uVar4;
          bVar13 = uVar4 == 0;
          uVar4 = uVar4 - 1;
          if (bVar13) break;
          uVar5 = uVar5 | (*(uint *)(*unaff_r4 + uVar8 * 4) >> (uVar4 & 0xff) & 1) <<
                          (uVar11 & 0xff);
        }
        if (uVar9 != 0) {
          uVar12 = uVar12 + 1;
          if (uVar9 < 10) {
            iVar3 = 0;
            do {
              uVar4 = iVar3 << (uVar9 & 0xff) | uVar5;
              if (*(char *)(unaff_r4[4] + uVar4) != '\x10') {
                return 0x37;
              }
              *(char *)(unaff_r4[4] + uVar4) = (char)uVar9;
              iVar3 = iVar3 + 1;
              *(short *)(unaff_r4[5] + uVar4 * 2) = (short)uVar8;
            } while (1 << (9 - uVar9 & 0xff) != iVar3);
          }
          else {
            uVar4 = (uint)*(byte *)(unaff_r4[4] + (uVar5 & 0x1ff));
            uVar1 = *(ushort *)(unaff_r4[5] + (uVar5 & 0x1ff) * 2);
            if (uVar4 < uVar9) {
              return 0x37;
            }
            iVar3 = 0;
            *(uint *)(unaff_r7 + 4) = uVar5 >> 9;
            do {
              iVar7 = (iVar3 << (uVar9 - 9 & 0xff) | *(uint *)(unaff_r7 + 4)) + (uint)uVar1;
              *(char *)(unaff_r4[4] + iVar7) = (char)uVar9;
              iVar3 = iVar3 + 1;
              *(short *)(unaff_r4[5] + iVar7 * 2) = (short)uVar8;
            } while (1 << (uVar4 - uVar9 & 0xff) != iVar3);
          }
        }
      }
      uVar8 = 0;
      if (1 < uVar12) {
        while( true ) {
          if (uVar8 == uVar10) {
            return unaff_r5;
          }
          if (*(char *)(unaff_r4[4] + uVar8) == '\x10') break;
          uVar8 = uVar8 + 1;
        }
        return 0x37;
      }
      for (; uVar8 != uVar10; uVar8 = uVar8 + 1) {
        if (*(char *)(unaff_r4[4] + uVar8) == '\x10') {
          if (uVar8 < 0x200) {
            uVar2 = 1;
          }
          else {
            uVar2 = 10;
          }
          *(undefined1 *)(unaff_r4[4] + uVar8) = uVar2;
          *(undefined2 *)(unaff_r4[5] + uVar8 * 2) = 0xffff;
        }
      }
      return unaff_r5;
    }
    FUN_0c1e8abc(param_1);
  }
  return 0x53;
}


