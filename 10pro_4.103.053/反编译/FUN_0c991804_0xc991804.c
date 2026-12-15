// FUN_0c991804 @ 0xc991804  (thumb)

undefined4 FUN_0c991804(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  iVar1 = FUN_0ca57fd4(0x10);
  if (iVar1 != 0) {
    iVar2 = FUN_0ca461b4(iVar1,0,param_2);
    if (iVar2 != -1) {
      *param_1 = iVar1;
      return 0;
    }
    FUN_0ca57f88(iVar1);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(7,0,0x2ccf1ae8,0x2ce11090,0xf0,*puVar3);
  }
  return 0xf0;
}


