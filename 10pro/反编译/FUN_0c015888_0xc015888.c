// FUN_0c015888 @ 0xc015888  (thumb)

void FUN_0c015888(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_2 != 0) {
    iVar5 = 0;
    do {
      iVar3 = iVar5 * param_3 * 4;
      if (param_3 == 4) {
        uVar6 = FUN_0c015794(*(undefined4 *)(param_1 + iVar3),param_4);
        *(undefined4 *)(param_1 + iVar3) = uVar6;
        puVar4 = (undefined4 *)(iVar3 + 4 + param_1);
        uVar6 = FUN_0c015794(*puVar4,param_4);
        *puVar4 = uVar6;
        puVar4 = (undefined4 *)(iVar3 + 8 + param_1);
        uVar6 = FUN_0c015794(*puVar4,param_4);
        *puVar4 = uVar6;
        puVar4 = (undefined4 *)(iVar3 + 0xc + param_1);
        uVar6 = FUN_0c015794(*puVar4,param_4);
        *puVar4 = uVar6;
      }
      else {
        puVar4 = (undefined4 *)(iVar3 + param_1);
        for (iVar1 = 0; iVar1 < (int)(param_3 - 3); iVar1 = iVar1 + 4) {
          uVar6 = FUN_0c015794(*puVar4,param_4);
          *puVar4 = uVar6;
          uVar6 = FUN_0c015794(puVar4[1],param_4);
          puVar4[1] = uVar6;
          uVar6 = FUN_0c015794(puVar4[2],param_4);
          puVar4[2] = uVar6;
          uVar6 = FUN_0c015794(puVar4[3],param_4);
          puVar4[3] = uVar6;
          puVar4 = puVar4 + 4;
        }
        puVar4 = (undefined4 *)(param_1 + (iVar5 * param_3 + (param_3 & 0xfc)) * 4);
        for (uVar2 = param_3 & 0xfc; (int)uVar2 < (int)param_3; uVar2 = uVar2 + 1) {
          uVar6 = FUN_0c015794(*puVar4,param_4);
          *puVar4 = uVar6;
          puVar4 = puVar4 + 1;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_2);
  }
  return;
}


