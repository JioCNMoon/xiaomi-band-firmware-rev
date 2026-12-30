// FUN_0c089c06 @ 0xc089c06  (thumb)

void FUN_0c089c06(int *param_1,code *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    if (*param_1 <= iVar3) break;
    puVar1 = *(undefined4 **)(param_1[1] + iVar3 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      while (puVar2 = (undefined4 *)*puVar1, puVar2 != (undefined4 *)0x0) {
        *puVar1 = puVar2[1];
        if (param_2 != (code *)0x0) {
          (*param_2)(*puVar2);
        }
        FUN_0c070790(puVar2);
      }
      puVar1[4] = 0;
      FUN_0c070790(puVar1);
    }
    iVar3 = iVar3 + 1;
  }
  FUN_0c070790();
  FUN_0c070790(param_1);
  return;
}


