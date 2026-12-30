// on_destroy @ 0xc1cb460  (thumb)

undefined4 on_destroy(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c064170(param_2);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c1d97ec(2,0x2c681a81,0x179,0x2c68226c,0x2c681b6c,param_2,*puVar2);
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


