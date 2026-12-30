// FUN_0c15fd90 @ 0xc15fd90  (FUN_0c3a2658)

int FUN_0c15fd90(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_2;
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -4;
  }
  else {
    iVar2 = O7N(*puVar1,param_2[1],param_2[2],param_2[3] + -0x9a,puVar1,param_2[1],param_2[4]);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cccb4f1,0x2ccd3b92,iVar2,*puVar1);
      iVar2 = -3;
    }
  }
  return iVar2;
}


