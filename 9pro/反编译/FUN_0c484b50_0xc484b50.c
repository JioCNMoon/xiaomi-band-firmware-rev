// FUN_0c484b50 @ 0xc484b50  (thumb)

int FUN_0c484b50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  puVar7 = param_2;
  if (((param_1 != param_3) && (puVar7 = param_3, param_1 != param_2)) &&
     (iVar1 = FUN_0c484776(), iVar1 != 0)) {
    return iVar1;
  }
  *param_1 = 1;
  uVar6 = puVar7[1];
  while( true ) {
    if (uVar6 == 0) {
      return 0;
    }
    if (*(int *)(puVar7[2] + uVar6 * 4 + -4) != 0) break;
    uVar6 = uVar6 - 1;
  }
  iVar1 = FUN_0c48468a(param_1,uVar6);
  if (iVar1 == 0) {
    iVar1 = param_1[2];
    uVar2 = FUN_0c0ae3b6(iVar1,iVar1,puVar7[2],uVar6,param_4);
    puVar4 = (uint *)(iVar1 + uVar6 * 4);
    do {
      if (uVar2 == 0) {
        return 0;
      }
      puVar5 = puVar4;
      if ((uint)param_1[1] <= uVar6) {
        iVar1 = FUN_0c48468a(param_1,uVar6 + 1);
        if (iVar1 != 0) {
          return iVar1;
        }
        puVar5 = (uint *)(param_1[2] + uVar6 * 4);
      }
      uVar3 = *puVar5 + uVar2;
      uVar2 = (uint)CARRY4(*puVar5,uVar2);
      puVar4 = puVar5 + 1;
      *puVar5 = uVar3;
      uVar6 = uVar6 + 1;
    } while( true );
  }
  return iVar1;
}


