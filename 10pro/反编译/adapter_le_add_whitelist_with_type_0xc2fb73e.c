// adapter_le_add_whitelist_with_type @ 0xc2fb73e  (FUN_0c3a2658)

undefined4
adapter_le_add_whitelist_with_type
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = func_0x0c4c85b0();
  iVar2 = func_0x0c757638(param_1,cVar1 + '\x01');
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = func_0x0c3042a4(3);
  if (iVar3 != 0) {
    func_0x0c130d20(3,0x2cb552fc,0x2ccff560,iVar2,param_4);
  }
  return 1;
}


