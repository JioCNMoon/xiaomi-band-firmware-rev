// FUN_0c9eb9bc @ 0xc9eb9bc  (FUN_0c3a2658)

undefined4 FUN_0c9eb9bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)func_0x0c60c160(param_1,1,0x2ccb95fc,param_4,param_4);
  if (*(char *)((int)puVar2 + 5) != '\0') {
    func_0x0c60b864(param_1,0x2ccb9730);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9eba1e);
    (*pcVar1)();
  }
  iVar3 = func_0x0ca01280(*puVar2);
  if (iVar3 != 0) {
    func_0x0c609f5c(param_1,iVar3);
    func_0x0c60a2a8(param_1,0xfff0b9d8);
    iVar4 = func_0x0c6093a8(param_1,0xffffffff);
    if (0 < iVar4) {
      return 1;
    }
    iVar3 = FUN_0c9eb820(param_1,iVar3);
    *(undefined1 *)(iVar3 + 4) = 0;
    return 1;
  }
  func_0x0c609d88(param_1);
  return 1;
}


