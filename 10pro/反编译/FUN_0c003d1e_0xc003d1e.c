// FUN_0c003d1e @ 0xc003d1e  (thumb)

int FUN_0c003d1e(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_r4;
  uint uVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar11;
  undefined4 unaff_r8;
  uint uVar12;
  bool in_ZR;
  bool in_CY;
  bool bVar13;
  
  iVar1 = param_1;
  if (!in_CY || in_ZR) goto LAB_0c003d40;
  FUN_0c028c48(0x10,0x2009e027);
  uVar4 = 0x6aa;
  uVar7 = 0x2009e039;
  while( true ) {
    iVar1 = func_0x0c02933c(0x2009d88a,uVar4,uVar7);
LAB_0c003d40:
    if (*(char *)(iVar1 * 0x18 + 0x200b0908) != '\0') break;
    FUN_0c028c48(0x10,0x2009e04f);
    uVar4 = 0x6ab;
    uVar7 = 0x2009e063;
  }
  if (*(char *)(iVar1 + 0x200b0904) != '\0') {
    return 10;
  }
  uVar2 = FUN_0c004b60();
  if ((uVar2 & 0x1000000) == 0) {
    param_4 = 0;
  }
  uVar2 = *(uint *)(param_1 * 0x18 + 0x200b0910);
  if (param_1 == 0) {
    if ((uRam200b0918 & 8) == 0) {
      uVar11 = 0x1000;
      uVar12 = 0x8000;
    }
    else {
      uVar11 = 0x2000;
      uVar12 = 0x10000;
    }
  }
  else {
    uVar11 = 0x1000;
    uVar12 = 0x8000;
  }
  uVar10 = param_2 & 0xffffff;
  if (uVar10 < uVar2) {
    if (uVar2 - uVar10 < param_3) {
      iVar1 = 0xc;
    }
    else {
      uVar5 = uVar11 - 1 & uVar10;
      uVar9 = param_3;
      if (uVar5 != 0) {
        uVar9 = param_3 + uVar5;
        uVar10 = uVar10 - uVar5;
      }
      uVar8 = uVar11 - 1 & uVar9;
      if (uVar8 != 0) {
        uVar9 = (uVar9 + uVar11) - uVar8;
      }
      uVar4 = lvx_toast(param_1,param_4,uVar5,uVar8,param_1,param_2,param_3,unaff_r4,unaff_r5,
                        unaff_r6,unaff_r7,unaff_r8);
      if ((uVar10 == 0) && (uVar2 <= uVar9)) {
        iVar1 = FUN_0c0055dc(param_1,0,4,param_4);
      }
      else {
        iVar1 = 0;
        while ((uVar9 != 0 && (iVar1 == 0))) {
          if ((uVar9 < uVar12) || ((uVar12 - 1 & uVar10) != 0)) {
            iVar1 = FUN_0c0055dc(param_1,uVar10,1,param_4);
            if (uVar11 < uVar9) {
              uVar9 = uVar9 - uVar11;
            }
            else {
              uVar9 = 0;
            }
            uVar10 = uVar10 + uVar11;
          }
          else {
            iVar1 = FUN_0c0055dc(param_1,uVar10,2,param_4);
            uVar9 = uVar9 - uVar12;
            uVar10 = uVar10 + uVar12;
          }
        }
      }
      PowerManager(param_1,param_4,uVar4);
      iVar6 = 0x200b0904;
      bVar13 = iVar1 == 1;
      if (bVar13) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
      if (bVar13) {
        *(undefined1 *)(param_1 + 0x200b0904) = uVar3;
        iVar6 = 0x200b08fc;
      }
      if (bVar13) {
        *(uint *)(iVar6 + param_1 * 4) = uVar10;
        *(uint *)(param_1 * 4 + 0x200b08ec) = uVar9;
      }
      else {
        *(undefined1 *)(iVar6 + param_1) = uVar3;
      }
    }
  }
  else {
    iVar1 = 0xb;
  }
  return iVar1;
}


