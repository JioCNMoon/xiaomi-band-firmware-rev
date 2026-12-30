// FUN_0c003daa @ 0xc003daa  (FUN_0c3a2658)

int FUN_0c003daa(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r4;
  uint uVar11;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool in_ZR;
  bool in_CY;
  bool bVar15;
  
  iVar1 = param_1;
  if (!in_CY || in_ZR) goto LAB_0c003dc6;
  func_0x0c028c48(0x10,0x2009e027);
  uVar3 = 0x6c3;
  uVar7 = 0x2009e039;
  while( true ) {
    iVar1 = func_0x0c02933c(0x2009d870,uVar3,uVar7);
LAB_0c003dc6:
    if (*(char *)(iVar1 * 0x18 + 0x200b0908) != '\0') break;
    func_0x0c028c48(0x10,0x2009e04f);
    uVar3 = 0x6c4;
    uVar7 = 0x2009e063;
  }
  iVar1 = func_0x0c004b60();
  if ((iVar1 << 7 < 0) && (*(char *)(param_1 + 0x200b0904) == '\x02')) {
    iVar1 = func_0x0c0057c0(param_1,param_2);
    if (iVar1 != 1) {
      uVar8 = *(uint *)(param_1 * 4 + 0x200b08ec);
      if (uVar8 != 0) {
        uVar4 = *(uint *)(param_1 * 4 + 0x200b08fc);
        uVar14 = *(uint *)(param_1 * 0x18 + 0x200b0910);
        if (param_1 == 0) {
          if ((uRam200b0918 & 8) == 0) {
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
        uVar11 = uVar4 & 0xffffff;
        if (uVar11 < uVar14) {
          if (uVar14 - uVar11 < uVar8) {
            iVar1 = 0xc;
          }
          else {
            uVar5 = uVar12 - 1 & uVar11;
            uVar10 = uVar8;
            if (uVar5 != 0) {
              uVar10 = uVar8 + uVar5;
              uVar11 = uVar11 - uVar5;
            }
            uVar9 = uVar12 - 1 & uVar10;
            if (uVar9 != 0) {
              uVar10 = (uVar10 + uVar12) - uVar9;
            }
            uVar3 = func_0x0c004cf8(param_1,param_2,uVar5,uVar9,param_1,uVar4,uVar8,unaff_r4,
                                    unaff_r5,unaff_r6);
            if ((uVar11 == 0) && (uVar14 <= uVar10)) {
              iVar1 = func_0x0c0055dc(param_1,0,4,param_2);
            }
            else {
              iVar1 = 0;
              while ((uVar10 != 0 && (iVar1 == 0))) {
                if ((uVar10 < uVar13) || ((uVar13 - 1 & uVar11) != 0)) {
                  iVar1 = func_0x0c0055dc(param_1,uVar11,1,param_2);
                  if (uVar12 < uVar10) {
                    uVar10 = uVar10 - uVar12;
                  }
                  else {
                    uVar10 = 0;
                  }
                  uVar11 = uVar11 + uVar12;
                }
                else {
                  iVar1 = func_0x0c0055dc(param_1,uVar11,2,param_2);
                  uVar10 = uVar10 - uVar13;
                  uVar11 = uVar11 + uVar13;
                }
              }
            }
            func_0x0c004d50(param_1,param_2,uVar3);
            iVar6 = 0x200b0904;
            bVar15 = iVar1 == 1;
            if (bVar15) {
              uVar2 = 2;
            }
            else {
              uVar2 = 0;
            }
            if (bVar15) {
              *(undefined1 *)(param_1 + 0x200b0904) = uVar2;
              iVar6 = 0x200b08fc;
            }
            if (bVar15) {
              *(uint *)(iVar6 + param_1 * 4) = uVar11;
              *(uint *)(param_1 * 4 + 0x200b08ec) = uVar10;
            }
            else {
              *(undefined1 *)(iVar6 + param_1) = uVar2;
            }
          }
        }
        else {
          iVar1 = 0xb;
        }
        return iVar1;
      }
      *(undefined1 *)(param_1 + 0x200b0904) = 0;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 10;
  }
  return iVar1;
}


