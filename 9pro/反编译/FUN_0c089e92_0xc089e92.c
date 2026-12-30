// FUN_0c089e92 @ 0xc089e92  (thumb)

undefined4 FUN_0c089e92(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0c071170(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *puVar1 = param_2;
  puVar3 = (undefined4 *)*param_1;
  param_1[4] = param_1[4] + 1;
  if (puVar3 == (undefined4 *)0x0) {
    *param_1 = (int)puVar1;
    param_1[1] = (int)puVar1;
    puVar1[2] = 0;
  }
  else {
    if (param_1[3] == 1) {
      puVar1[2] = 0;
      iVar2 = *param_1;
      puVar1[1] = iVar2;
      if (iVar2 != 0) {
        *(undefined4 **)(iVar2 + 8) = puVar1;
      }
      *param_1 = (int)puVar1;
      return 0;
    }
    if (param_1[3] == 2) {
      puVar1[2] = param_1[1];
      puVar1[1] = 0;
      if (param_1[1] != 0) {
        *(undefined4 **)(param_1[1] + 4) = puVar1;
      }
      param_1[1] = (int)puVar1;
      return 0;
    }
    do {
      iVar2 = (*(code *)param_1[2])(param_2,*puVar3);
      if (iVar2 < 0) {
        if ((undefined4 *)*param_1 == puVar3) {
          *param_1 = (int)puVar1;
          puVar1[2] = 0;
          puVar3[2] = puVar1;
          puVar1[1] = puVar3;
          return 0;
        }
        *(undefined4 **)(puVar3[2] + 4) = puVar1;
        puVar1[2] = puVar3[2];
        puVar3[2] = puVar1;
        goto LAB_0c089ebc;
      }
      puVar3 = (undefined4 *)puVar3[1];
    } while (puVar3 != (undefined4 *)0x0);
    *(undefined4 **)(param_1[1] + 4) = puVar1;
    puVar1[2] = param_1[1];
    param_1[1] = (int)puVar1;
  }
LAB_0c089ebc:
  puVar1[1] = puVar3;
  return 0;
}


