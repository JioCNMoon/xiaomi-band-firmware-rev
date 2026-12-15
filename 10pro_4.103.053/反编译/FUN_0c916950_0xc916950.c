// FUN_0c916950 @ 0xc916950  (thumb)

uint FUN_0c916950(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdad88,0x2ce07dfc);
    uStack_44 = 0xffffffff;
  }
  else {
    func_0x0c596e18(param_1,0,0x1e4);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = FUN_0c915af4(&uStack_38,&uStack_34);
    uVar1 = uStack_38;
    if (uStack_30 != 0) {
      FUN_0ca4ef40(3,0,0x2ccdb094,0x2ccdad88,0x2ce07dfc);
      return uStack_30;
    }
    uStack_2c = uStack_30;
    FUN_0c915cb4(uStack_38,uStack_34,&uStack_30);
    uVar2 = uStack_30;
    uVar6 = uStack_30;
    FUN_0ca4ef40(6,0,0x2ccdb0e0,0x2ccdad88,0x2ce07dfc,uStack_30);
    FUN_0c9161a0(param_1,extraout_r1,param_3,param_4);
    uVar3 = uStack_2c;
    *(undefined4 *)(param_1 + 0x1e0) = uVar1;
    uStack_44 = 0;
    if (uStack_2c != 0) {
      if (uVar2 != 0) {
        piVar5 = (int *)(uStack_2c - 4);
        uVar7 = 0;
        do {
          piVar5 = piVar5 + 1;
          if ((*piVar5 != 0) && (*(char *)(*piVar5 + 0x14) < '\0')) {
            FUN_0ca4ef40(3,0,0x2ccdb004,0x2ccdad88,0x2ce07e5c,uVar6);
            break;
          }
          uVar7 = uVar7 + 1;
          FUN_0ca4ef40(3,0,0x2ccdb01c,0x2ccdad88,0x2ce07e5c,uVar6);
        } while (uVar7 != uVar2);
        uVar6 = uVar7 + 1;
        uVar9 = uVar7;
        uVar10 = uVar6;
        uVar11 = uVar2;
        FUN_0ca4ef40(3,0,0x2ccdb034,0x2ccdad88,0x2ce07e5c,uVar7,uVar6,uVar2);
        if (uVar7 < uVar2) {
          while (uVar6 < uVar2) {
            puVar8 = (undefined4 *)(uVar3 + (uVar6 + 0x3fffffff) * 4);
            while( true ) {
              puVar8 = puVar8 + 1;
              piVar5 = (int *)*puVar8;
              if ((piVar5[-0x58] != *piVar5) || (-1 < (char)piVar5[5])) break;
              uVar6 = uVar6 + 1;
              FUN_0ca4ef40(3,0,0x2ccdb078,0x2ccdad88,0x2ce07e5c,uVar9,uVar10,uVar11);
              if (uVar2 <= uVar6) goto LAB_0c916aac;
            }
            FUN_0ca4ef40(3,0,0x2ccdb05c,0x2ccdad88,0x2ce07e5c,uVar9,uVar10,uVar11);
            FUN_0c915598(uVar3 + uVar7 * 4,uVar6 - uVar7,param_1);
            uVar7 = uVar6;
            while( true ) {
              if (uVar2 <= uVar7) goto LAB_0c916abe;
              iVar4 = *(int *)(uVar3 + uVar7 * 4);
              if ((iVar4 != 0) && (*(char *)(iVar4 + 0x14) < '\0')) break;
              uVar7 = uVar7 + 1;
            }
            uVar6 = uVar7 + 1;
            if (uVar2 <= uVar7) goto LAB_0c916abe;
          }
LAB_0c916aac:
          FUN_0c915598(uVar3 + uVar7 * 4,uVar6 - uVar7,param_1);
        }
      }
LAB_0c916abe:
      FUN_0ca57f88(uVar3);
    }
  }
  return uStack_44;
}


