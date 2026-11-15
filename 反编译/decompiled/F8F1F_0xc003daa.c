/* F8F1F @ 0xc003daa */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int F8F1F(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  while (iVar1 = func_0x0c029390(uRam0c003de0,param_2,_DAT_0c003dec),
        *(char *)(iRam0c003de4 + iVar1 * 0x18) == '\0') {
    func_0x0c028c9c(0x10,uRam0c003de8);
    param_2 = 0x6ab;
  }
  if (*(char *)(iRam0c003df0 + iVar1) == '\0') {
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
        iVar1 = 0xc;
      }
      else {
        uVar3 = uVar6 - 1 & uVar5;
        if (uVar3 != 0) {
          unaff_r6 = unaff_r6 + uVar3;
          uVar5 = uVar5 - uVar3;
        }
        uVar3 = uVar6 - 1 & unaff_r6;
        if (uVar3 != 0) {
          unaff_r6 = (unaff_r6 + uVar6) - uVar3;
        }
        func_0x0c004d4c();
        if ((uVar5 == 0) && (uVar8 <= unaff_r6)) {
          iVar1 = func_0x0c005630();
        }
        else {
          iVar1 = 0;
          while ((unaff_r6 != 0 && (iVar1 == 0))) {
            if ((unaff_r6 < uVar7) || ((uVar7 - 1 & uVar5) != 0)) {
              iVar1 = func_0x0c005630();
              if (uVar6 < unaff_r6) {
                unaff_r6 = unaff_r6 - uVar6;
              }
              else {
                unaff_r6 = 0;
              }
              uVar5 = uVar5 + uVar6;
            }
            else {
              iVar1 = func_0x0c005630();
              unaff_r6 = unaff_r6 - uVar7;
              uVar5 = uVar5 + uVar7;
            }
          }
        }
        func_0x0c004da4();
        bVar9 = iVar1 == 1;
        if (bVar9) {
          uVar2 = 2;
        }
        else {
          uVar2 = 0;
        }
        iVar4 = iRam0c003880;
        if (bVar9) {
          *(undefined1 *)(iRam0c003880 + unaff_r4) = uVar2;
          iVar4 = iRam0c003884;
        }
        if (bVar9) {
          *(uint *)(iVar4 + unaff_r4 * 4) = uVar5;
          *(uint *)(iRam0c003888 + unaff_r4 * 4) = unaff_r6;
        }
        else {
          *(undefined1 *)(iVar4 + unaff_r4) = uVar2;
        }
      }
    }
    else {
      iVar1 = 0xb;
    }
    return iVar1;
  }
  return 10;
}

