// FUN_0c15fef0 @ 0xc15fef0  (FUN_0c3a2658)

int FUN_0c15fef0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = func_0x0c12a3ec(*param_1);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cccb6a1,0x2ccd3b5d,iVar1,*puVar2,param_2);
      func_0x0c15f7a4();
    }
  }
  return iVar1;
}


