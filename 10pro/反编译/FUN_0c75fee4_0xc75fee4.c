// FUN_0c75fee4 @ 0xc75fee4  (thumb)

undefined1 * FUN_0c75fee4(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_0c130b48(param_1,0x2cda0468,0xc);
  if (((iVar1 == 0) && (*(char *)(param_1 + 0xe) == '\0')) && (*(char *)(param_1 + 0xf) == '\0')) {
    puVar2 = (undefined1 *)ctrl_data_init(3);
    *puVar2 = 2;
    func_0x0c4c8db0(puVar2 + 1,param_1 + 0xc,2);
    return puVar2;
  }
  puVar2 = (undefined1 *)ctrl_data_init(0x11);
  *puVar2 = 0x10;
  func_0x0c4c8db0(puVar2 + 1,param_1,0x10);
  return puVar2;
}


