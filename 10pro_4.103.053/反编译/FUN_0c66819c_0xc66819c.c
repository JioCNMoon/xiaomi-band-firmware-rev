// FUN_0c66819c @ 0xc66819c  (thumb)

int FUN_0c66819c(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((piRam20107018 != (int *)0x0) && (param_1 != 0)) {
    if (piRam20107018[1] == 0) {
      FUN_0ca4ef40(3,0,0x2cc5a3f4,0x2cc57734,0x2cdcc1c8);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x18);
      piVar5 = (int *)piRam20107018[2];
      if (((piVar5 != (int *)0x0) && (iVar7 = *piVar5, iVar7 - 1U < 0x1e)) &&
         (iVar6 = piVar5[1], iVar6 != 0)) {
        if (iVar7 < 8) {
          iVar9 = 0;
        }
        else {
          iVar9 = iVar7 + -7;
          iVar7 = 7;
        }
        FUN_0c878f04(param_1,1,0,0,2,2,0,0x32);
        uVar14 = 1;
        iVar6 = iVar9 * 0x2c + iVar6;
        iVar9 = 0;
        uVar13 = 100;
        bVar1 = false;
        iStack_64 = 0;
        iStack_60 = 0;
        do {
          while (*(short *)(iVar6 + 10) == 0) {
            iVar9 = iVar9 + 1;
            iVar6 = iVar6 + 0x2c;
            if (iVar9 == iVar7) goto LAB_0c6682ca;
          }
          iVar8 = 0;
          uVar10 = 0x20;
          iVar3 = 0;
          do {
            uVar11 = iVar3 << 5;
            do {
              while (((1 << (iVar8 + uVar11 & 0xff) & *(uint *)(iVar6 + (iVar3 + 2) * 4 + 4)) == 0
                     || (99 < uVar11 - 1))) {
                uVar11 = uVar11 + 1;
                bVar2 = bVar1;
                if (uVar10 == uVar11) goto LAB_0c66829a;
              }
              if ((int)uVar11 <= (int)uVar13) {
                uVar13 = uVar11;
              }
              if ((int)uVar14 < (int)uVar11) {
                uVar14 = uVar11;
              }
              uVar12 = uVar11 + 1;
              FUN_0c87c4c4(param_1,uVar4,iVar9,uVar11);
              bVar1 = true;
              uVar13 = uVar13 & 0xff;
              uVar14 = uVar14 & 0xff;
              uVar11 = uVar12;
              bVar2 = true;
            } while (uVar10 != uVar12);
LAB_0c66829a:
            bVar1 = bVar2;
            uVar10 = uVar10 + 0x20;
            iVar3 = iVar3 + 1;
            iVar8 = iVar8 + -0x20;
          } while (iVar3 != 4);
          iStack_60 = iStack_60 + 1;
          iVar9 = iVar9 + 1;
          iStack_64 = iStack_64 + (uint)*(byte *)(iVar6 + 9);
          iVar6 = iVar6 + 0x2c;
        } while (iVar9 != iVar7);
LAB_0c6682ca:
        if (bVar1) {
          if (uVar14 <= uVar13) {
            uVar13 = uVar14;
            if (uVar14 < 0x19) {
              uVar13 = 0x19;
            }
            uVar13 = uVar13 - 0x19;
          }
        }
        else {
          uVar14 = 0x3c;
          uVar13 = 0x1e;
        }
        FUN_0c878c2c(param_1,1,uVar13,uVar14);
        FUN_0c65df94(param_1,uVar4,uVar13,uVar14);
        if (*(int *)(*piRam20107018 + 0x10) != 0) {
          func_0x0c597748();
          *(undefined4 *)(*piRam20107018 + 0x10) = 0;
        }
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        func_0x0c595ee0(&uStack_48,0x10,0x2cc8e008,uVar14);
        uVar4 = func_0x0c597298(param_1);
        iVar7 = *piRam20107018;
        uVar4 = FUN_0c65f050(uVar4,&uStack_48,3,0xfffffffc,0,0);
        piVar5 = piRam20107018;
        *(undefined4 *)(iVar7 + 0x10) = uVar4;
        iVar7 = *piVar5;
        if (*(int *)(iVar7 + 0x10) != 0) {
          func_0x0c597290(*(int *)(iVar7 + 0x10),3,0xfffffffe,2);
          uVar4 = *(undefined4 *)(*piRam20107018 + 0x10);
          iVar7 = func_0x0c597298(uVar4);
          if (iVar7 == 0) {
            func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc1b0,0x2cbda5e4);
            iVar7 = *piRam20107018;
          }
          else {
            iVar7 = func_0x0c596478();
            func_0x0c5973a8(uVar4,iVar7 + -1);
            iVar7 = *piRam20107018;
          }
        }
        if (*(int *)(iVar7 + 0x14) != 0) {
          func_0x0c597748();
          *(undefined4 *)(*piRam20107018 + 0x14) = 0;
        }
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        func_0x0c595ee0(&uStack_38,0x10,0x2cc8e008,uVar13);
        uVar4 = func_0x0c597298(param_1);
        iVar7 = *piRam20107018;
        uVar4 = FUN_0c65f050(uVar4,&uStack_38,3,0xfffffffc,0,0);
        piVar5 = piRam20107018;
        *(undefined4 *)(iVar7 + 0x14) = uVar4;
        if (*(int *)(*piVar5 + 0x14) != 0) {
          func_0x0c597290(*(int *)(*piVar5 + 0x14),3,0xfffffffe,0x7f);
          uVar4 = *(undefined4 *)(*piRam20107018 + 0x14);
          iVar7 = func_0x0c597298(uVar4);
          if (iVar7 == 0) {
            func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc1b0,0x2cbda5e4);
          }
          else {
            iVar7 = func_0x0c596478();
            func_0x0c5973a8(uVar4,iVar7 + -1);
          }
        }
        func_0x0c5974f0(param_1);
        FUN_0c87c1a4(param_1);
        if (iStack_60 < 1) {
          return 0;
        }
        return iStack_64 / iStack_60;
      }
      func_0x0c5974f0(param_1);
      FUN_0c87c1a4(param_1);
    }
  }
  return 0;
}


