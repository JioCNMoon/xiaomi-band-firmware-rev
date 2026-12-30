// to_attr_key @ 0xc9c4dec  (FUN_0c3a2658)

int to_attr_key(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c981450(param_1,param_2,0,param_3,param_4);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbc5324,0x2cb8991c,0x2cdbd130);
  }
  else {
    iVar2 = func_0x0c138fcc(1,0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 0;
      return iVar2;
    }
    create_default_config_file(iVar1);
    func_0x0c130d20(3,0x2ccb1d98,0x2cb8991c,0x2cdbd130);
  }
  return 0;
}


