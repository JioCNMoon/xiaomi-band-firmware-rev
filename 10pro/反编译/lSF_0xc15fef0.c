// lSF @ 0xc15fef0  (thumb)

int lSF(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = evt_sendconfirm(*param_1);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cccb6a1,0x2ccd3b5d,iVar1,*puVar2,param_2);
      FUN_0c15f7a4();
    }
  }
  return iVar1;
}


