// FUN_0c03dddc @ 0xc03dddc  (thumb)

uint FUN_0c03dddc(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar3 = param_3;
  if (((uint)param_2 & 3) != 0) {
    uVar1 = FUN_0c03ddb0();
    puVar4 = param_2;
    do {
      if (uVar3 == 0) {
        return param_3;
      }
      param_2 = (undefined4 *)((int)puVar4 + 1);
      *(char *)puVar4 = (char)uVar1;
      uVar1 = uVar1 >> 8;
      uVar3 = uVar3 - 1;
      puVar4 = param_2;
    } while (((uint)param_2 & 3) != 0);
  }
  puVar4 = (undefined4 *)((int)param_2 + (uVar3 & 0xfffffffc));
  for (puVar5 = param_2; puVar5 != puVar4; puVar5 = puVar5 + 1) {
    uVar2 = FUN_0c03ddb0();
    *puVar5 = uVar2;
  }
  if (uVar3 != (uVar3 & 0xfffffffc)) {
    uVar1 = FUN_0c03ddb0();
    do {
      puVar5 = (undefined4 *)((int)puVar4 + 1);
      *(char *)puVar4 = (char)uVar1;
      uVar1 = uVar1 >> 8;
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)((int)param_2 + uVar3));
  }
  return param_3;
}


