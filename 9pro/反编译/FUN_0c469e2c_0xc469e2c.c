// FUN_0c469e2c @ 0xc469e2c  (thumb)

uint FUN_0c469e2c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  
  switch((int)param_2 - (int)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    uVar2 = close_blockdriver(param_2[-1],*param_1);
    if (uVar2 != 0) {
      uVar8 = *param_1;
      *param_1 = param_2[-1];
      param_2[-1] = uVar8;
      return uVar2;
    }
    break;
  case 3:
    FUN_0c469cce(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_0c469d3a(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_0c469da0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_0c469cce(param_1,param_1 + 1,param_1 + 2);
    iVar7 = 0;
    puVar1 = param_1 + 3;
    while (puVar5 = puVar1, param_2 != puVar5) {
      iVar3 = close_blockdriver(*puVar5,puVar5[-1]);
      puVar1 = puVar5 + 1;
      if (iVar3 != 0) {
        uVar8 = *puVar5;
        puVar4 = puVar5;
        do {
          puVar6 = puVar4 + -1;
          *puVar4 = *puVar6;
          if (param_1 == puVar6) break;
          iVar3 = close_blockdriver(uVar8,puVar4[-2]);
          puVar4 = puVar6;
        } while (iVar3 != 0);
        iVar7 = iVar7 + 1;
        *puVar6 = uVar8;
        if (iVar7 == 8) {
          return (uint)(param_2 == puVar5 + 1);
        }
      }
    }
  }
  return 1;
}


