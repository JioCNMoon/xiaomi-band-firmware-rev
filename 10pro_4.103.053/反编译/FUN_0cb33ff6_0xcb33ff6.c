// FUN_0cb33ff6 @ 0xcb33ff6  (thumb)

void FUN_0cb33ff6(undefined4 *param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)*param_1;
  puVar3 = *(undefined4 **)*param_1;
  while ((puVar2 != param_1 && (iVar1 = (*param_3)(param_2), iVar1 != 0))) {
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  return;
}


