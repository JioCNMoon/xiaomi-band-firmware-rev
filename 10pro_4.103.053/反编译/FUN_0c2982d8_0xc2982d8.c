// FUN_0c2982d8 @ 0xc2982d8  (thumb)

uint FUN_0c2982d8(int *param_1,int param_2,int param_3,int *param_4,undefined4 *param_5)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_2c [2];
  
  bVar1 = *(byte *)(param_1 + 5);
  iVar5 = param_1[2];
  if ((bVar1 & 1) != 0) {
LAB_0c298376:
    piVar6 = (int *)param_1[1];
    if (piVar6 == (int *)0x0) {
      return 0x30;
    }
                    /* WARNING: Could not recover jumptable at 0x0c29838c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*piVar6 + 0x38))(piVar6,param_2);
    return uVar4;
  }
  if ((param_3 == 4) || (param_3 == 5)) {
    FUN_0c298244(&uStack_40,iVar5,param_2,param_3);
    *param_5 = uStack_40;
    param_5[1] = uStack_3c;
    param_5[2] = uStack_38;
    param_5[3] = uStack_34;
  }
  else {
    if (param_3 != 2) goto LAB_0c298376;
    piVar6 = (int *)(iVar5 + 0xc);
    iVar7 = -1;
    do {
      piVar6 = piVar6 + 1;
      iVar8 = iVar7;
      if (((((*piVar6 != 0) && (piVar2 = *(int **)(*piVar6 + 0x10), piVar2 != (int *)0x0)) &&
           (iVar3 = (**(code **)(*piVar2 + 0x38))(piVar2,param_2,2,aiStack_2c,0), iVar3 == 0)) &&
          ((-1 < aiStack_2c[0] && (iVar8 = aiStack_2c[0], -1 < iVar7)))) &&
         (iVar8 = iVar7, aiStack_2c[0] <= iVar7)) {
        iVar8 = aiStack_2c[0];
      }
      iVar7 = iVar8;
    } while (piVar6 != (int *)(iVar5 + 0x14));
    *param_4 = iVar8;
    if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
       (0 < *(int *)(*param_1 + 8))) {
      FUN_0c29cf04(param_2,param_1,0x2cbe8908,iVar8);
    }
  }
  return bVar1 & 1;
}


