// FUN_0c0c2f14 @ 0xc0c2f14  (thumb)

int FUN_0c0c2f14(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  uVar11 = *(uint *)(param_1 * 0x18 + 0x200b87a0);
  if (param_1 == 0) {
    if ((uRam200b87a8 & 8) == 0) {
      uVar9 = 0x1000;
      uVar10 = 0x8000;
    }
    else {
      uVar9 = 0x2000;
      uVar10 = 0x10000;
    }
  }
  else {
    uVar9 = 0x1000;
    uVar10 = 0x8000;
  }
  uVar8 = param_2 & 0xffffff;
  if (uVar8 < uVar11) {
    if (uVar11 - uVar8 < param_3) {
      iVar6 = 0xc;
    }
    else {
      uVar3 = uVar9 - 1 & uVar8;
      uVar7 = param_3;
      if (uVar3 != 0) {
        uVar7 = param_3 + uVar3;
        uVar8 = uVar8 - uVar3;
      }
      uVar5 = uVar9 - 1 & uVar7;
      if (uVar5 != 0) {
        uVar7 = (uVar7 + uVar9) - uVar5;
      }
      uVar1 = FUN_0c0c4510(param_1,param_4,uVar3,uVar5,param_1,param_2,param_3);
      if ((uVar8 == 0) && (uVar11 <= uVar7)) {
        iVar6 = FUN_0c0c4e00(param_1,0,4,param_4);
      }
      else {
        iVar6 = 0;
        while ((uVar7 != 0 && (iVar6 == 0))) {
          if ((uVar7 < uVar10) || ((uVar10 - 1 & uVar8) != 0)) {
            iVar6 = FUN_0c0c4e00(param_1,uVar8,1,param_4);
            if (uVar9 < uVar7) {
              uVar7 = uVar7 - uVar9;
            }
            else {
              uVar7 = 0;
            }
            uVar8 = uVar8 + uVar9;
          }
          else {
            iVar6 = FUN_0c0c4e00(param_1,uVar8,2,param_4);
            uVar7 = uVar7 - uVar10;
            uVar8 = uVar8 + uVar10;
          }
        }
      }
      FUN_0c0c4568(param_1,param_4,uVar1);
      iVar4 = 0x200b8794;
      bVar12 = iVar6 == 1;
      if (bVar12) {
        uVar2 = 2;
      }
      else {
        uVar2 = 0;
      }
      if (bVar12) {
        *(undefined1 *)(param_1 + 0x200b8794) = uVar2;
        iVar4 = 0x200b878c;
      }
      if (bVar12) {
        *(uint *)(iVar4 + param_1 * 4) = uVar8;
        *(uint *)(param_1 * 4 + 0x200b877c) = uVar7;
      }
      else {
        *(undefined1 *)(iVar4 + param_1) = uVar2;
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


