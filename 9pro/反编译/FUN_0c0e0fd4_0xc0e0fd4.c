// FUN_0c0e0fd4 @ 0xc0e0fd4  (thumb)

int FUN_0c0e0fd4(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  if (param_2 == (undefined2 *)0x0) {
    iVar2 = 5;
  }
  else {
    uStack_18 = 0;
    uStack_14 = 0;
    FUN_0c0e8fe4(param_1,&uStack_18);
    iVar2 = FUN_0c0e8fc0(&uStack_18,1);
    if (iVar2 != 0) {
      puVar1 = (undefined2 *)(iVar2 + 0x58);
      iVar2 = 0;
      *param_2 = *puVar1;
    }
  }
  return iVar2;
}


