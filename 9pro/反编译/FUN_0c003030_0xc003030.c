//  @ 0xc003030  (thumb)

int FUN_0c003030(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  uVar6 = *(uint *)(param_1 * 0x18 + 0x20081960);
  if (param_1 == 0) {
    if ((uRam20081968 & 8) == 0) {
      uVar8 = 0x1000;
      uVar9 = 0x8000;
    }
    else {
      uVar8 = 0x2000;
      uVar9 = 0x10000;
    }
  }
  else {
    uVar8 = 0x1000;
    uVar9 = 0x8000;
  }
  uVar5 = param_2 & 0xffffff;
  if (uVar5 < uVar6) {
    if (uVar6 - uVar5 < param_3) {
      iVar7 = 0xc;
    }
    else {
      uVar1 = uVar8 - 1 & uVar5;
      uVar4 = param_3;
      if (uVar1 != 0) {
        uVar4 = param_3 + uVar1;
        uVar5 = uVar5 - uVar1;
      }
      uVar1 = uVar8 - 1 & uVar4;
      if (uVar1 != 0) {
        uVar4 = (uVar4 + uVar8) - uVar1;
      }
      func_0x0c003d74(param_1,param_4,uVar1,param_4,param_1,param_2,param_3);
      if ((uVar5 == 0) && (uVar6 <= uVar4)) {
        iVar7 = func_0x0c00465c(param_1,0,4,param_4);
      }
      else {
        iVar7 = 0;
        uVar6 = uVar9 - 1;
        while ((uVar4 != 0 && (iVar7 == 0))) {
          if ((uVar4 < uVar9) || ((uVar6 & uVar5) != 0)) {
            iVar7 = func_0x0c00465c(param_1,uVar5,1,param_4);
            if (uVar8 < uVar4) {
              uVar4 = uVar4 - uVar8;
            }
            else {
              uVar4 = 0;
            }
            uVar5 = uVar5 + uVar8;
          }
          else {
            iVar7 = func_0x0c00465c(param_1,uVar5,2,param_4);
            uVar4 = uVar4 - uVar9;
            uVar5 = uVar5 + uVar9;
          }
        }
      }
      func_0x0c003dcc(param_1,param_4);
      bVar10 = iVar7 == 1;
      if (bVar10) {
        uVar2 = 2;
      }
      else {
        uVar2 = 0;
      }
      iVar3 = 0x200819a4;
      if (bVar10) {
        *(undefined1 *)(param_1 + 0x200819a4) = uVar2;
        iVar3 = 0x2008198c;
      }
      if (bVar10) {
        *(uint *)(iVar3 + param_1 * 4) = uVar5;
        *(uint *)(param_1 * 4 + 0x2008199c) = uVar4;
      }
      else {
        *(undefined1 *)(iVar3 + param_1) = uVar2;
      }
    }
  }
  else {
    iVar7 = 0xb;
  }
  return iVar7;
}


