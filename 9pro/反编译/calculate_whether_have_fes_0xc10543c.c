// calculate_whether_have_fes @ 0xc10543c  (thumb)

undefined4 calculate_whether_have_fes(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_24;
  undefined1 auStack_20 [8];
  
  uVar1 = FUN_0c1006a4(param_1,param_2,&iStack_24);
  if (iStack_24 == 0) {
    iVar2 = FUN_0c0ffbb0(param_1,param_2);
    if ((*(char *)(iVar2 + 8) == '\x13') || (iVar2 = FUN_0c1005f6(iVar2,auStack_20), iVar2 != 0)) {
      on_destroy(param_1,param_2,0x2c64b6d3);
    }
    func_0x0c47689c(param_1,param_2,0x2c6632ac);
  }
  return uVar1;
}


