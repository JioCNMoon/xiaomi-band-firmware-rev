// FUN_0c23ac60 @ 0xc23ac60  (thumb)

uint FUN_0c23ac60(int *param_1,int param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_2c [2];
  
  uVar4 = *(byte *)(param_1 + 5) & 1;
  iVar3 = param_1[2];
  if ((*(byte *)(param_1 + 5) & 1) == 0) {
    if ((param_3 == 4) || (param_3 == 5)) {
      FUN_0c23abcc(&uStack_40,iVar3,param_2,param_3);
      *param_5 = uStack_40;
      param_5[1] = uStack_3c;
      param_5[2] = uStack_38;
      param_5[3] = uStack_34;
      return uVar4;
    }
    if (param_3 == 2) {
      piVar5 = (int *)(iVar3 + 0xc);
      iVar6 = -1;
      do {
        piVar5 = piVar5 + 1;
        iVar7 = iVar6;
        if ((((*piVar5 != 0) && (piVar1 = *(int **)(*piVar5 + 0x10), piVar1 != (int *)0x0)) &&
            (iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_2,2,aiStack_2c,0), iVar2 == 0)) &&
           (((-1 < aiStack_2c[0] && (iVar7 = aiStack_2c[0], -1 < iVar6)) &&
            (iVar7 = iVar6, aiStack_2c[0] <= iVar6)))) {
          iVar7 = aiStack_2c[0];
        }
        iVar6 = iVar7;
      } while (piVar5 != (int *)(iVar3 + 0x14));
      *param_4 = iVar7;
      if (param_2 == 0) {
        return uVar4;
      }
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) {
        return uVar4;
      }
      if (*(int *)(*param_1 + 8) < 1) {
        return uVar4;
      }
      FUN_0c23f8c4(param_2,param_1,0x2cb412e8,iVar7);
      return uVar4;
    }
  }
  piVar5 = (int *)param_1[1];
  if (piVar5 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar5 + 0x38))(piVar5,param_2,param_3,param_4,param_5);
    return uVar4;
  }
  return 0x30;
}


