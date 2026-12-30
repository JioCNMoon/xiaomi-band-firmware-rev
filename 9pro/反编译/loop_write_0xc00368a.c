// loop_write @ 0xc00368a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int loop_write(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 unaff_r4;
  uint uVar10;
  undefined4 unaff_r5;
  uint uVar11;
  undefined4 unaff_r6;
  uint uVar12;
  uint uVar13;
  bool in_ZR;
  bool in_CY;
  bool bVar14;
  
  iVar1 = param_1;
  if (!in_CY || in_ZR) goto LAB_0c0036a6;
  BreamLtoData_Init(0x10,0x2007fa28);
  uVar3 = 0x6c3;
  uVar6 = 0x2007fa3a;
  while( true ) {
    iVar1 = func_0x0c00b744(0x2007fb56,uVar3,uVar6);
LAB_0c0036a6:
    if (*(char *)(iVar1 * 0x18 + 0x20081958) != '\0') break;
    BreamLtoData_Init(0x10,_FUN_0c003710);
    uVar3 = 0x6c4;
    uVar6 = 0x2007fa64;
  }
  iVar1 = FUN_0c003bdc();
  if ((iVar1 << 7 < 0) && (*(char *)(param_1 + 0x200819a4) == '\x02')) {
    iVar1 = FUN_0c004840(param_1,param_2);
    if (iVar1 != 1) {
      uVar7 = *(uint *)(param_1 * 4 + 0x2008199c);
      if (uVar7 != 0) {
        uVar4 = *(uint *)(param_1 * 4 + 0x2008198c);
        uVar11 = *(uint *)(param_1 * 0x18 + 0x20081960);
        if (param_1 == 0) {
          if ((uRam20081968 & 8) == 0) {
            uVar12 = 0x1000;
            uVar13 = 0x8000;
          }
          else {
            uVar12 = 0x2000;
            uVar13 = 0x10000;
          }
        }
        else {
          uVar12 = 0x1000;
          uVar13 = 0x8000;
        }
        uVar10 = uVar4 & 0xffffff;
        if (uVar10 < uVar11) {
          if (uVar11 - uVar10 < uVar7) {
            iVar1 = 0xc;
          }
          else {
            uVar2 = uVar12 - 1 & uVar10;
            uVar9 = uVar7;
            if (uVar2 != 0) {
              uVar9 = uVar7 + uVar2;
              uVar10 = uVar10 - uVar2;
            }
            uVar2 = uVar12 - 1 & uVar9;
            if (uVar2 != 0) {
              uVar9 = (uVar9 + uVar12) - uVar2;
            }
            FUN_0c003d74(param_1,param_2,uVar2,param_2,param_1,uVar4,uVar7,unaff_r4,unaff_r5,
                         unaff_r6);
            if ((uVar10 == 0) && (uVar11 <= uVar9)) {
              iVar1 = FUN_0c00465c(param_1,0,4,param_2);
            }
            else {
              iVar1 = 0;
              uVar7 = uVar13 - 1;
              while ((uVar9 != 0 && (iVar1 == 0))) {
                if ((uVar9 < uVar13) || ((uVar7 & uVar10) != 0)) {
                  iVar1 = FUN_0c00465c(param_1,uVar10,1,param_2);
                  if (uVar12 < uVar9) {
                    uVar9 = uVar9 - uVar12;
                  }
                  else {
                    uVar9 = 0;
                  }
                  uVar10 = uVar10 + uVar12;
                }
                else {
                  iVar1 = FUN_0c00465c(param_1,uVar10,2,param_2);
                  uVar9 = uVar9 - uVar13;
                  uVar10 = uVar10 + uVar13;
                }
              }
            }
            show_stacks(param_1,param_2);
            bVar14 = iVar1 == 1;
            if (bVar14) {
              uVar5 = 2;
            }
            else {
              uVar5 = 0;
            }
            iVar8 = 0x200819a4;
            if (bVar14) {
              *(undefined1 *)(param_1 + 0x200819a4) = uVar5;
              iVar8 = 0x2008198c;
            }
            if (bVar14) {
              *(uint *)(iVar8 + param_1 * 4) = uVar10;
              *(uint *)(param_1 * 4 + 0x2008199c) = uVar9;
            }
            else {
              *(undefined1 *)(iVar8 + param_1) = uVar5;
            }
          }
        }
        else {
          iVar1 = 0xb;
        }
        return iVar1;
      }
      *(undefined1 *)(param_1 + 0x200819a4) = 0;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 10;
  }
  return iVar1;
}


