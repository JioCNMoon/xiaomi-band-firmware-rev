// coefficients @ 0xc15fd90  (thumb)

int coefficients(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_2;
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -4;
  }
  else {
    iVar2 = FUN_0c144f08(*puVar1,param_2[1],param_2[2],param_2[3] + -0x9a,puVar1,param_2[1],param_2[4]);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cccb4f1,0x2ccd3b92,iVar2,*puVar1);
      iVar2 = -3;
    }
  }
  return iVar2;
}


