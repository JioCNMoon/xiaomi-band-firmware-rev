// FUN_0c7c102c @ 0xc7c102c  (thumb)

undefined4 FUN_0c7c102c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (0 < param_2) {
    iVar2 = 0;
    puVar3 = (undefined4 *)(param_1 + -4);
    do {
      puVar3 = puVar3 + 1;
      iVar1 = func_0x0c4c9518(param_3,*puVar3);
      iVar2 = iVar2 + 1;
      if (iVar1 == 0) {
        return 1;
      }
    } while (param_2 != iVar2);
  }
  return 0;
}


