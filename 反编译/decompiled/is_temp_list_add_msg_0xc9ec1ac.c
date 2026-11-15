/* is_temp_list_add_msg @ 0xc9ec1ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 is_temp_list_add_msg(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 in_d1;
  undefined8 in_d16;
  
  VectorMax(in_d1,in_d16,1,1);
  iVar1 = func_0x0c60a2fc(param_1,_DAT_0c9ec1e4);
  if (iVar1 != 0) {
    func_0x0c60aa70();
    func_0x0c60a72c();
    return 1;
  }
  uVar2 = func_0x0c60b8b8();
  return uVar2;
}

