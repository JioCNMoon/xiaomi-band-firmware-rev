// zinitix_write_data @ 0xc8e48ed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 zinitix_write_data(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [80];
  
  iVar2 = func_0x0ca57fd4(0xc);
  uVar1 = _DAT_0c8e4970;
  if (iVar2 != 0) {
    func_0x0c5960a0();
    piVar3 = (int *)func_0x0c19f3ec(param_1,4,1);
    uVar1 = _DAT_0c8e4968;
    *piVar3 = iVar2;
    func_0x0c19e420(param_1,_DAT_0c8e496c,uVar1);
    func_0x0c19ed58(param_1,0xfffffffe);
    func_0x0c19e294(param_1,iVar2);
    func_0x0c19d650(param_1,0xfffffffe);
    func_0x0c19ec14(param_1,_DAT_0c8e496c);
    func_0x0c19d430(param_1,1);
    sih6889_efuse_check(param_1);
    func_0x0c19d3c4(param_1,0xfffffffe);
    return 1;
  }
  iVar2 = func_0x0c1a5a10(param_1,1,auStack_8c);
  if (iVar2 != 0) {
    func_0x0c1a5c80(param_1,_DAT_0c19fc14,auStack_8c);
    if (0 < iStack_74) {
      func_0x0c19e1b0(param_1,_DAT_0c19fc1c,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  func_0x0c19e1b0(param_1,_DAT_0c19fc18);
LAB_0c19fbe2:
  func_0x0c19e190(param_1,uVar1,auStack_60 + 0x58);
  func_0x0c19f2f4(param_1,2);
  uVar1 = func_0x0c19f248(param_1);
  return uVar1;
}


