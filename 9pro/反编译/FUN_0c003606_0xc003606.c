//  @ 0xc003606  (thumb)

int FUN_0c003606(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  uint uVar8;
  undefined4 unaff_r5;
  int iVar9;
  undefined4 unaff_r6;
  uint uVar10;
  uint uVar11;
  bool in_ZR;
  bool in_CY;
  bool bVar12;
  undefined8 uVar13;
  
  uVar13 = CONCAT44(param_2,param_1);
  if (!in_CY || in_ZR) goto LAB_0c003622;
  func_0x0c00b0ac(0x10,0x2007fa28,param_3,param_4,param_1,param_2);
  uVar3 = 0x6aa;
  param_3 = 0x2007fa3a;
  while( true ) {
    uVar13 = func_0x0c00b744(0x2007fb70,uVar3);
LAB_0c003622:
    uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
    if (*(char *)((int)uVar13 * 0x18 + 0x20081958) != '\0') break;
    func_0x0c00b0ac(0x10,0x2007fa50);
    uVar3 = 0x6ab;
    param_3 = 0x2007fa64;
  }
  if (*(char *)((int)uVar13 + 0x200819a4) == '\0') {
    uVar1 = func_0x0c003bdc();
    if ((uVar1 & 0x1000000) == 0) {
      param_4 = 0;
    }
    uVar1 = *(uint *)(param_1 * 0x18 + 0x20081960);
    if (param_1 == 0) {
      if ((uRam20081968 & 8) == 0) {
        uVar10 = 0x1000;
        uVar11 = 0x8000;
      }
      else {
        uVar10 = 0x2000;
        uVar11 = 0x10000;
      }
    }
    else {
      uVar10 = 0x1000;
      uVar11 = 0x8000;
    }
    uVar8 = uVar5 & 0xffffff;
    if (uVar8 < uVar1) {
      if (uVar1 - uVar8 < param_3) {
        iVar9 = 0xc;
      }
      else {
        uVar2 = uVar10 - 1 & uVar8;
        uVar7 = param_3;
        if (uVar2 != 0) {
          uVar7 = param_3 + uVar2;
          uVar8 = uVar8 - uVar2;
        }
        uVar2 = uVar10 - 1 & uVar7;
        if (uVar2 != 0) {
          uVar7 = (uVar7 + uVar10) - uVar2;
        }
        iVar6 = param_1;
        func_0x0c003d74(param_1,param_4);
        if ((uVar8 == 0) && (uVar1 <= uVar7)) {
          iVar9 = func_0x0c00465c(param_1,0,4,param_4,iVar6,uVar5,param_3,unaff_r4,unaff_r5,unaff_r6
                                 );
        }
        else {
          iVar9 = 0;
          uVar5 = uVar11 - 1;
          while ((uVar7 != 0 && (iVar9 == 0))) {
            if ((uVar7 < uVar11) || ((uVar5 & uVar8) != 0)) {
              iVar9 = func_0x0c00465c(param_1,uVar8,1,param_4,iVar6,uVar5,param_3,unaff_r4,unaff_r5,
                                      unaff_r6);
              if (uVar10 < uVar7) {
                uVar7 = uVar7 - uVar10;
              }
              else {
                uVar7 = 0;
              }
              uVar8 = uVar8 + uVar10;
            }
            else {
              iVar9 = func_0x0c00465c(param_1,uVar8,2,param_4,iVar6,uVar5,param_3,unaff_r4,unaff_r5,
                                      unaff_r6);
              uVar7 = uVar7 - uVar11;
              uVar8 = uVar8 + uVar11;
            }
          }
        }
        func_0x0c003dcc(param_1,param_4);
        bVar12 = iVar9 == 1;
        if (bVar12) {
          uVar4 = 2;
        }
        else {
          uVar4 = 0;
        }
        iVar6 = 0x200819a4;
        if (bVar12) {
          *(undefined1 *)(param_1 + 0x200819a4) = uVar4;
          iVar6 = 0x2008198c;
        }
        if (bVar12) {
          *(uint *)(iVar6 + param_1 * 4) = uVar8;
          *(uint *)(param_1 * 4 + 0x2008199c) = uVar7;
        }
        else {
          *(undefined1 *)(iVar6 + param_1) = uVar4;
        }
      }
    }
    else {
      iVar9 = 0xb;
    }
    return iVar9;
  }
  return 10;
}


