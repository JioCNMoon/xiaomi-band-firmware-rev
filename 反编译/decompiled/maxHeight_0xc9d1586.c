/* maxHeight @ 0xc9d1586 */

int maxHeight(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *unaff_r4;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int unaff_r6;
  int iVar14;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar15;
  undefined4 uVar16;
  
  *(short *)(unaff_r7 + 4) = (short)unaff_r4;
code_r0x0c9d1588:
  uVar12 = *(ushort *)(param_1 + 0x44) & 0x3fc;
  if ((*(ushort *)(param_1 + 0x44) & 0x3fc) != 0) {
    *(uint *)(unaff_r7 + 0x14) = uVar12;
    uVar12 = func_0x0c9d0938();
    if (uVar12 == 0) {
      func_0x0c130d74(3,uRam0c9d183c,uRam0c9d1820,uRam0c9d181c);
      func_0x0c13904c(unaff_r4);
      func_0x0c13904c(unaff_r6);
      return 0;
    }
  }
  do {
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r11 < unaff_r10) {
      *(int *)(unaff_r7 + 0x10) = unaff_r6;
      puVar1 = (uint *)func_0x0c406220(0xc0);
      if (puVar1 == (uint *)0x0) {
        func_0x0c13904c(unaff_r4);
        func_0x0c130d74(3,uRam0c9d1838,uRam0c9d1820,uRam0c9d181c);
        return 0;
      }
      func_0x0ca00c5c(puVar1,0,0xc0);
      *puVar1 = *unaff_r4;
      uVar9 = unaff_r4[1];
      *(uint **)(unaff_r7 + 8) = unaff_r4;
      *(uint *)(unaff_r7 + 0xc) = uVar12;
      puVar1[1] = uVar9;
      iVar10 = 0;
      puVar1[2] = unaff_r4[2];
      *(uint **)(unaff_r7 + 4) = puVar1;
      *(undefined4 *)(unaff_r7 + 0x14) = unaff_r8;
      do {
        uVar9 = unaff_r4[2];
        uVar12 = unaff_r4[3];
        if (uVar9 < 0x401) {
          if (uVar9 == 0) {
            puVar1[4] = 0;
          }
          else {
            puVar2 = (undefined4 *)func_0x0c406220(uVar9 * 0xc);
            if (puVar2 == (undefined4 *)0x0) {
              func_0x0c130d74(3,uRam0c9d1830,uRam0c9d1820,uRam0c9d182c);
              puVar1[4] = 0;
            }
            else {
              puVar3 = (undefined4 *)
                       func_0x0c9d0938(*(undefined4 *)(unaff_r7 + 0x14),uVar12,uVar9 * 0x10);
              if (puVar3 == (undefined4 *)0x0) {
                func_0x0c13904c(puVar2);
                func_0x0c130d74(3,uRam0c9d1834,uRam0c9d1820,uRam0c9d182c);
                puVar1[4] = 0;
              }
              else {
                puVar4 = puVar2;
                puVar6 = puVar3;
                do {
                  puVar7 = puVar6 + 4;
                  *puVar4 = *puVar6;
                  puVar4[1] = puVar6[2];
                  puVar4[2] = puVar6[3];
                  puVar4 = puVar4 + 3;
                  puVar6 = puVar7;
                } while (puVar3 + uVar9 * 4 != puVar7);
                func_0x0c13904c(puVar3);
                puVar1[3] = uVar9;
                puVar1[4] = (uint)puVar2;
              }
            }
          }
        }
        else {
          func_0x0c130d74(3,uRam0c9d1828,uRam0c9d1820,uRam0c9d181c);
        }
        iVar10 = iVar10 + 1;
        unaff_r4 = unaff_r4 + 2;
        puVar1 = puVar1 + 2;
      } while (iVar10 != 0xc);
      iVar14 = *(int *)(unaff_r7 + 4);
      uVar11 = *(undefined4 *)(unaff_r7 + 8);
      iVar13 = *(int *)(unaff_r7 + 0xc);
      iVar10 = func_0x0c9d13bc(*(undefined4 *)(unaff_r7 + 0x14),iVar14 + 0xc,0);
      if (iVar10 != 0) {
        *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(iVar10 + 8);
        func_0x0c13904c();
      }
      puVar2 = *(undefined4 **)(unaff_r7 + 0x10);
      if (puVar2 == (undefined4 *)0x0) {
        func_0x0c13904c(uVar11);
      }
      else {
        puVar3 = (undefined4 *)(iVar14 + 0x70);
        puVar4 = puVar2 + 0x10;
        do {
          uVar16 = *puVar2;
          uVar15 = puVar2[1];
          uVar5 = puVar2[2];
          uVar8 = puVar2[3];
          puVar2 = puVar2 + 4;
          *puVar3 = uVar16;
          puVar3[1] = uVar15;
          puVar3[2] = uVar5;
          puVar3[3] = uVar8;
          puVar3 = puVar3 + 4;
        } while (puVar2 != puVar4);
        iVar10 = *(int *)(unaff_r7 + 0x10);
        *(undefined4 *)(iVar14 + 0xb0) = *(undefined4 *)(iVar10 + 0x40);
        *(uint *)(iVar14 + 0xb4) = *(byte *)(iVar10 + 0x44) & 3;
        uVar12 = ((uint)*(ushort *)(iVar10 + 0x44) << 0x16) >> 0x18;
        *(uint *)(iVar14 + 0xb8) = uVar12;
        if (uVar12 != 0) {
          iVar10 = func_0x0c406220(*(ushort *)(iVar10 + 0x44) & 0x3fc);
          if (iVar10 == 0) {
            func_0x0c130d74(3,uRam0c9d1840,uRam0c9d1820,uRam0c9d181c);
            func_0x0c13904c(uVar11);
            func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x10));
            if (iVar13 != 0) {
              func_0x0c13904c(iVar13);
            }
            func_0x0c13904c(iVar14);
            return 0;
          }
          func_0x0ca01274(iVar10,iVar13,*(ushort *)(*(int *)(unaff_r7 + 0x10) + 0x44) & 0x3fc);
          *(int *)(iVar14 + 0xbc) = iVar10;
          func_0x0c13904c(uVar11);
          func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x10));
          goto code_r0x0c9d16d6;
        }
        func_0x0c13904c(uVar11);
        func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x10));
      }
      if (iVar13 == 0) {
        return iVar14;
      }
code_r0x0c9d16d6:
      func_0x0c13904c(iVar13);
      return iVar14;
    }
    func_0x0c13904c(unaff_r4);
    if (unaff_r6 != 0) {
      func_0x0c13904c(unaff_r6);
    }
    if (uVar12 != 0) {
      func_0x0c13904c(uVar12);
    }
    unaff_r4 = (uint *)func_0x0c9d0938();
    if (unaff_r4 == (uint *)0x0) goto code_r0x0c9d1700;
    if (*unaff_r4 >> 0x1c == 8) break;
    uVar12 = 0;
    unaff_r6 = 0;
  } while( true );
  param_1 = func_0x0c9d0938();
  unaff_r6 = param_1;
  if (param_1 == 0) {
code_r0x0c9d1700:
    func_0x0c130d74(3,uRam0c9d1824,uRam0c9d1820,uRam0c9d181c);
    return 0;
  }
  goto code_r0x0c9d1588;
}

