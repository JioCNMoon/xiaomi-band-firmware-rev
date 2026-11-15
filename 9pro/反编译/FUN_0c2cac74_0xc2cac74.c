//  @ 0xc2cac74  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c2cac74(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  int aiStack_34 [4];
  
  iVar12 = 0;
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  if (param_1 == 0) {
    uVar10 = 0x2c652ea3;
  }
  else {
    func_0x0c06b0e8(6,0x2c6db70d,0x2c6526b4,0x2c6dca69,param_1);
    iVar3 = func_0x0c437c80(aiStack_34);
    iVar2 = aiStack_34[0];
    if (iVar3 < 0) {
      uVar10 = 0x2c6daea3;
      uVar9 = 0x2c68ae73;
      goto LAB_0c2cacb8;
    }
    if (aiStack_34[0] != 0) {
      iVar3 = func_0x0c083584(aiStack_34[0],0x2c6daebf);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dca69,0x2c6daecc);
        uVar10 = 0xffffffff;
      }
      else {
        func_0x0c083488();
        iVar4 = func_0x0c486638();
        iVar5 = func_0x0c07110c(4,iVar4);
        iVar13 = 0;
        bVar1 = false;
        for (; iVar12 < iVar4; iVar12 = iVar12 + 1) {
          func_0x0c4349c0(aiStack_34 + 1,0,8);
          func_0x0c4785a4(iVar12,aiStack_34 + 1,10);
          func_0x0c478536(aiStack_34 + 1,0x2c6daf4a,8);
          iVar6 = func_0x0c083584(iVar2,aiStack_34 + 1);
          *(int *)(iVar5 + iVar12 * 4) = iVar6;
          if (iVar6 == 0) {
            uVar10 = 0x2c6db728;
LAB_0c2cadce:
            func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dca69,uVar10);
            uVar10 = 0xffffffff;
            goto LAB_0c2cade0;
          }
          iVar6 = func_0x0c083584(iVar6,0x2c6db257);
          if (iVar6 == 0) {
            uVar10 = 0x2c6daf5a;
            goto LAB_0c2cadce;
          }
          func_0x0c06b0e8(6,0x2c6db735,0x2c6526b4,0x2c6dca69,iVar12,*(undefined4 *)(iVar6 + 0x10));
          iVar6 = func_0x0c434c78(param_1,*(undefined4 *)(iVar6 + 0x10));
          if (iVar6 == 0) {
            func_0x0c06b0e8(6,0x2c6db74b,0x2c6526b4,0x2c6dca69,iVar13,iVar4);
            bVar1 = true;
            iVar13 = iVar12;
          }
        }
        if (bVar1) {
          for (; iVar13 < iVar4; iVar13 = iVar13 + 1) {
            func_0x0c4349c0(aiStack_34 + 1,0,8);
            func_0x0c4785a4(iVar13,aiStack_34 + 1,10);
            func_0x0c478536(aiStack_34 + 1,0x2c6daf4a,8);
            if (iVar4 + -1 == iVar13) {
              func_0x0c0835be(iVar2,aiStack_34 + 1);
              uVar14 = func_0x0c486004(iVar4);
              uVar14 = func_0x0c485d68((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3ff00000);
              uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
              func_0x0c477c28(iVar3,uVar10,(int)uVar14,uVar10);
              break;
            }
            piVar7 = (int *)func_0x0c452904(*(undefined4 *)(iVar5 + 4 + iVar13 * 4));
            if (piVar7 != (int *)0x0) {
              if ((-1 < piVar7[3] << 0x16) && (piVar7[10] != 0)) {
                func_0x0c08372c();
              }
              iVar12 = func_0x0c4528cc(aiStack_34 + 1);
              piVar7[10] = iVar12;
              piVar7[3] = piVar7[3] & 0xfffffdff;
              piVar8 = (int *)func_0x0c083520(iVar2,aiStack_34 + 1,0);
              if ((piVar8 != (int *)0x0) && (piVar7 != piVar8)) {
                iVar12 = *piVar8;
                *piVar7 = iVar12;
                piVar7[1] = piVar8[1];
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 4) = piVar7;
                }
                if (piVar8 == *(int **)(iVar2 + 8)) {
                  piVar11 = piVar7;
                  if (piVar8 != (int *)piVar8[1]) {
                    piVar11 = (int *)piVar7[1];
                  }
                  piVar7[1] = (int)piVar11;
                  *(int **)(iVar2 + 8) = piVar7;
                }
                else {
                  if ((undefined4 *)piVar7[1] != (undefined4 *)0x0) {
                    *(undefined4 *)piVar7[1] = piVar7;
                  }
                  if (*piVar7 == 0) {
                    *(int **)(*(int *)(iVar2 + 8) + 4) = piVar7;
                  }
                }
                *piVar8 = 0;
                piVar8[1] = 0;
                func_0x0c0834a4();
              }
            }
          }
        }
        iVar12 = FUN_0c2ca898(iVar2);
        if (iVar12 < 0) {
          func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6dca69,0x2c6db6d1);
          uVar10 = 0xffffffff;
        }
        else {
          uVar10 = 0;
        }
        if (iVar5 != 0) {
LAB_0c2cade0:
          func_0x0c070790(iVar5);
        }
      }
      func_0x0c0834a4(iVar2);
      return uVar10;
    }
    uVar10 = 0x2c6db61e;
  }
  uVar9 = 0x2c63b1de;
LAB_0c2cacb8:
  func_0x0c06b0e8(3,uVar9,0x2c6526b4,0x2c6dca69,uVar10);
  return 0xffffffff;
}


