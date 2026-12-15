// FUN_0c916758 @ 0xc916758  (thumb)

uint FUN_0c916758(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdad88,0x2ce07e1c);
    uStack_44 = 0xffffffff;
  }
  else {
    func_0x0c596e18(param_1,0,0x74);
    uStack_38 = 0;
    uStack_34 = 0;
    uVar4 = FUN_0c915af4(&uStack_38,&uStack_34);
    uVar1 = uStack_38;
    if (uVar4 != 0) {
      FUN_0ca4ef40(3,0,0x2ccdb094,0x2ccdad88,0x2ce07e1c);
      return uVar4;
    }
    uStack_30 = uVar4;
    uStack_2c = uVar4;
    FUN_0c915cb4(uStack_38,uStack_34,&uStack_30);
    uVar2 = uStack_30;
    uVar7 = uStack_30;
    FUN_0ca4ef40(3,0,0x2ccdb0c4,0x2ccdad88,0x2ce07e1c,uStack_30);
    FUN_0c915e9c(param_1);
    uVar3 = uStack_2c;
    *(undefined4 *)(param_1 + 0x70) = uVar1;
    uStack_44 = 0;
    if (uStack_2c != 0) {
      if (uVar2 != 0) {
        piVar6 = (int *)(uStack_2c - 4);
        do {
          piVar6 = piVar6 + 1;
          if ((*piVar6 != 0) && (*(char *)(*piVar6 + 0x14) < '\0')) {
            FUN_0ca4ef40(3,0,0x2ccdb004,0x2ccdad88,0x2ce07e5c,uVar7);
            uVar8 = uVar4;
            break;
          }
          uVar4 = uVar4 + 1;
          FUN_0ca4ef40(3,0,0x2ccdb01c,0x2ccdad88,0x2ce07e5c,uVar7);
          uVar8 = uVar2;
        } while (uVar2 != uVar4);
        uVar7 = uVar4 + 1;
        uVar10 = uVar4;
        uVar11 = uVar7;
        uVar12 = uVar2;
        FUN_0ca4ef40(3,0,0x2ccdb034,0x2ccdad88,0x2ce07e5c,uVar4,uVar7,uVar2);
        if (uVar4 < uVar2) {
          while (uVar7 < uVar2) {
            puVar9 = (undefined4 *)(uVar3 + (uVar7 + 0x3fffffff) * 4);
            while( true ) {
              puVar9 = puVar9 + 1;
              piVar6 = (int *)*puVar9;
              if ((piVar6[-0x58] != *piVar6) || (-1 < (char)piVar6[5])) break;
              uVar7 = uVar7 + 1;
              FUN_0ca4ef40(3,0,0x2ccdb078,0x2ccdad88,0x2ce07e5c,uVar10,uVar11,uVar12);
              if (uVar2 <= uVar7) goto LAB_0c9168ac;
            }
            FUN_0ca4ef40(3,0,0x2ccdb05c,0x2ccdad88,0x2ce07e5c,uVar10,uVar11,uVar12);
            FUN_0c915618(uVar3 + uVar8 * 4,uVar7 - uVar4,param_1);
            uVar8 = uVar7;
            while( true ) {
              if (uVar2 <= uVar8) goto LAB_0c9168be;
              iVar5 = *(int *)(uVar3 + uVar8 * 4);
              if ((iVar5 != 0) && (*(char *)(iVar5 + 0x14) < '\0')) break;
              uVar8 = uVar8 + 1;
            }
            uVar7 = uVar8 + 1;
            uVar4 = uVar8;
            if (uVar2 <= uVar8) goto LAB_0c9168be;
          }
LAB_0c9168ac:
          FUN_0c915618(uVar3 + uVar8 * 4,uVar7 - uVar4,param_1);
        }
      }
LAB_0c9168be:
      FUN_0ca57f88(uVar3);
    }
  }
  return uStack_44;
}


