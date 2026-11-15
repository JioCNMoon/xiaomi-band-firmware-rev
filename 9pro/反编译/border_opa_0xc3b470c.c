// border_opa @ 0xc3b470c  (thumb)

void border_opa(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_4;
  for (puVar1 = puRam200ad9f4; puVar1 != (undefined4 *)0x0;
      puVar1 = *(undefined4 **)((int)puVar1 + iRam200ad9f0 + 4)) {
    func_0x0c1d8710(param_1,*puVar1,param_3,param_4,iVar2);
    param_4 = iRam200ad9f0;
  }
  return;
}


