/* BF @ 0xc003d08 */

int BF(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  if (*(char *)(iRam0c003df0 + 0xb) == '\0') {
    func_0x0c004bb4();
    uVar8 = *(uint *)(unaff_r4 * 0x18 + iRam0c00387c + 8);
    if (unaff_r4 == 0) {
      if ((*(uint *)(iRam0c00387c + 0x10) & 8) == 0) {
        uVar6 = 0x1000;
        uVar7 = 0x8000;
      }
      else {
        uVar6 = 0x2000;
        uVar7 = 0x10000;
      }
    }
    else {
      uVar6 = 0x1000;
      uVar7 = 0x8000;
    }
    uVar5 = unaff_r5 & 0xffffff;
    if (uVar5 < uVar8) {
      if (uVar8 - uVar5 < unaff_r6) {
        iVar4 = 0xc;
      }
      else {
        uVar2 = uVar6 - 1 & uVar5;
        if (uVar2 != 0) {
          unaff_r6 = unaff_r6 + uVar2;
          uVar5 = uVar5 - uVar2;
        }
        uVar2 = uVar6 - 1 & unaff_r6;
        if (uVar2 != 0) {
          unaff_r6 = (unaff_r6 + uVar6) - uVar2;
        }
        func_0x0c004d4c();
        if ((uVar5 == 0) && (uVar8 <= unaff_r6)) {
          iVar4 = func_0x0c005630();
        }
        else {
          iVar4 = 0;
          while ((unaff_r6 != 0 && (iVar4 == 0))) {
            if ((unaff_r6 < uVar7) || ((uVar7 - 1 & uVar5) != 0)) {
              iVar4 = func_0x0c005630();
              if (uVar6 < unaff_r6) {
                unaff_r6 = unaff_r6 - uVar6;
              }
              else {
                unaff_r6 = 0;
              }
              uVar5 = uVar5 + uVar6;
            }
            else {
              iVar4 = func_0x0c005630();
              unaff_r6 = unaff_r6 - uVar7;
              uVar5 = uVar5 + uVar7;
            }
          }
        }
        func_0x0c004da4();
        bVar9 = iVar4 == 1;
        if (bVar9) {
          uVar1 = 2;
        }
        else {
          uVar1 = 0;
        }
        iVar3 = iRam0c003880;
        if (bVar9) {
          *(undefined1 *)(iRam0c003880 + unaff_r4) = uVar1;
          iVar3 = iRam0c003884;
        }
        if (bVar9) {
          *(uint *)(iVar3 + unaff_r4 * 4) = uVar5;
          *(uint *)(iRam0c003888 + unaff_r4 * 4) = unaff_r6;
        }
        else {
          *(undefined1 *)(iVar3 + unaff_r4) = uVar1;
        }
      }
    }
    else {
      iVar4 = 0xb;
    }
    return iVar4;
  }
  return 10;
}

