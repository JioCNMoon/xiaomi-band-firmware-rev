// FUN_0c12996c @ 0xc12996c  (FUN_0c3a2658)

undefined4 FUN_0c12996c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c12a288(param_1,param_3);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(undefined2 *)(param_1 + 0x10) = 0;
    return 0;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  return *puVar2;
}


